#include "assets/ChaoMain/al_shadow_model.inc"

#include <sa2b_types.h>
#include <samt/ninja/gjmodel.h>
#include <Dolphin/GX/GXEnum.h>

/* Each shadow vertex selects one position, normal and texture coordinate. */
#define SHADOW_VERTEX(position, normal, uv) position, normal, uv

NJS_POINT3 alShadowModelPositions[4] = {
ASSET_alShadowModelPositions
};

NJS_VECTOR alShadowModelNormals[4] = {
ASSET_alShadowModelNormals
};

NJS_TEX alShadowModelTexCoords[4] = {
ASSET_alShadowModelTexCoords
};

GJS_ARRAY gjs_array_table[] = {
#include "assets/ChaoMain/gjs_array_table.inc"
    { gjs_array_table_fields_0(alShadowModelPositions) },
    { gjs_array_table_fields_1(alShadowModelNormals) },
    { gjs_array_table_fields_2(alShadowModelTexCoords) },
    { gjs_array_table_fields_3(NULL) },
};

GJS_MATERIAL gjs_material_table[] = {
ASSET_gjs_material_table
};

Uint8 alShadowModelDisplayList[32] __attribute__((aligned(32))) = {
ASSET_alShadowModelDisplayList
};

GJS_MESHSET gjs_meshset = {
#include "assets/ChaoMain/gjs_meshset.inc"
    gjs_meshset_fields_0(gjs_material_table, alShadowModelDisplayList)
};

GJS_MODEL gjs_model = {
#include "assets/ChaoMain/gjs_model.inc"
    gjs_model_fields_0(gjs_array_table, NULL, NULL, &gjs_meshset)
};
