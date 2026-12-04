/** Pyramid Cave fire pots with a scaled collision model and animated flame. */
#include <common/stage_collision_model.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njcollision.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/sound.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
size_assert(CCL_INFO, 48);
size_assert(NJS_CNK_MODEL, 24);
static_assert(offsetof(NJS_CNK_MODEL, plist) == 4);
static_assert(offsetof(camposwk, ang) == 12);
extern CCL_INFO pyramid_cave_pot_wall_runtime_data_collision_shapes[2];
extern NJS_OBJECT pyramid_cave_pot_wall_models_object;
extern NJS_CNK_MODEL *pyramid_cave_pot_wall_runtime_data_chunk_model_table_1[1];
extern NJS_CNK_MODEL *pyramid_cave_pot_wall_runtime_data_chunk_model_table_2[1];
extern NJS_TEXLIST *pyramid_cave_pot_wall_runtime_data_texture_lists_1[2];
extern NJS_TEXLIST *pyramid_cave_pot_wall_runtime_data_texture_lists_2[2];
extern s32 pyramid_cave_pot_wall_runtime_data_signed_words;
extern s32 CurrentCameraNumber;
extern f32 pyramid_cave_glow_sound_max_distance;
extern const camposwk *pCameraLocations[4];
f32 fabsf(f32);
void DrawScaledChunkModel(NJS_CNK_MODEL *, NJS_VECTOR *);
void OnControl3D(u32);
void SaveControl3D(void);
void LoadControl3D(void);
void gjSetChunkBlendFlags(s32);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void __njColorBlendingMode(int, int);
void ObjectFirePot(task *);
void ObjectFirePotDest(task *);
void ObjectFirePotExec(task *);
void ObjectFirePotDisp(task *);
void ObjectFirePotDispDely(task *);
#define VARIANT(tp) ((s32)fabsf((tp)->twp->scl.z) % 1)




void ObjectFirePot(task *tp)
{
    taskwk *tw = tp->twp;
    if (!CheckRangeOut(tp)) {
        CCL_INFO collision[2];
        NJS_OBJECT *object;
        tp->disp = ObjectFirePotDisp;
        tp->disp_dely = ObjectFirePotDispDely;
        tp->exec = ObjectFirePotExec;
        tp->dest = ObjectFirePotDest;
        collision[0] = pyramid_cave_pot_wall_runtime_data_collision_shapes[0];
        collision[1] = pyramid_cave_pot_wall_runtime_data_collision_shapes[1];
        collision[0].a *= 1.0f + tp->twp->scl.x;
        collision[0].b *= 1.0f + tp->twp->scl.y;
        collision[0].center.y *= 1.0f + tp->twp->scl.y;
        collision[1].a *= 1.0f + tp->twp->scl.x;
        collision[1].b *= 1.0f + tp->twp->scl.y;
        collision[1].center.y *= 1.0f + tp->twp->scl.y;
        CCL_Init(tp, collision, 2, 4);
        object = LandAllocMobileObject();
        tp->awp = (anywk *)object;
        *object = pyramid_cave_pot_wall_models_object;
        object->evalflags &= ~7;
        object->scl[0] = object->scl[2] = 1.0f + tp->twp->scl.x;
        object->scl[1] = 1.0f + tp->twp->scl.y;
        object->ang.x = 0;
        object->ang.y = tw->ang.y;
        object->ang.z = 0;
        object->pos.x = tw->pos.x;
        object->pos.y = tw->pos.y;
        object->pos.z = tw->pos.z;
        LandAddMobileEntry(0x20000001, tp, object);
        tw->ang.x = tw->ang.z = 0;
        tp->work.l = (s32)(16.0f * (0.000030517578f * (f32)rand()));
    }
}

void ObjectFirePotDest(task *tp)
{
    if ( tp -> awp ) {
        LandRemoveMobileEntry( tp ,  tp -> awp );
        LandFreeMobileObject( tp -> awp );
    }
     tp -> awp  = 0;
}


