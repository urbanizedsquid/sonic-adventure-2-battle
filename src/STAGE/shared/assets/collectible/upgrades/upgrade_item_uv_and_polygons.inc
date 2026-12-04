#include "assets/stg27D/f002_uv_and_polygon_resources.inc"

#include "samt/core.h"
#include "samt/ninja/njchunk.h"
#include "samt/sonic/uvcng.h"

typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[32];
} UpgradeItemUvChange32;

size_assert(UpgradeItemUvChange32, 136);
size_assert(UVCHANGEINFO, 36);

UpgradeItemUvChange32 stg58_f002_uv_and_polygon_resources_resource_storage = {
ASSET_lbl_27_data_84B50
};

UVCHANGEINFO upgrade_item_bytes = {
#include "assets/stg27D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, (Sint16*)&stg58_f002_uv_and_polygon_resources_resource_storage, NULL, NULL, NULL)
};

Sint16 lost_colony_normal_chunk_bank_chunk_models_1_polygon_commands[354] = {
ASSET_lost_colony_normal_chunk_bank_chunk_models_1_polygon_commands
};
