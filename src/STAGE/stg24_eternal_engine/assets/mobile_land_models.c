#include "assets/stg24D/mobile_land_models.inc"

#include <samt/core.h>
#include <sa2b_types.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njbasic.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/sonic/uvcng.h>
#include <samt/sonic/land.h>
#ifndef __cdecl
#define __cdecl
#endif
#include <samt/sonic/set.h>
#include <samt/sonic/texture.h>
#include <samt/sonic/light.h>
#include <samt/sonic/path.h>
#include <OBJECT/debris_piece_canonical_types.h>
#include <OBJECT/particle_gc_phase_local.h>
#include <stddef.h>

#define __cdecl
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
typedef char CheckSize_CnkNormalStream28[(sizeof(CnkNormalStream28) == 684) ? 1 : -1];

extern Sint16 eternal_engine_mobile_land_collision_model_signed_halfwords[238];
extern CnkNormalStream28 shared_mobile_land_models_vertex_commands;
extern NJS_CNK_MODEL ModelAnimationStaticModel;
extern NJS_MATERIAL shared_mobile_land_models_ninja_materials_1[4];
extern Sint16 shared_mobile_land_models_signed_halfwords_6[58];
extern Sint16 shared_mobile_land_models_signed_halfwords_7[6];
extern Sint16 shared_mobile_land_models_signed_halfwords_8[14];
extern Sint16 shared_mobile_land_models_signed_halfwords_9[6];
extern NJS_TEX shared_mobile_land_models_texcoords_1[46];
extern NJS_TEX shared_mobile_land_models_texcoords_2[4];
extern NJS_TEX shared_mobile_land_models_texcoords_3[10];
extern NJS_TEX shared_mobile_land_models_texcoords_4[4];
extern NJS_MESHSET_GC24 shared_mobile_land_models_mesh_sets_1[4];
extern NJS_POINT3 shared_mobile_land_models_points_1[26];
extern NJS_VECTOR shared_mobile_land_models_vectors_1[26];
extern NJS_MODEL shared_mobile_land_models_model_1;
extern NJS_OBJECT MobileLandTemplate;
extern NJS_MATERIAL shared_mobile_land_models_ninja_materials_2[1];
extern Sint16 shared_mobile_land_models_signed_halfwords_10[16];
extern NJS_TEX shared_mobile_land_models_texcoords_5[12];
extern NJS_MESHSET_GC24 shared_mobile_land_models_mesh_sets_2[1];
extern NJS_POINT3 shared_mobile_land_models_points_2[8];
extern NJS_VECTOR shared_mobile_land_models_vectors_2[8];
extern NJS_MODEL shared_mobile_land_models_model_2;

CnkNormalStream28 shared_mobile_land_models_vertex_commands = {
ASSET_shared_mobile_land_models_vertex_commands
};

NJS_CNK_MODEL ModelAnimationStaticModel = {
#include "assets/stg24D/ModelAnimationStaticModel.inc"
    ModelAnimationStaticModel_fields_0((Sint32*)&shared_mobile_land_models_vertex_commands, eternal_engine_mobile_land_collision_model_signed_halfwords)
};

NJS_MATERIAL shared_mobile_land_models_ninja_materials_1[4] = {
ASSET_shared_mobile_land_models_ninja_materials_1
};

Sint16 shared_mobile_land_models_signed_halfwords_6[58] = {
ASSET_shared_mobile_land_models_signed_halfwords_6
};

Sint16 shared_mobile_land_models_signed_halfwords_7[6] = {
ASSET_shared_mobile_land_models_signed_halfwords_7
};

Sint16 shared_mobile_land_models_signed_halfwords_8[14] = {
ASSET_shared_mobile_land_models_signed_halfwords_8
};

Sint16 shared_mobile_land_models_signed_halfwords_9[6] = {
ASSET_shared_mobile_land_models_signed_halfwords_9
};

NJS_TEX shared_mobile_land_models_texcoords_1[46] = {
ASSET_shared_mobile_land_models_texcoords_1
};

NJS_TEX shared_mobile_land_models_texcoords_2[4] = {
ASSET_shared_mobile_land_models_texcoords_2
};

