#include "assets/ChaoMain/al_character_scale.inc"

#include <common/chao_character_scale.h>



ChaoCharacterScaleTable chao_character_scale_table = {
ASSET_chao_character_scale_table
};

f32 AL_ScaleForPlayerCharacter(f32 value)
{
    ChaoCharacterScaleTable *table = &chao_character_scale_table;
    f32 origin;
    s32 factor;
    /* Native assumes an active player zero with a base character in 0..5;
     * other query results have no default initialization. */
    switch (GetPlayerCharacter(0)) {
    case 0: origin = table->origin[0];
    factor = table->factor[0];
    break;
    case 1: origin = table->origin[1];
    factor = table->factor[1];
    break;
    case 4: origin = table->origin[2];
    factor = table->factor[2];
    break;
    case 5: origin = table->origin[3];
    factor = table->factor[3];
    break;
    case 2: origin = table->origin[4];
    factor = table->factor[4];
    break;
    case 3: origin = table->origin[5];
    factor = table->factor[5];
    break;
    }
    return factor * (0.5f * value - origin);
}
