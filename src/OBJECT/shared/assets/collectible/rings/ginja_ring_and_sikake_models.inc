#include "assets/stg09D/ginja_ring_and_sikake_models.inc"
#include "assets/stg25D/ginja_ring_and_sikake_models.inc"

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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
size_assert(CnkNormalVertex, 24);
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
size_assert(CnkNormalStream24, 588);
extern char tailsprison_ginja_ring_and_sikake_models_text[13];
extern char tailsprison_ginja_ring_and_sikake_models_text_2[14];
extern char tailsprison_ginja_ring_and_sikake_models_text_3[13];
extern Sint16 shared_ginja_ring_and_sikake_models_signed_halfwords[60];
extern CnkNormalStream24 shared_ginja_ring_and_sikake_models_vertex_commands;
extern NJS_CNK_MODEL ProximityRewardModel;
extern NJS_TEXNAME shared_ginja_ring_and_sikake_models_texture_names_1[3];
extern NJS_TEXLIST ProximityRewardTextures;
extern NJS_POINT3 shared_ginja_ring_and_sikake_models_points_1[14];
extern NJS_VECTOR shared_ginja_ring_and_sikake_models_vectors_1[14];
extern NJS_TEX shared_ginja_ring_and_sikake_models_texcoords_1[50];
extern GJS_ARRAY shared_ginja_ring_and_sikake_models_vertex_arrays_1[4];
extern GJS_MATERIAL shared_ginja_ring_and_sikake_models_ginja_materials_1[10];
extern GJS_MATERIAL shared_ginja_ring_and_sikake_models_ginja_materials_1_group_2[1];
extern Uint8 ProximityRewardGinjaMeshSet1Entry0DisplayList[160];
extern Uint8 ProximityRewardGinjaMeshSet1Entry1DisplayList[64];
extern GJS_MESHSET shared_ginja_ring_and_sikake_models_mesh_sets_1[2];
extern GJS_MODEL ProximityRewardBaseModel;
extern NJS_POINT3 shared_ginja_ring_and_sikake_models_points_2[37];
extern NJS_VECTOR shared_ginja_ring_and_sikake_models_vectors_2[37];
extern NJS_TEX shared_ginja_ring_and_sikake_models_texcoords_2[90];
extern GJS_ARRAY shared_ginja_ring_and_sikake_models_vertex_arrays_2[4];
extern GJS_MATERIAL shared_ginja_ring_and_sikake_models_ginja_materials_2[10];
extern GJS_MATERIAL shared_ginja_ring_and_sikake_models_ginja_materials_2_group_2[1];
extern Uint8 ProximityRewardGinjaMeshSet2Entry0DisplayList[320];
extern Uint8 ProximityRewardGinjaMeshSet2Entry1DisplayList[64];
extern GJS_MESHSET shared_ginja_ring_and_sikake_models_mesh_sets_2[2];
extern GJS_MODEL ProximityRewardCoverModel;
extern NJS_TEXNAME shared_ginja_ring_and_sikake_models_texture_names_2[3];
extern NJS_TEXLIST shared_ginja_ring_and_sikake_models_texture_lists;

char tailsprison_ginja_ring_and_sikake_models_text[13] __attribute__((aligned(4))) = "itemp_10ring";

char tailsprison_ginja_ring_and_sikake_models_text_2[14] __attribute__((aligned(4))) = "sikake_01_128";

char tailsprison_ginja_ring_and_sikake_models_text_3[13] __attribute__((aligned(4))) = "sikake_04_64";

Sint16 shared_ginja_ring_and_sikake_models_signed_halfwords[60] = {
ASSET_shared_ginja_ring_and_sikake_models_signed_halfwords
};

CnkNormalStream24 shared_ginja_ring_and_sikake_models_vertex_commands = {
ASSET_shared_ginja_ring_and_sikake_models_vertex_commands
};

NJS_CNK_MODEL ProximityRewardModel = {
#include "assets/stg09D/ProximityRewardModel.inc"
    ProximityRewardModel_fields_0((Sint32*)&shared_ginja_ring_and_sikake_models_vertex_commands, shared_ginja_ring_and_sikake_models_signed_halfwords)
};

