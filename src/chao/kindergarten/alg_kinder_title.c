#include "assets/ChaoStgKinder/alg_kinder_title.inc"

#include "chao/kindergarten/kindergarten.h"

unsigned KinderMenuTitleColor;
int KinderMenuTitleIndex;
NJS_TEXNAME texname_al_stg_kinder_ad_tex[20];
NJS_TEXLIST texlist_al_stg_kinder_ad_tex = {
#include "assets/ChaoStgKinder/texlist_al_stg_kinder_ad_tex.inc"
    texlist_al_stg_kinder_ad_tex_fields_0(texname_al_stg_kinder_ad_tex)
};

const char texarchive_al_stg_kinder_ad_tex[] = {
ASSET_texarchive_al_stg_kinder_ad_tex
};
const MenuRectangle KinderMenuTitleBackground[3] = {
ASSET_KinderMenuTitleBackground
};
const MenuRectangle KinderMenuTitleIcon[1] = {
ASSET_KinderMenuTitleIcon
};

static const MenuRectangle ChaostgkinderAlgKinderTitleMenuRectangleValues_01[] = {
ASSET_ChaostgkinderAlgKinderTitleMenuRectangleValues_01
};
static const MenuRectangle ChaostgkinderAlgKinderTitleMenuRectangleValues_02[] = {
ASSET_ChaostgkinderAlgKinderTitleMenuRectangleValues_02
};
static const MenuRectangle ChaostgkinderAlgKinderTitleMenuRectangleValues_03[] = {
ASSET_ChaostgkinderAlgKinderTitleMenuRectangleValues_03
};
static const MenuRectangle ChaostgkinderAlgKinderTitleMenuRectangleValues_04[] = {
ASSET_ChaostgkinderAlgKinderTitleMenuRectangleValues_04
};
static const MenuRectangle ChaostgkinderAlgKinderTitleMenuRectangleValues_05[] = {
ASSET_ChaostgkinderAlgKinderTitleMenuRectangleValues_05
};
static const MenuRectangle ChaostgkinderAlgKinderTitleMenuRectangleValues_06[] = {
ASSET_ChaostgkinderAlgKinderTitleMenuRectangleValues_06
};
static const MenuRectangle ChaostgkinderAlgKinderTitleMenuRectangleValues_07[] = {
ASSET_ChaostgkinderAlgKinderTitleMenuRectangleValues_07
};
static const MenuRectangle ChaostgkinderAlgKinderTitleMenuRectangleValues_08[] = {
ASSET_ChaostgkinderAlgKinderTitleMenuRectangleValues_08
};
static const MenuRectangle ChaostgkinderAlgKinderTitleMenuRectangleValues_09[] = {
ASSET_ChaostgkinderAlgKinderTitleMenuRectangleValues_09
};
static const MenuRectangle ChaostgkinderAlgKinderTitleMenuRectangleValues_10[] = {
ASSET_ChaostgkinderAlgKinderTitleMenuRectangleValues_10
};
static const MenuRectangle ChaostgkinderAlgKinderTitleMenuRectangleValues_11[] = {
ASSET_ChaostgkinderAlgKinderTitleMenuRectangleValues_11
};
static const MenuRectangle ChaostgkinderAlgKinderTitleMenuRectangleValues_12[] = {
ASSET_ChaostgkinderAlgKinderTitleMenuRectangleValues_12
};
static const MenuRectangle ChaostgkinderAlgKinderTitleMenuRectangleValues_13[] = {
ASSET_ChaostgkinderAlgKinderTitleMenuRectangleValues_13
};
static const MenuRectangle ChaostgkinderAlgKinderTitleMenuRectangleValues_14[] = {
ASSET_ChaostgkinderAlgKinderTitleMenuRectangleValues_14
};
static const MenuRectangle ChaostgkinderAlgKinderTitleMenuRectangleValues_15[] = {
ASSET_ChaostgkinderAlgKinderTitleMenuRectangleValues_15
};
static const MenuRectangle ChaostgkinderAlgKinderTitleMenuRectangleValues_16[] = {
ASSET_ChaostgkinderAlgKinderTitleMenuRectangleValues_16
};
static const MenuRectangle ChaostgkinderAlgKinderTitleMenuRectangleValues_17[] = {
ASSET_ChaostgkinderAlgKinderTitleMenuRectangleValues_17
};
static const MenuRectangle ChaostgkinderAlgKinderTitleMenuRectangleValues_18[] = {
ASSET_ChaostgkinderAlgKinderTitleMenuRectangleValues_18
};
static const MenuRectangle ChaostgkinderAlgKinderTitleMenuRectangleValues_19[] = {
ASSET_ChaostgkinderAlgKinderTitleMenuRectangleValues_19
};
static const MenuRectangle ChaostgkinderAlgKinderTitleMenuRectangleValues_20[] = {
ASSET_ChaostgkinderAlgKinderTitleMenuRectangleValues_20
};
static const MenuRectangle ChaostgkinderAlgKinderTitleMenuRectangleValues_21[] = {
ASSET_ChaostgkinderAlgKinderTitleMenuRectangleValues_21
};
static const MenuRectangle ChaostgkinderAlgKinderTitleMenuRectangleValues_22[] = {
ASSET_ChaostgkinderAlgKinderTitleMenuRectangleValues_22
};
static const MenuRectangle ChaostgkinderAlgKinderTitleMenuRectangleValues_23[] = {
ASSET_ChaostgkinderAlgKinderTitleMenuRectangleValues_23
};
static const MenuRectangle ChaostgkinderAlgKinderTitleMenuRectangleValues_24[] = {
ASSET_ChaostgkinderAlgKinderTitleMenuRectangleValues_24
};

