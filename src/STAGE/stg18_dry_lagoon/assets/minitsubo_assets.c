#include "assets/stg18D/minitsubo_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[72];
    Uint32 end;
} CnkDiffuseStream72;
size_assert(CnkDiffuseStream72, 1164);

char dry_lagoon_dz_dl_tubo_small32_label_1[19] __attribute__((aligned(4))) = "dz_dl_tubo_small32";

NJS_TEXNAME dry_lagoon_minitsubo_assets_texture_list_names[1] = {
#include "assets/stg18D/dry_lagoon_minitsubo_assets_texture_list_names.inc"
    { dry_lagoon_minitsubo_assets_texture_list_names_fields_0(dry_lagoon_dz_dl_tubo_small32_label_1) },
};

NJS_TEXLIST dry_lagoon_minitsubo_assets_texture_list = {
#include "assets/stg18D/dry_lagoon_minitsubo_assets_texture_list.inc"
    dry_lagoon_minitsubo_assets_texture_list_fields_0(dry_lagoon_minitsubo_assets_texture_list_names)
};

Sint16 dry_lagoon_minitsubo_assets_chunk_model_polygon_list[598] = {
ASSET_dry_lagoon_minitsubo_assets_chunk_model_polygon_list
};

CnkDiffuseStream72 dry_lagoon_minitsubo_assets_vertex_list = {
ASSET_dry_lagoon_minitsubo_assets_vertex_list
};

NJS_CNK_MODEL dry_lagoon_minitsubo_assets_chunk_model = {
#include "assets/stg18D/dry_lagoon_minitsubo_assets_chunk_model.inc"
    dry_lagoon_minitsubo_assets_chunk_model_fields_0((Sint32*)&dry_lagoon_minitsubo_assets_vertex_list, dry_lagoon_minitsubo_assets_chunk_model_polygon_list)
};

size_assert(CCL_INFO, 48);

NJS_TEXLIST *dry_lagoon_minitsubo_assets_texture_lists[2] = {
#include "assets/stg18D/dry_lagoon_minitsubo_assets_texture_lists.inc"
    dry_lagoon_minitsubo_assets_texture_lists_fields_0(&dry_lagoon_minitsubo_assets_texture_list),
};

CCL_INFO dry_lagoon_minitsubo_assets_collision_shapes[3] = {
ASSET_dry_lagoon_minitsubo_assets_collision_shapes
};

Uint32 dry_lagoon_minitsubo_assets_unsigned_words =
ASSET_dry_lagoon_minitsubo_assets_unsigned_words
;