NJS_TEXNAME shared_ginja_ring_and_sikake_models_texture_names_1[3] = {
#include "assets/stg09D/shared_ginja_ring_and_sikake_models_texture_names_1.inc"
    { shared_ginja_ring_and_sikake_models_texture_names_1_fields_0(tailsprison_ginja_ring_and_sikake_models_text) },
    { shared_ginja_ring_and_sikake_models_texture_names_1_fields_1(tailsprison_ginja_ring_and_sikake_models_text_2) },
    { shared_ginja_ring_and_sikake_models_texture_names_1_fields_2(tailsprison_ginja_ring_and_sikake_models_text_3) },
};

NJS_TEXLIST ProximityRewardTextures = {
#include "assets/stg09D/ProximityRewardTextures.inc"
    ProximityRewardTextures_fields_0(shared_ginja_ring_and_sikake_models_texture_names_1)
};

NJS_POINT3 shared_ginja_ring_and_sikake_models_points_1[14] = {
ASSET_shared_ginja_ring_and_sikake_models_points_1
};

NJS_VECTOR shared_ginja_ring_and_sikake_models_vectors_1[14] = {
ASSET_shared_ginja_ring_and_sikake_models_vectors_1
};

NJS_TEX shared_ginja_ring_and_sikake_models_texcoords_1[50] = {
ASSET_shared_ginja_ring_and_sikake_models_texcoords_1
};

