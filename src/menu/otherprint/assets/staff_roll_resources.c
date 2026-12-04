#include "assets/otherprintD/staff_roll_resources.inc"

#include <samt/core.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njtexture.h>

char SrCopylightTextureName[29] = {
ASSET_SrCopylightTextureName
};
char SrLogo10thTextureName[29] = {
ASSET_SrLogo10thTextureName
};
char SrLogoAdxTextureName[29] = {
ASSET_SrLogoAdxTextureName
};
char SrLogoS78TextureName[29] = {
ASSET_SrLogoS78TextureName
};
char SrLogoSoapTextureName[29] = {
ASSET_SrLogoSoapTextureName
};
char SrLogoSofdecTextureName[29] = {
ASSET_SrLogoSofdecTextureName
};
char SrMojiAllTextureName[29] = {
ASSET_SrMojiAllTextureName
};
char SrSegalogoTextureName[29] = {
ASSET_SrSegalogoTextureName
};
char SrTeamlogoTextureName[29] = {
ASSET_SrTeamlogoTextureName
};
NJS_TEXNAME staffRollTextureNames[9] = {
#include "assets/otherprintD/staffRollTextureNames.inc"
    { staffRollTextureNames_fields_0(SrCopylightTextureName) },
    { staffRollTextureNames_fields_1(SrLogo10thTextureName) },
    { staffRollTextureNames_fields_2(SrLogoAdxTextureName) },
    { staffRollTextureNames_fields_3(SrLogoS78TextureName) },
    { staffRollTextureNames_fields_4(SrLogoSoapTextureName) },
    { staffRollTextureNames_fields_5(SrLogoSofdecTextureName) },
    { staffRollTextureNames_fields_6(SrMojiAllTextureName) },
    { staffRollTextureNames_fields_7(SrSegalogoTextureName) },
    { staffRollTextureNames_fields_8(SrTeamlogoTextureName) },
};
NJS_TEXLIST staffRollTextureList = {
#include "assets/otherprintD/staffRollTextureList.inc"
    staffRollTextureList_fields_0(staffRollTextureNames)
};
NJS_TEXANIM staffRollSpriteFrames[117] = {
ASSET_staffRollSpriteFrames
};
