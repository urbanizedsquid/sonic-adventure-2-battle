#include <samt/core.h>
#include <samt/ninja/njtexture.h>

char chaostgrace_al_race_water_column_textures_watercolumn01_texture_name[14] = "watercolumn01";
NJS_TEXNAME chaostgrace_al_race_water_column_textures_texture_descriptors[1] = {
    { chaostgrace_al_race_water_column_textures_watercolumn01_texture_name, 0, 0 },
};
NJS_TEXLIST ChaostgraceAlRaceWaterColumnTexturesTextureList = {
#include "assets/ChaoStgRace/ChaostgraceAlRaceWaterColumnTexturesTextureList.inc"
    ChaostgraceAlRaceWaterColumnTexturesTextureList_fields_0(chaostgrace_al_race_water_column_textures_texture_descriptors)
};