GJS_ARRAY shared_ginja_ring_and_sikake_models_vertex_arrays_1[4] = {
#include "assets/stg09D/shared_ginja_ring_and_sikake_models_vertex_arrays_1.inc"
    { shared_ginja_ring_and_sikake_models_vertex_arrays_1_fields_0(shared_ginja_ring_and_sikake_models_points_1) },
    { shared_ginja_ring_and_sikake_models_vertex_arrays_1_fields_1(shared_ginja_ring_and_sikake_models_vectors_1) },
    { shared_ginja_ring_and_sikake_models_vertex_arrays_1_fields_2(shared_ginja_ring_and_sikake_models_texcoords_1) },
    { shared_ginja_ring_and_sikake_models_vertex_arrays_1_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_ring_and_sikake_models_ginja_materials_1[10] = {
ASSET_shared_ginja_ring_and_sikake_models_ginja_materials_1
};

GJS_MATERIAL shared_ginja_ring_and_sikake_models_ginja_materials_1_group_2[1] = {
ASSET_shared_ginja_ring_and_sikake_models_ginja_materials_1_group_2
};

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 ProximityRewardGinjaMeshSet1Entry0DisplayList[160] __attribute__((aligned(32))) = {
ASSET_shared_ginja_ring_and_sikake_models_display_list_copy_1
};

Uint8 ProximityRewardGinjaMeshSet1Entry1DisplayList[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_ring_and_sikake_models_display_list_copy_2
};

GJS_MESHSET shared_ginja_ring_and_sikake_models_mesh_sets_1[2] = {
#include "assets/stg09D/shared_ginja_ring_and_sikake_models_mesh_sets_1.inc"
    { shared_ginja_ring_and_sikake_models_mesh_sets_1_fields_0(shared_ginja_ring_and_sikake_models_ginja_materials_1, ProximityRewardGinjaMeshSet1Entry0DisplayList) },
    { shared_ginja_ring_and_sikake_models_mesh_sets_1_fields_1(shared_ginja_ring_and_sikake_models_ginja_materials_1_group_2, ProximityRewardGinjaMeshSet1Entry1DisplayList) },
};

GJS_MODEL ProximityRewardBaseModel = {
#include "assets/stg09D/ProximityRewardBaseModel.inc"
    ProximityRewardBaseModel_fields_0(shared_ginja_ring_and_sikake_models_vertex_arrays_1, NULL, shared_ginja_ring_and_sikake_models_mesh_sets_1, NULL)
};

NJS_POINT3 shared_ginja_ring_and_sikake_models_points_2[37] = {
ASSET_shared_ginja_ring_and_sikake_models_points_2
};

NJS_VECTOR shared_ginja_ring_and_sikake_models_vectors_2[37] = {
ASSET_shared_ginja_ring_and_sikake_models_vectors_2
};

NJS_TEX shared_ginja_ring_and_sikake_models_texcoords_2[90] = {
ASSET_shared_ginja_ring_and_sikake_models_texcoords_2
};

GJS_ARRAY shared_ginja_ring_and_sikake_models_vertex_arrays_2[4] = {
#include "assets/stg09D/shared_ginja_ring_and_sikake_models_vertex_arrays_2.inc"
    { shared_ginja_ring_and_sikake_models_vertex_arrays_2_fields_0(shared_ginja_ring_and_sikake_models_points_2) },
    { shared_ginja_ring_and_sikake_models_vertex_arrays_2_fields_1(shared_ginja_ring_and_sikake_models_vectors_2) },
    { shared_ginja_ring_and_sikake_models_vertex_arrays_2_fields_2(shared_ginja_ring_and_sikake_models_texcoords_2) },
    { shared_ginja_ring_and_sikake_models_vertex_arrays_2_fields_3(NULL) },
};

GJS_MATERIAL shared_ginja_ring_and_sikake_models_ginja_materials_2[10] = {
ASSET_shared_ginja_ring_and_sikake_models_ginja_materials_2
};

GJS_MATERIAL shared_ginja_ring_and_sikake_models_ginja_materials_2_group_2[1] = {
ASSET_shared_ginja_ring_and_sikake_models_ginja_materials_2_group_2
};

Uint8 ProximityRewardGinjaMeshSet2Entry0DisplayList[320] __attribute__((aligned(32))) = {
ASSET_shared_ginja_ring_and_sikake_models_display_list_copy_3
};

Uint8 ProximityRewardGinjaMeshSet2Entry1DisplayList[64] __attribute__((aligned(32))) = {
ASSET_shared_ginja_ring_and_sikake_models_display_list_copy_4
};

GJS_MESHSET shared_ginja_ring_and_sikake_models_mesh_sets_2[2] = {
#include "assets/stg09D/shared_ginja_ring_and_sikake_models_mesh_sets_2.inc"
    { shared_ginja_ring_and_sikake_models_mesh_sets_2_fields_0(shared_ginja_ring_and_sikake_models_ginja_materials_2, ProximityRewardGinjaMeshSet2Entry0DisplayList) },
    { shared_ginja_ring_and_sikake_models_mesh_sets_2_fields_1(shared_ginja_ring_and_sikake_models_ginja_materials_2_group_2, ProximityRewardGinjaMeshSet2Entry1DisplayList) },
};

GJS_MODEL ProximityRewardCoverModel = {
#include "assets/stg09D/ProximityRewardCoverModel.inc"
    ProximityRewardCoverModel_fields_0(shared_ginja_ring_and_sikake_models_vertex_arrays_2, NULL, shared_ginja_ring_and_sikake_models_mesh_sets_2, NULL)
};

NJS_TEXNAME shared_ginja_ring_and_sikake_models_texture_names_2[3] = {
#include "assets/stg09D/shared_ginja_ring_and_sikake_models_texture_names_2.inc"
    { shared_ginja_ring_and_sikake_models_texture_names_2_fields_0(tailsprison_ginja_ring_and_sikake_models_text) },
    { shared_ginja_ring_and_sikake_models_texture_names_2_fields_1(tailsprison_ginja_ring_and_sikake_models_text_2) },
    { shared_ginja_ring_and_sikake_models_texture_names_2_fields_2(tailsprison_ginja_ring_and_sikake_models_text_3) },
};

NJS_TEXLIST shared_ginja_ring_and_sikake_models_texture_lists = {
#include "assets/stg09D/shared_ginja_ring_and_sikake_models_texture_lists.inc"
    shared_ginja_ring_and_sikake_models_texture_lists_fields_0(shared_ginja_ring_and_sikake_models_texture_names_2)
};
