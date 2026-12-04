#include "assets/stg36D/single_texture_chunk_model.inc"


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
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream8[(sizeof(CnkDiffuseStream8) == 140) ? 1 : -1];
extern char cannons_core_tails_dash_pad_models_sikake_07_64_name[13];
extern NJS_TEXNAME cannons_core_tails_single_texture_chunk_model_texture_names[1];
extern NJS_TEXLIST aquatic_mine_model_animation_animated_textures;
extern Sint16 cannons_core_tails_mobile_land_animated_chunk_model_polygons[52];
extern CnkDiffuseStream8 cannons_core_tails_single_texture_chunk_model_vertex_commands;
extern NJS_CNK_MODEL mobile_land_animated_chunk_model;

NJS_TEXNAME cannons_core_tails_single_texture_chunk_model_texture_names[1] = {
#include "assets/stg36D/cannons_core_tails_single_texture_chunk_model_texture_names.inc"
    { cannons_core_tails_single_texture_chunk_model_texture_names_fields_0(cannons_core_tails_dash_pad_models_sikake_07_64_name) },
};

NJS_TEXLIST aquatic_mine_model_animation_animated_textures = {
#include "assets/stg36D/sikake_mobile_land_texture_lists_copy.inc"
    sikake_mobile_land_texture_lists_copy_fields_0(cannons_core_tails_single_texture_chunk_model_texture_names)
};

Sint16 cannons_core_tails_mobile_land_animated_chunk_model_polygons[52] = {
ASSET_lbl_36_data_76DF4
};

CnkDiffuseStream8 cannons_core_tails_single_texture_chunk_model_vertex_commands = {
ASSET_cannons_core_tails_single_texture_chunk_model_vertex_commands
};

NJS_CNK_MODEL mobile_land_animated_chunk_model = {
#include "assets/stg36D/sikake_mobile_land_chunk_models_copy_1.inc"
    sikake_mobile_land_chunk_models_copy_1_fields_0((Sint32*)&cannons_core_tails_single_texture_chunk_model_vertex_commands, cannons_core_tails_mobile_land_animated_chunk_model_polygons)
};

#define FinalRushMobileLandMaterialsModelAnimationUvProgram stg36_mobile_land_model_resource_storage
#define ModelAnimationMaterials shared_mobile_land_animation_and_texture_chunk_material_animation_copy
#define final_rush_mobile_land_materials_sikake_06_64_texture_name stg36_sikake_06_64_name
#define final_rush_mobile_land_materials_sikake_08_64_texture_name stg36_sikake_08_64_name
#define FinalRushMobileLandMaterialsTextureNames stg36_mobile_land_model_pointer_table
#define ModelAnimationStaticTextures aquatic_mine_model_animation_static_textures
#define final_rush_model_animation_static_model_polygon_stream cannons_core_eggman_mobile_land_static_chunk_model_polygon_stream
#include "src/OBJECT/shared/assets/platform/land/mobile_land_materials.inc"