NJS_TEX shared_mobile_land_models_texcoords_3[10] = {
ASSET_shared_mobile_land_models_texcoords_3
};

NJS_TEX shared_mobile_land_models_texcoords_4[4] = {
ASSET_shared_mobile_land_models_texcoords_4
};

NJS_MESHSET_GC24 shared_mobile_land_models_mesh_sets_1[4] = {
#include "assets/stg24D/shared_mobile_land_models_mesh_sets_1.inc"
    { shared_mobile_land_models_mesh_sets_1_fields_0(shared_mobile_land_models_signed_halfwords_6, NULL, NULL, NULL, shared_mobile_land_models_texcoords_1) },
    { shared_mobile_land_models_mesh_sets_1_fields_1(shared_mobile_land_models_signed_halfwords_7, NULL, NULL, NULL, shared_mobile_land_models_texcoords_2) },
    { shared_mobile_land_models_mesh_sets_1_fields_2(shared_mobile_land_models_signed_halfwords_8, NULL, NULL, NULL, shared_mobile_land_models_texcoords_3) },
    { shared_mobile_land_models_mesh_sets_1_fields_3(shared_mobile_land_models_signed_halfwords_9, NULL, NULL, NULL, shared_mobile_land_models_texcoords_4) },
};

NJS_POINT3 shared_mobile_land_models_points_1[26] = {
ASSET_shared_mobile_land_models_points_1
};

NJS_VECTOR shared_mobile_land_models_vectors_1[26] = {
ASSET_shared_mobile_land_models_vectors_1
};

NJS_MODEL shared_mobile_land_models_model_1 = {
#include "assets/stg24D/shared_mobile_land_models_model_1.inc"
    shared_mobile_land_models_model_1_fields_0(shared_mobile_land_models_points_1, shared_mobile_land_models_vectors_1, (NJS_MESHSET*)&shared_mobile_land_models_mesh_sets_1, shared_mobile_land_models_ninja_materials_1)
};

NJS_OBJECT MobileLandTemplate = {
#include "assets/stg24D/MobileLandTemplate.inc"
    MobileLandTemplate_fields_0(&shared_mobile_land_models_model_1, NULL, NULL)
};

NJS_MATERIAL shared_mobile_land_models_ninja_materials_2[1] = {
ASSET_shared_mobile_land_models_ninja_materials_2
};

Sint16 shared_mobile_land_models_signed_halfwords_10[16] = {
ASSET_shared_mobile_land_models_signed_halfwords_10
};

NJS_TEX shared_mobile_land_models_texcoords_5[12] = {
ASSET_shared_mobile_land_models_texcoords_5
};

NJS_MESHSET_GC24 shared_mobile_land_models_mesh_sets_2[1] = {
#include "assets/stg24D/shared_mobile_land_models_mesh_sets_2.inc"
    { shared_mobile_land_models_mesh_sets_2_fields_0(shared_mobile_land_models_signed_halfwords_10, NULL, NULL, NULL, shared_mobile_land_models_texcoords_5) },
};

NJS_POINT3 shared_mobile_land_models_points_2[8] = {
ASSET_shared_mobile_land_models_points_2
};

NJS_VECTOR shared_mobile_land_models_vectors_2[8] = {
ASSET_shared_mobile_land_models_vectors_2
};

NJS_MODEL shared_mobile_land_models_model_2 = {
#include "assets/stg24D/shared_mobile_land_models_model_2.inc"
    shared_mobile_land_models_model_2_fields_0(shared_mobile_land_models_points_2, shared_mobile_land_models_vectors_2, (NJS_MESHSET*)&shared_mobile_land_models_mesh_sets_2, shared_mobile_land_models_ninja_materials_2)
};

extern NJS_MODEL shared_mobile_land_models_model_2;
extern NJS_OBJECT MobileLandChild;

NJS_OBJECT MobileLandChild = {
#include "assets/stg24D/MobileLandChild.inc"
    MobileLandChild_fields_0(&shared_mobile_land_models_model_2, NULL, NULL)
};
