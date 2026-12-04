#include "assets/stg21D/placement_target_models.inc"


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

#include <OBJECT/chunk_geometry.h>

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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
typedef char CheckSize_CnkNormalStream72[(sizeof(CnkNormalStream72) == 1740) ? 1 : -1];
typedef char CheckSize_CnkDiffuseStream60[(sizeof(CnkDiffuseStream60) == 972) ? 1 : -1];
extern char sand_ocean_sikake_02_128_label_2[14];
extern char sand_ocean_sikake_51_64_label_2[13];
extern NJS_TEXNAME sand_ocean_placement_target_models_texture_list_1_names[2];
extern NJS_TEXLIST sand_ocean_placement_target_models_texture_list_1;
extern Sint16 sand_ocean_placement_target_models_chunk_object_model_polygons[336];
extern CnkNormalStream72 sand_ocean_placement_target_models_chunk_object_model_vertices;
extern NJS_CNK_MODEL sand_ocean_placement_target_models_chunk_object_model;
extern NJS_CNK_OBJECT sand_ocean_placement_target_models_chunk_object;
extern char sand_ocean_sikake_52_32_label_2[13];
extern NJS_TEXNAME sand_ocean_placement_target_models_texture_list_2_names[1];
extern NJS_TEXLIST sand_ocean_placement_target_models_texture_list_2;
extern NJS_TEXNAME sand_ocean_placement_target_models_texture_list_3_names[1];
extern NJS_TEXLIST sand_ocean_placement_target_models_texture_list_3;
extern Sint16 sand_ocean_placement_target_models_chunk_model_2_polygons[264];
extern CnkDiffuseStream60 sand_ocean_placement_target_models_chunk_model_2_vertices;
extern NJS_CNK_MODEL sand_ocean_placement_target_models_chunk_model_2;
extern NJS_TEXNAME sand_ocean_placement_target_models_texture_list_4_names[1];

char sand_ocean_sikake_02_128_label_2[14] __attribute__((aligned(4))) = "sikake_02_128";

char sand_ocean_sikake_51_64_label_2[13] __attribute__((aligned(4))) = "sikake_51_64";

NJS_TEXNAME sand_ocean_placement_target_models_texture_list_1_names[2] = {
#include "assets/stg21D/sand_ocean_placement_target_models_texture_list_1_names.inc"
    { sand_ocean_placement_target_models_texture_list_1_names_fields_0(sand_ocean_sikake_02_128_label_2) },
    { sand_ocean_placement_target_models_texture_list_1_names_fields_1(sand_ocean_sikake_51_64_label_2) },
};

NJS_TEXLIST sand_ocean_placement_target_models_texture_list_1 = {
#include "assets/stg21D/sand_ocean_placement_target_models_texture_list_1.inc"
    sand_ocean_placement_target_models_texture_list_1_fields_0(sand_ocean_placement_target_models_texture_list_1_names)
};

Sint16 sand_ocean_placement_target_models_chunk_object_model_polygons[336] = {
ASSET_sand_ocean_placement_target_models_chunk_object_model_polygons
};

CnkNormalStream72 sand_ocean_placement_target_models_chunk_object_model_vertices = {
ASSET_sand_ocean_placement_target_models_chunk_object_model_vertices
};

NJS_CNK_MODEL sand_ocean_placement_target_models_chunk_object_model = {
#include "assets/stg21D/sand_ocean_placement_target_models_chunk_object_model.inc"
    sand_ocean_placement_target_models_chunk_object_model_fields_0((Sint32*)&sand_ocean_placement_target_models_chunk_object_model_vertices, sand_ocean_placement_target_models_chunk_object_model_polygons)
};

NJS_CNK_OBJECT sand_ocean_placement_target_models_chunk_object = {
#include "assets/stg21D/sand_ocean_placement_target_models_chunk_object.inc"
    sand_ocean_placement_target_models_chunk_object_fields_0(&sand_ocean_placement_target_models_chunk_object_model, NULL, NULL)
};

char sand_ocean_sikake_52_32_label_2[13] __attribute__((aligned(4))) = "sikake_52_32";

NJS_TEXNAME sand_ocean_placement_target_models_texture_list_2_names[1] = {
#include "assets/stg21D/sand_ocean_placement_target_models_texture_list_2_names.inc"
    { sand_ocean_placement_target_models_texture_list_2_names_fields_0(sand_ocean_sikake_52_32_label_2) },
};

NJS_TEXLIST sand_ocean_placement_target_models_texture_list_2 = {
#include "assets/stg21D/sand_ocean_placement_target_models_texture_list_2.inc"
    sand_ocean_placement_target_models_texture_list_2_fields_0(sand_ocean_placement_target_models_texture_list_2_names)
};

NJS_TEXNAME sand_ocean_placement_target_models_texture_list_3_names[1] = {
#include "assets/stg21D/sand_ocean_placement_target_models_texture_list_3_names.inc"
    { sand_ocean_placement_target_models_texture_list_3_names_fields_0(sand_ocean_sikake_02_128_label_2) },
};

NJS_TEXLIST sand_ocean_placement_target_models_texture_list_3 = {
#include "assets/stg21D/sand_ocean_placement_target_models_texture_list_3.inc"
    sand_ocean_placement_target_models_texture_list_3_fields_0(sand_ocean_placement_target_models_texture_list_3_names)
};

Sint16 sand_ocean_placement_target_models_chunk_model_2_polygons[264] = {
ASSET_sand_ocean_placement_target_models_chunk_model_2_polygons
};

CnkDiffuseStream60 sand_ocean_placement_target_models_chunk_model_2_vertices = {
ASSET_sand_ocean_placement_target_models_chunk_model_2_vertices
};

NJS_CNK_MODEL sand_ocean_placement_target_models_chunk_model_2 = {
#include "assets/stg21D/sand_ocean_placement_target_models_chunk_model_2.inc"
    sand_ocean_placement_target_models_chunk_model_2_fields_0((Sint32*)&sand_ocean_placement_target_models_chunk_model_2_vertices, sand_ocean_placement_target_models_chunk_model_2_polygons)
};

NJS_TEXNAME sand_ocean_placement_target_models_texture_list_4_names[1] = {
#include "assets/stg21D/sand_ocean_placement_target_models_texture_list_4_names.inc"
    { sand_ocean_placement_target_models_texture_list_4_names_fields_0(sand_ocean_sikake_52_32_label_2) },
};

NJS_TEXLIST sand_ocean_placement_target_models_texture_list_4 = {
#include "assets/stg21D/sand_ocean_placement_target_models_texture_list_4.inc"
    sand_ocean_placement_target_models_texture_list_4_fields_0(sand_ocean_placement_target_models_texture_list_4_names)
};