const MenuTitle KinderMenuTitleJapanese[6] = {
#include "assets/ChaoStgKinder/KinderMenuTitleJapanese.inc"
    { KinderMenuTitleJapanese_fields_0(ChaostgkinderAlgKinderTitleMenuRectangleValues_01, ChaostgkinderAlgKinderTitleMenuRectangleValues_02) },
    { KinderMenuTitleJapanese_fields_1(ChaostgkinderAlgKinderTitleMenuRectangleValues_03, ChaostgkinderAlgKinderTitleMenuRectangleValues_04) },
    { KinderMenuTitleJapanese_fields_2(ChaostgkinderAlgKinderTitleMenuRectangleValues_05, ChaostgkinderAlgKinderTitleMenuRectangleValues_06) },
    { KinderMenuTitleJapanese_fields_3(ChaostgkinderAlgKinderTitleMenuRectangleValues_07, ChaostgkinderAlgKinderTitleMenuRectangleValues_08) },
    { KinderMenuTitleJapanese_fields_4(ChaostgkinderAlgKinderTitleMenuRectangleValues_09, ChaostgkinderAlgKinderTitleMenuRectangleValues_10) },
    { KinderMenuTitleJapanese_fields_5(ChaostgkinderAlgKinderTitleMenuRectangleValues_11, ChaostgkinderAlgKinderTitleMenuRectangleValues_12) },
};

const MenuTitle KinderMenuTitleLocalized[6] = {
#include "assets/ChaoStgKinder/KinderMenuTitleLocalized.inc"
    { KinderMenuTitleLocalized_fields_0(ChaostgkinderAlgKinderTitleMenuRectangleValues_13, ChaostgkinderAlgKinderTitleMenuRectangleValues_14) },
    { KinderMenuTitleLocalized_fields_1(ChaostgkinderAlgKinderTitleMenuRectangleValues_15, ChaostgkinderAlgKinderTitleMenuRectangleValues_16) },
    { KinderMenuTitleLocalized_fields_2(ChaostgkinderAlgKinderTitleMenuRectangleValues_17, ChaostgkinderAlgKinderTitleMenuRectangleValues_18) },
    { KinderMenuTitleLocalized_fields_3(ChaostgkinderAlgKinderTitleMenuRectangleValues_19, ChaostgkinderAlgKinderTitleMenuRectangleValues_20) },
    { KinderMenuTitleLocalized_fields_4(ChaostgkinderAlgKinderTitleMenuRectangleValues_21, ChaostgkinderAlgKinderTitleMenuRectangleValues_22) },
    { KinderMenuTitleLocalized_fields_5(ChaostgkinderAlgKinderTitleMenuRectangleValues_23, ChaostgkinderAlgKinderTitleMenuRectangleValues_24) },
};

void AL_KinderDrawMenuTitle(void) {
    const MenuTitle *title;
    gjSetTranslucentDepthMode();
    njSetTexture(&texlist_al_stg_kinder_ad_tex);
    gjLoadContextTexture(0, 0, 0, 0);
    GXSetBlendMode(1, 4, 5, 0);
    AL_KinderBeginTexturedMenuDraw();
    AL_KinderDrawMenuRectangles(KinderMenuTitleBackground, 3, KinderMenuTitleColor);
    AL_KinderDrawMenuRectangles(KinderMenuTitleIcon, 1, -1);
    if (!sa2GameState.language) title = KinderMenuTitleJapanese;
    else title = KinderMenuTitleLocalized;
    title += KinderMenuTitleIndex;
    gjLoadContextTexture(2, 0, 0, 0);
    AL_KinderDrawMenuRectangles(title->first, title->firstCount, -1);
    gjLoadContextTexture(3, 0, 0, 0);
    AL_KinderDrawMenuRectangles(title->second, title->secondCount, -1);
    AL_KinderFinishTexturedMenuDraw();
}

void AL_KinderSetMenuTitle(int title, unsigned color) {
    KinderMenuTitleIndex = title;
    KinderMenuTitleColor = color;
}

void AL_KinderSetMenuTexture(void) {
    njSetTexture(&texlist_al_stg_kinder_ad_tex);
}

void AL_KinderReleaseMenuTextures(void) {
    njReleaseTextureList(&texlist_al_stg_kinder_ad_tex);
}

void AL_KinderLoadMenuTextures(void) {
    LoadNamedTextureList(texarchive_al_stg_kinder_ad_tex, &texlist_al_stg_kinder_ad_tex);
}

