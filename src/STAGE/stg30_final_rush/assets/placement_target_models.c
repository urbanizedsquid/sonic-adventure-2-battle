#include "assets/stg30D/placement_target_models.inc"

/* GameCube Ninja material colors occupy two big-endian command words. */
#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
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
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[72];
    Uint32 end;
} CnkNormalStream72;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[60];
    Uint32 end;
} CnkDiffuseStream60;
extern char final_rush_placement_target_models_sikake_02_128_name[14];
extern char final_rush_placement_target_models_sikake_51_64_name[13];
extern NJS_TEXNAME final_rush_placement_target_models_texture_names_01[2];
#include <common/placement_target_assets.h>
extern Sint16 final_rush_placement_target_models_model_polygons[335];
extern CnkNormalStream72 final_rush_placement_target_models_vertices;
extern NJS_CNK_MODEL final_rush_placement_target_models_model;
#include <common/placement_target_assets.h>
extern char final_rush_placement_target_models_sikake_52_32_name[13];
extern NJS_TEXNAME final_rush_placement_target_models_texture_names[1];
extern NJS_TEXLIST final_rush_placement_target_models_texture_list;
extern NJS_TEXNAME final_rush_placement_target_models_texture_names_02[1];

extern Sint16 final_rush_placement_target_accent_model_polygons[263];
extern CnkDiffuseStream60 final_rush_placement_target_models_vertices_01;

extern NJS_TEXNAME final_rush_placement_target_models_texture_names_03[1];

char final_rush_placement_target_models_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";

char final_rush_placement_target_models_sikake_51_64_name[13] __attribute__((aligned(4))) = "sikake_51_64";

NJS_TEXNAME final_rush_placement_target_models_texture_names_01[2] = {
#include "assets/stg30D/final_rush_placement_target_models_texture_names_01.inc"
    { final_rush_placement_target_models_texture_names_01_fields_0(final_rush_placement_target_models_sikake_02_128_name) },
    { final_rush_placement_target_models_texture_names_01_fields_1(final_rush_placement_target_models_sikake_51_64_name) },
};

NJS_TEXLIST PlacementTargetBaseTextures = {
#include "assets/stg30D/PlacementTargetBaseTextures.inc"
    PlacementTargetBaseTextures_fields_0(final_rush_placement_target_models_texture_names_01)
};

Sint16 final_rush_placement_target_models_model_polygons[335] = {
ASSET_final_rush_placement_target_models_model_polygons
};

CnkNormalStream72 final_rush_placement_target_models_vertices = {
ASSET_final_rush_placement_target_models_vertices
};

NJS_CNK_MODEL final_rush_placement_target_models_model = {
#include "assets/stg30D/final_rush_placement_target_models_model.inc"
    final_rush_placement_target_models_model_fields_0((Sint32*)&final_rush_placement_target_models_vertices, final_rush_placement_target_models_model_polygons)
};

NJS_CNK_OBJECT PlacementTargetChunkObject = {
#include "assets/stg30D/PlacementTargetChunkObject.inc"
    PlacementTargetChunkObject_fields_0(&final_rush_placement_target_models_model, NULL, NULL)
};

char final_rush_placement_target_models_sikake_52_32_name[13] __attribute__((aligned(4))) = "sikake_52_32";

NJS_TEXNAME final_rush_placement_target_models_texture_names[1] = {
#include "assets/stg30D/final_rush_placement_target_models_texture_names.inc"
    { final_rush_placement_target_models_texture_names_fields_0(final_rush_placement_target_models_sikake_52_32_name) },
};

NJS_TEXLIST final_rush_placement_target_models_texture_list = {
#include "assets/stg30D/final_rush_placement_target_models_texture_list.inc"
    final_rush_placement_target_models_texture_list_fields_0(final_rush_placement_target_models_texture_names)
};

NJS_TEXNAME final_rush_placement_target_models_texture_names_02[1] = {
#include "assets/stg30D/final_rush_placement_target_models_texture_names_02.inc"
    { final_rush_placement_target_models_texture_names_02_fields_0(final_rush_placement_target_models_sikake_02_128_name) },
};

NJS_TEXLIST PlacementTargetAccentTextures = {
#include "assets/stg30D/PlacementTargetAccentTextures.inc"
    PlacementTargetAccentTextures_fields_0(final_rush_placement_target_models_texture_names_02)
};

Sint16 final_rush_placement_target_accent_model_polygons[263] = {
ASSET_lbl_30_data_C6934
};

CnkDiffuseStream60 final_rush_placement_target_models_vertices_01 = {
ASSET_final_rush_placement_target_models_vertices_01
};

NJS_CNK_MODEL PlacementTargetAccentModel = {
#include "assets/stg30D/PlacementTargetAccentModel.inc"
    PlacementTargetAccentModel_fields_0((Sint32*)&final_rush_placement_target_models_vertices_01, final_rush_placement_target_accent_model_polygons)
};

NJS_TEXNAME final_rush_placement_target_models_texture_names_03[1] = {
#include "assets/stg30D/final_rush_placement_target_models_texture_names_03.inc"
    { final_rush_placement_target_models_texture_names_03_fields_0(final_rush_placement_target_models_sikake_52_32_name) },
};

NJS_TEXLIST PlacementTargetFlareTextures = {
#include "assets/stg30D/PlacementTargetFlareTextures.inc"
    PlacementTargetFlareTextures_fields_0(final_rush_placement_target_models_texture_names_03)
};

#include "common/model_render_info.h"

NJS_TEXLIST *final_rush_placement_target_models_texture_list_table[5] = {
#include "assets/stg30D/final_rush_placement_target_models_texture_list_table.inc"
    final_rush_placement_target_models_texture_list_table_fields_0(&PlacementTargetBaseTextures, &PlacementTargetFlareTextures, &PlacementTargetAccentTextures, &final_rush_placement_target_models_texture_list),
};

ModelRenderInfo PlacementTargetGinjaModels = {
#include "assets/stg30D/PlacementTargetGinjaModels.inc"
    PlacementTargetGinjaModels_fields_0(&PlacementTargetBaseTextures, NULL)
};

CCL_INFO PlacementTargetCollision = {
ASSET_PlacementTargetCollision
};

NJS_VECTOR PlacementTargetFlarePoint = {
ASSET_PlacementTargetFlarePoint
};

Float PlacementTargetFlareSize =
ASSET_PlacementTargetFlareSize
;
