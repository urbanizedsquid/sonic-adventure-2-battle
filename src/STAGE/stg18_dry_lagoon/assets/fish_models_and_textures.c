#include "assets/stg18D/fish_models_and_textures.inc"

#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
size_assert(CnkDiffuseStream4, 76);

char dry_lagoon_dz_dl_fish01_label_1[13] __attribute__((aligned(4))) = "dz_dl_fish01";

NJS_TEXNAME dry_lagoon_fish_models_and_textures_texture_names_1[1] = {
#include "assets/stg18D/dry_lagoon_fish_models_and_textures_texture_names_1.inc"
    { dry_lagoon_fish_models_and_textures_texture_names_1_fields_0(dry_lagoon_dz_dl_fish01_label_1) },
};

NJS_TEXLIST fish_kind_1_texture_list = {
#include "assets/stg18D/shared_fish_models_and_textures_texture_lists_copy_1.inc"
    shared_fish_models_and_textures_texture_lists_copy_1_fields_0(dry_lagoon_fish_models_and_textures_texture_names_1)
};

Sint16 dry_lagoon_fish_models_and_textures_chunk_model_1_polygon_list[26] = {
ASSET_dry_lagoon_fish_models_and_textures_chunk_model_1_polygon_list
};

CnkDiffuseStream4 dry_lagoon_fish_models_and_textures_vertex_list_1 = {
ASSET_dry_lagoon_fish_models_and_textures_vertex_list_1
};

NJS_CNK_MODEL dry_lagoon_fish_models_and_textures_chunk_model_1 = {
#include "assets/stg18D/dry_lagoon_fish_models_and_textures_chunk_model_1.inc"
    dry_lagoon_fish_models_and_textures_chunk_model_1_fields_0((Sint32*)&dry_lagoon_fish_models_and_textures_vertex_list_1, dry_lagoon_fish_models_and_textures_chunk_model_1_polygon_list)
};

NJS_CNK_OBJECT fish_kind_1_chunk_object = {
#include "assets/stg18D/shared_fish_models_and_textures_chunk_objects_copy_1.inc"
    shared_fish_models_and_textures_chunk_objects_copy_1_fields_0(&dry_lagoon_fish_models_and_textures_chunk_model_1, NULL, NULL)
};

char dry_lagoon_dz_dl_fish02_label_1[13] __attribute__((aligned(4))) = "dz_dl_fish02";

NJS_TEXNAME dry_lagoon_fish_models_and_textures_texture_names_2[1] = {
#include "assets/stg18D/dry_lagoon_fish_models_and_textures_texture_names_2.inc"
    { dry_lagoon_fish_models_and_textures_texture_names_2_fields_0(dry_lagoon_dz_dl_fish02_label_1) },
};

NJS_TEXLIST fish_kind_2_texture_list = {
#include "assets/stg18D/shared_fish_models_and_textures_texture_lists_copy_2.inc"
    shared_fish_models_and_textures_texture_lists_copy_2_fields_0(dry_lagoon_fish_models_and_textures_texture_names_2)
};

Sint16 dry_lagoon_fish_models_and_textures_chunk_model_2_polygon_list[26] = {
ASSET_dry_lagoon_fish_models_and_textures_chunk_model_2_polygon_list
};

CnkDiffuseStream4 dry_lagoon_fish_models_and_textures_vertex_list_2 = {
ASSET_dry_lagoon_fish_models_and_textures_vertex_list_2
};

NJS_CNK_MODEL dry_lagoon_fish_models_and_textures_chunk_model_2 = {
#include "assets/stg18D/dry_lagoon_fish_models_and_textures_chunk_model_2.inc"
    dry_lagoon_fish_models_and_textures_chunk_model_2_fields_0((Sint32*)&dry_lagoon_fish_models_and_textures_vertex_list_2, dry_lagoon_fish_models_and_textures_chunk_model_2_polygon_list)
};

NJS_CNK_OBJECT fish_kind_2_chunk_object = {
#include "assets/stg18D/shared_fish_models_and_textures_chunk_objects_copy_2.inc"
    shared_fish_models_and_textures_chunk_objects_copy_2_fields_0(&dry_lagoon_fish_models_and_textures_chunk_model_2, NULL, NULL)
};

char dry_lagoon_dz_dl_fish03_label_1[13] __attribute__((aligned(4))) = "dz_dl_fish03";

NJS_TEXNAME dry_lagoon_fish_models_and_textures_texture_names_3[1] = {
#include "assets/stg18D/dry_lagoon_fish_models_and_textures_texture_names_3.inc"
    { dry_lagoon_fish_models_and_textures_texture_names_3_fields_0(dry_lagoon_dz_dl_fish03_label_1) },
};

NJS_TEXLIST fish_kind_3_texture_list = {
#include "assets/stg18D/shared_fish_models_and_textures_texture_lists_copy_3.inc"
    shared_fish_models_and_textures_texture_lists_copy_3_fields_0(dry_lagoon_fish_models_and_textures_texture_names_3)
};

Sint16 dry_lagoon_fish_models_and_textures_chunk_model_3_polygon_list[26] = {
ASSET_dry_lagoon_fish_models_and_textures_chunk_model_3_polygon_list
};

CnkDiffuseStream4 dry_lagoon_fish_models_and_textures_vertex_list_3 = {
ASSET_dry_lagoon_fish_models_and_textures_vertex_list_3
};

NJS_CNK_MODEL dry_lagoon_fish_models_and_textures_chunk_model_3 = {
#include "assets/stg18D/dry_lagoon_fish_models_and_textures_chunk_model_3.inc"
    dry_lagoon_fish_models_and_textures_chunk_model_3_fields_0((Sint32*)&dry_lagoon_fish_models_and_textures_vertex_list_3, dry_lagoon_fish_models_and_textures_chunk_model_3_polygon_list)
};

NJS_CNK_OBJECT fish_kind_3_chunk_object = {
#include "assets/stg18D/shared_fish_models_and_textures_chunk_objects_copy_3.inc"
    shared_fish_models_and_textures_chunk_objects_copy_3_fields_0(&dry_lagoon_fish_models_and_textures_chunk_model_3, NULL, NULL)
};

NJS_TEXLIST *dry_lagoon_fish_models_and_textures_texture_lists[4] = {
#include "assets/stg18D/dry_lagoon_fish_models_and_textures_texture_lists.inc"
    dry_lagoon_fish_models_and_textures_texture_lists_fields_0(&fish_kind_1_texture_list, &fish_kind_2_texture_list, &fish_kind_3_texture_list),
};
