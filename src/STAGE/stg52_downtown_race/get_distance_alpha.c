#include "assets/stg52D/get_distance_alpha.inc"

const float ShortCity2pSceneFloatValues_01[1] = {
ASSET_ShortCity2pSceneFloatValues_01
};
const float ShortCity2pSceneFloatValues_02[1] = {
ASSET_ShortCity2pSceneFloatValues_02
};
const float ShortCity2pSceneFloatValues_03[2] = {
ASSET_ShortCity2pSceneFloatValues_03
};
unsigned int GetDistanceAlpha(float distance)
{
    if (distance > ShortCity2pSceneFloatValues_01[0])
        return 0;
    if (distance > ShortCity2pSceneFloatValues_02[0])
        return 0x20000000;
    if (distance > ShortCity2pSceneFloatValues_03[0])
        return 0x40000000;
    return 0x60000000;
}
