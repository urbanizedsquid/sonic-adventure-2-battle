#include <OBJECT/upgrade_item_uv_program.h>
extern UpgradeItemUvProgram shared_uv_polygon_stream_signed_halfwords;
#define MODEL_UV_POLYGON_KEYS (&shared_uv_polygon_stream_signed_halfwords.stripnum)

#include "src/OBJECT/shared/assets/mechanisms/props/uv_polygon_stream_signed.inc"


#include "assets/stg57D/model_uv_polygon_stream.inc"

/* Keep the Stage11 bindings for the shared provider. */
#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"



UVCHANGEINFO upgrade_item_bytes = {
#include "assets/stg57D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, MODEL_UV_POLYGON_KEYS, NULL, NULL, NULL)
};

Sint16 aquatic_mine_ninja_resources_chunk_object_1_model_polygon_list[354] = {
ASSET_metal_harbor_2p_normal_chunk_bank_01_model_polygon_commands
};
