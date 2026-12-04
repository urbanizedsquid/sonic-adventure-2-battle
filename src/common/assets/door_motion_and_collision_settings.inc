extern NJS_TEXLIST DoorModelTextures;
extern NJS_TEXLIST RingGroupTextures;
extern NJS_TEXLIST DustTextureList;

NJS_TEXLIST *DoorEffectTextures[4] = {
    &DoorModelTextures, &RingGroupTextures, &DustTextureList, NULL,
};

HarmonicTerm DoorShakeY[3] = {
    { 9984, 0.10000000149011612f },
    { 3728, 0.11999999731779099f },
    { 384, 0.10000000149011612f },
};

HarmonicTerm DoorShakeX[3] = {
    { 12432, 0.10000000149011612f },
    { 3728, 0.11999999731779099f },
    { 224, 0.30000001192092896f },
};

HarmonicTerm DoorShakeZ[3] = {
    { 12048, 0.029999999329447746f },
    { 4880, 0.029999999329447746f },
    { 2144, 0.07000000029802322f },
};

CCL_INFO DoorUprightCollision[5] = {
    { 0, 3, 119, 0, 0x00000000u, { 0.0f, 27.5f, 0.0f }, 29.5f, 32.5f, 5.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { 0.0f, -7.0f, 0.0f }, 32.5f, 5.5f, 10.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { 34.5f, 27.5f, 0.0f }, 5.0f, 32.5f, 10.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { -34.5f, 27.5f, 0.0f }, 5.0f, 32.5f, 10.0f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { 0.0f, 62.0f, 0.0f }, 32.5f, 7.5f, 10.0f, 0.0f, 0, 0, 0 },
};

CCL_INFO DoorHorizontalCollision[5] = {
    { 0, 3, 119, 0, 0x00000000u, { 0.0f, 0.0f, 27.5f }, 29.5f, 5.0f, 32.5f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { 0.0f, 0.0f, -7.0f }, 32.5f, 10.0f, 5.5f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { 34.5f, 0.0f, 27.5f }, 5.0f, 10.0f, 32.5f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { -34.5f, 0.0f, 27.5f }, 5.0f, 10.0f, 32.5f, 0.0f, 0, 0, 0 },
    { 0, 3, 119, 0, 0x00000000u, { 0.0f, 0.0f, 62.0f }, 32.5f, 10.0f, 7.5f, 0.0f, 0, 0, 0 },
};

f32 DoorFragmentScale = 1.0f;