void ObjectFirePotExec(task *tp)
{
    taskwk *tw = tp->twp;
    if (!CheckRangeOut(tp)) {
        NJS_POINT3 position;
        NJS_OBJECT *object = (NJS_OBJECT *)tp->awp;
        if (EitherPlayerWithinSphere(&object->pos,
            10.0f + 70.58f * ((1.0f + tp->twp->scl.x > 1.0f + tp->twp->scl.y) ?
                1.0f + tp->twp->scl.x : 1.0f + tp->twp->scl.y)))
            tw->flag |= 0x100;
        else tw->flag &= ~0x100;
        CCL_Entry(tp);
        position = tw->pos;
        position.y += 8.0f * (1.0f + tp->twp->scl.y);
        if (njDistanceP2P(&playertwp[0]->pos, &position) < pyramid_cave_glow_sound_max_distance)
            SE_CallV2_Timer(5, tp, 1, (s16)pyramid_cave_pot_wall_runtime_data_signed_words, 15, &position);
        if (++tp->work.l >= 16) tp->work.l = 0;
    }
}

void ObjectFirePotDisp(task *tp)
{
    taskwk *tw = tp->twp;
    NJS_VECTOR scale;
    scale.x = scale.z = 1.0f + tw->scl.x;
    scale.y = 1.0f + tp->twp->scl.y;
    njPushMatrixEx();
    njTranslateEx(&tw->pos);
    njRotateY(0, tw->ang.y);
    njSetTexture(pyramid_cave_pot_wall_runtime_data_texture_lists_1[VARIANT(tp)]);
    DrawScaledChunkModel(pyramid_cave_pot_wall_runtime_data_chunk_model_table_1[VARIANT(tp)], &scale);
    njPopMatrixEx();
}

void ObjectFirePotDispDely(task *tp)
{
    s16 material;
    taskwk *tw = tp->twp;
    NJS_VECTOR scale;
    scale.x = scale.z = 1.0f + tw->scl.x;
    scale.y = 1.0f + tp->twp->scl.y;
    material = pyramid_cave_pot_wall_runtime_data_chunk_model_table_2[VARIANT(tp)]->plist[7];
    material = (material & 0xC000) | tp->work.l;
    pyramid_cave_pot_wall_runtime_data_chunk_model_table_2[VARIANT(tp)]->plist[7] = material;
    njPushMatrixEx();
    njTranslateEx(&tw->pos);
    njRotateY(0, tw->ang.y);
    njTranslate(0, 0.0f, 58.2466f * (1.0f + tp->twp->scl.y), 0.0f);
    njRotateY(0, pCameraLocations[CurrentCameraNumber]->ang.y - tw->ang.y);
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    OnControl3D(0x8000);
    gjSetChunkBlendFlags(0x900);
    njSetTexture(pyramid_cave_pot_wall_runtime_data_texture_lists_2[VARIANT(tp)]);
    DrawScaledChunkModel(pyramid_cave_pot_wall_runtime_data_chunk_model_table_2[VARIANT(tp)], &scale);
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadControl3D();
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
}

#include <STAGE/stg28_pyramid_cave/scene_vertex_streams.h>
#include "assets/stg28D/pot_wall_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/light.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[202];
    Uint32 end;
} CnkDiffuseStream202;
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
typedef char CheckSize_CnkDiffuseStream4[(sizeof(CnkDiffuseStream4)==76)?1:-1];
typedef char CheckSize_CnkDiffuseStream202[(sizeof(CnkDiffuseStream202)==3244)?1:-1];
extern Sint16 pyramid_cave_pot_wall_models_chunk_model_1_polygons[26];
extern CnkDiffuseStream4 pyramid_cave_pot_wall_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL pyramid_cave_pot_wall_models_chunk_model_1;
extern char pyramid_cave_dz_pc_marukage64_label_2[17];
extern char pyramid_cave_dz_pc_pot_wall128_label_1[18];
extern char pyramid_cave_kd_pc_yuka4_label_2[12];
extern char pyramid_cave_kd_pc_yuka5_label_2[12];
extern NJS_TEXNAME pyramid_cave_pot_wall_models_texture_list_names[4];
extern NJS_TEXLIST pyramid_cave_pot_wall_models_texture_list;
extern Sint16 pyramid_cave_pot_wall_models_chunk_model_2_polygons[938];
extern CnkDiffuseStream202 pyramid_cave_pot_wall_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL pyramid_cave_pot_wall_models_chunk_model_2;
extern NJS_MATERIAL pyramid_cave_pot_wall_models_ninja_materials[1];
extern Sint16 pyramid_cave_pot_wall_models_object_model_meshes_1_indices[194];
extern NJS_MESHSET_GC24 pyramid_cave_pot_wall_models_object_model_meshes[1];
extern NJS_POINT3 pyramid_cave_pot_wall_models_object_model_points[48];
extern NJS_VECTOR pyramid_cave_pot_wall_models_object_model_normals[48];
extern NJS_MODEL pyramid_cave_pot_wall_models_object_model;
extern NJS_OBJECT pyramid_cave_pot_wall_models_object;

Sint16 pyramid_cave_pot_wall_models_chunk_model_1_polygons[26] = {
ASSET_pyramid_cave_pot_wall_models_chunk_model_1_polygons
};

CnkDiffuseStream4 pyramid_cave_pot_wall_models_chunk_model_1_vertices = {
ASSET_pyramid_cave_pot_wall_models_chunk_model_1_vertices
};

NJS_CNK_MODEL pyramid_cave_pot_wall_models_chunk_model_1 = {
#include "assets/stg28D/pyramid_cave_pot_wall_models_chunk_model_1.inc"
    pyramid_cave_pot_wall_models_chunk_model_1_fields_0((Sint32*)&pyramid_cave_pot_wall_models_chunk_model_1_vertices, pyramid_cave_pot_wall_models_chunk_model_1_polygons)
};

char pyramid_cave_dz_pc_marukage64_label_2[17] __attribute__((aligned(4))) = "dz_pc_marukage64";

char pyramid_cave_dz_pc_pot_wall128_label_1[18] __attribute__((aligned(4))) = "dz_pc_pot_wall128";

char pyramid_cave_kd_pc_yuka4_label_2[12] __attribute__((aligned(4))) = "kd_pc_yuka4";

char pyramid_cave_kd_pc_yuka5_label_2[12] __attribute__((aligned(4))) = "kd_pc_yuka5";

NJS_TEXNAME pyramid_cave_pot_wall_models_texture_list_names[4] = {
#include "assets/stg28D/pyramid_cave_pot_wall_models_texture_list_names.inc"
    { pyramid_cave_pot_wall_models_texture_list_names_fields_0(pyramid_cave_dz_pc_marukage64_label_2) },
    { pyramid_cave_pot_wall_models_texture_list_names_fields_1(pyramid_cave_dz_pc_pot_wall128_label_1) },
    { pyramid_cave_pot_wall_models_texture_list_names_fields_2(pyramid_cave_kd_pc_yuka4_label_2) },
    { pyramid_cave_pot_wall_models_texture_list_names_fields_3(pyramid_cave_kd_pc_yuka5_label_2) },
};

NJS_TEXLIST pyramid_cave_pot_wall_models_texture_list = {
#include "assets/stg28D/pyramid_cave_pot_wall_models_texture_list.inc"
    pyramid_cave_pot_wall_models_texture_list_fields_0(pyramid_cave_pot_wall_models_texture_list_names)
};

Sint16 pyramid_cave_pot_wall_models_chunk_model_2_polygons[938] = {
ASSET_pyramid_cave_pot_wall_models_chunk_model_2_polygons
};

CnkDiffuseStream202 pyramid_cave_pot_wall_models_chunk_model_2_vertices = {
ASSET_pyramid_cave_pot_wall_models_chunk_model_2_vertices
};

NJS_CNK_MODEL pyramid_cave_pot_wall_models_chunk_model_2 = {
#include "assets/stg28D/pyramid_cave_pot_wall_models_chunk_model_2.inc"
    pyramid_cave_pot_wall_models_chunk_model_2_fields_0((Sint32*)&pyramid_cave_pot_wall_models_chunk_model_2_vertices, pyramid_cave_pot_wall_models_chunk_model_2_polygons)
};

NJS_MATERIAL pyramid_cave_pot_wall_models_ninja_materials[1] = {
ASSET_pyramid_cave_pot_wall_models_ninja_materials
};

Sint16 pyramid_cave_pot_wall_models_object_model_meshes_1_indices[194] = {
ASSET_pyramid_cave_pot_wall_models_object_model_meshes_1_indices
};

NJS_MESHSET_GC24 pyramid_cave_pot_wall_models_object_model_meshes[1] = {
#include "assets/stg28D/pyramid_cave_pot_wall_models_object_model_meshes.inc"
    { pyramid_cave_pot_wall_models_object_model_meshes_fields_0(pyramid_cave_pot_wall_models_object_model_meshes_1_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 pyramid_cave_pot_wall_models_object_model_points[48] = {
ASSET_pyramid_cave_pot_wall_models_object_model_points
};

NJS_VECTOR pyramid_cave_pot_wall_models_object_model_normals[48] = {
ASSET_pyramid_cave_pot_wall_models_object_model_normals
};

NJS_MODEL pyramid_cave_pot_wall_models_object_model = {
#include "assets/stg28D/pyramid_cave_pot_wall_models_object_model.inc"
    pyramid_cave_pot_wall_models_object_model_fields_0(pyramid_cave_pot_wall_models_object_model_points, pyramid_cave_pot_wall_models_object_model_normals, (NJS_MESHSET*)&pyramid_cave_pot_wall_models_object_model_meshes, pyramid_cave_pot_wall_models_ninja_materials)
};

NJS_OBJECT pyramid_cave_pot_wall_models_object = {
#include "assets/stg28D/pyramid_cave_pot_wall_models_object.inc"
    pyramid_cave_pot_wall_models_object_fields_0(&pyramid_cave_pot_wall_models_object_model, NULL, NULL)
};

#include "assets/stg28D/pot_wall_runtime_data.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/light.h"





extern NJS_CNK_MODEL pyramid_cave_pot_wall_models_chunk_model_1;
extern NJS_TEXLIST pyramid_cave_pot_wall_models_texture_list;
extern NJS_CNK_MODEL pyramid_cave_pot_wall_models_chunk_model_2;
extern NJS_TEXLIST Stg28FireRedTextures;

NJS_CNK_MODEL *pyramid_cave_pot_wall_runtime_data_chunk_model_table_1[1] = { &pyramid_cave_pot_wall_models_chunk_model_2 };

NJS_CNK_MODEL *pyramid_cave_pot_wall_runtime_data_chunk_model_table_2[1] = { &pyramid_cave_pot_wall_models_chunk_model_1 };

NJS_TEXLIST *pyramid_cave_pot_wall_runtime_data_texture_lists_1[2] = {
#include "assets/stg28D/pyramid_cave_pot_wall_runtime_data_texture_lists_1.inc"
    pyramid_cave_pot_wall_runtime_data_texture_lists_1_fields_0(&pyramid_cave_pot_wall_models_texture_list),
};

NJS_TEXLIST *pyramid_cave_pot_wall_runtime_data_texture_lists_2[2] = {
#include "assets/stg28D/pyramid_cave_pot_wall_runtime_data_texture_lists_2.inc"
    pyramid_cave_pot_wall_runtime_data_texture_lists_2_fields_0(&Stg28FireRedTextures),
};

CCL_INFO pyramid_cave_pot_wall_runtime_data_collision_shapes[2] = {
ASSET_pyramid_cave_pot_wall_runtime_data_collision_shapes
};

s32 pyramid_cave_pot_wall_runtime_data_signed_words =
ASSET_pyramid_cave_pot_wall_runtime_data_signed_words
;

f32 pyramid_cave_glow_sound_max_distance =
ASSET_lbl_28_data_95754
;
