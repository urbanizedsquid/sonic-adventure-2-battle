#include <samt/core.h>
#include <samt/sonic/texture.h>

size_assert(TEX_PVMTABLE, 8);

extern char LevupdaiTmtexArchiveName[];
extern char ObjtexStg21ArchiveName[];
extern char EfftexCommonArchiveName[];
extern char ObjtexCommonArchiveName[];
extern NJS_TEXLIST upgrade_item_texture_list_04;
extern NJS_TEXLIST ObjtexStg21Textures;
extern NJS_TEXLIST EfftexCommonTextures;
extern NJS_TEXLIST ObjtexCommonTextures;
extern NJS_TEXLIST Stg21FireTextures;
extern NJS_TEXLIST Stg21RyuusaTextures;
extern NJS_TEXLIST sand_ocean_land_scene_models_texture_list;

#define STAGE_RESOURCE_NAME(symbol, name) char symbol[sizeof(name)] __attribute__((aligned(4))) = name

STAGE_RESOURCE_NAME(Stg21FireArchiveName, "stg21_fire");
STAGE_RESOURCE_NAME(Stg21RyuusaArchiveName, "stg21_ryuusa");

TEX_PVMTABLE ObjectTextureArchives[8] = {
    { LevupdaiTmtexArchiveName, &upgrade_item_texture_list_04 },
    { ObjtexStg21ArchiveName, &ObjtexStg21Textures },
    { EfftexCommonArchiveName, &EfftexCommonTextures },
    { ObjtexCommonArchiveName, &ObjtexCommonTextures },
    { Stg21FireArchiveName, &Stg21FireTextures },
    { Stg21RyuusaArchiveName, &Stg21RyuusaTextures },
    { NULL, &sand_ocean_land_scene_models_texture_list },
    { NULL, NULL },
};

STAGE_RESOURCE_NAME(setname_ring, "RING   ");
STAGE_RESOURCE_NAME(setname_ring_linear, "RING_LINEAR");
STAGE_RESOURCE_NAME(setname_ring_circle, "RING_CIRCLE");
STAGE_RESOURCE_NAME(setname_spra, "SPRA   ");
STAGE_RESOURCE_NAME(setname_sprb, "SPRB   ");
STAGE_RESOURCE_NAME(setname_3spring, "3SPRING");
STAGE_RESOURCE_NAME(setname_bigjump, "BIGJUMP   ");
STAGE_RESOURCE_NAME(setname_kasoku, "KASOKU ");
STAGE_RESOURCE_NAME(setname_savepoint, "SAVEPOINT");
STAGE_RESOURCE_NAME(setname_switch, "SWITCH   ");
STAGE_RESOURCE_NAME(setname_itembox, "ITEMBOX   ");
STAGE_RESOURCE_NAME(setname_itemboxair, "ITEMBOXAIR   ");
STAGE_RESOURCE_NAME(setname_itemboxballoon, "ITEMBOXBALLOON");
STAGE_RESOURCE_NAME(setname_levupdai, "LEVUPDAI");
STAGE_RESOURCE_NAME(setname_goalring, "GOALRING");
STAGE_RESOURCE_NAME(setname_emerald, "EMERALD");
STAGE_RESOURCE_NAME(setname_udreel, "UDREEL");
STAGE_RESOURCE_NAME(setname_ori, "ORI");
STAGE_RESOURCE_NAME(setname_dynamite, "DYNAMITE");
STAGE_RESOURCE_NAME(setname_contwood, "CONTWOOD");
STAGE_RESOURCE_NAME(setname_contiron, "CONTIRON");
STAGE_RESOURCE_NAME(setname_rocket, "ROCKET   ");
STAGE_RESOURCE_NAME(setname_rocketmisssile, "ROCKETMISSSILE");
STAGE_RESOURCE_NAME(setname_schbox, "SCHBOX");
STAGE_RESOURCE_NAME(setname_hintbox, "HINTBOX");
STAGE_RESOURCE_NAME(setname_msger, "MSGER");
STAGE_RESOURCE_NAME(setname_sss, "SSS");
STAGE_RESOURCE_NAME(setname_solidbox, "SOLIDBOX");
STAGE_RESOURCE_NAME(setname_dmyobj, "DMYOBJ");
STAGE_RESOURCE_NAME(setname_soap_sw, "SOAP SW");
STAGE_RESOURCE_NAME(setname_skull, "SKULL");
STAGE_RESOURCE_NAME(setname_pskull, "PSKULL");
STAGE_RESOURCE_NAME(setname_chaopipe, "CHAOPIPE");
STAGE_RESOURCE_NAME(sand_ocean_minimal_text, "MINIMAL");
STAGE_RESOURCE_NAME(setname_wsmmls, "WSMMLS");
STAGE_RESOURCE_NAME(setname_contchao, "CONTCHAO");
STAGE_RESOURCE_NAME(setname_stoplsd, "STOPLSD");
STAGE_RESOURCE_NAME(setname_knudai, "KNUDAI");
STAGE_RESOURCE_NAME(setname_kdasiba, "KDASIBA");
STAGE_RESOURCE_NAME(setname_kdwarphole, "KDWARPHOLE");
STAGE_RESOURCE_NAME(setname_kddoor, "KDDOOR");
STAGE_RESOURCE_NAME(setname_kditembox, "KDITEMBOX");
STAGE_RESOURCE_NAME(setname_kddrngl, "KDDRNGL");
STAGE_RESOURCE_NAME(setname_kddrngc, "KDDRNGC");
STAGE_RESOURCE_NAME(setname_kdspring, "KDSPRING");
STAGE_RESOURCE_NAME(setname_kdspringb, "KDSPRINGB");
STAGE_RESOURCE_NAME(setname_sphere, "SPHERE");
STAGE_RESOURCE_NAME(setname_ccyl, "CCYL");
STAGE_RESOURCE_NAME(setname_ccube, "CCUBE");
STAGE_RESOURCE_NAME(setname_cwall, "CWALL");
STAGE_RESOURCE_NAME(setname_ccircle, "CCIRCLE");
STAGE_RESOURCE_NAME(setname_modmod, "MODMOD ");
STAGE_RESOURCE_NAME(setname_effobj0, "EFFOBJ0");
STAGE_RESOURCE_NAME(setname_eflensf0, "EFLENSF0");
STAGE_RESOURCE_NAME(setname_bunchin, "BUNCHIN");
STAGE_RESOURCE_NAME(setname_ironball2, "IRONBALL2");
STAGE_RESOURCE_NAME(setname_e_kumi, "E KUMI");
STAGE_RESOURCE_NAME(setname_e_emi, "E EMI");
STAGE_RESOURCE_NAME(setname_e_gold, "E GOLD");
STAGE_RESOURCE_NAME(setname_e_kyoko, "E KYOKO");
STAGE_RESOURCE_NAME(setname_e_shouko, "E SHOUKO");
STAGE_RESOURCE_NAME(setname_e_sw_shouko, "E SW SHOUKO");
STAGE_RESOURCE_NAME(setname_light_sw, "LIGHT SW");
STAGE_RESOURCE_NAME(setname_pillar, "PILLAR");
STAGE_RESOURCE_NAME(setname_fence, "FENCE");
STAGE_RESOURCE_NAME(setname_corner, "CORNER");
STAGE_RESOURCE_NAME(setname_ashiba, "ASHIBA");
STAGE_RESOURCE_NAME(setname_kaiten, "KAITEN");
STAGE_RESOURCE_NAME(setname_wall_fire, "WALL FIRE");
STAGE_RESOURCE_NAME(setname_fire2, "FIRE2");
STAGE_RESOURCE_NAME(setname_fire3, "FIRE3");
STAGE_RESOURCE_NAME(setname_fire4, "FIRE4");
STAGE_RESOURCE_NAME(setname_chimney, "CHIMNEY");
STAGE_RESOURCE_NAME(setname_grave, "GRAVE");
STAGE_RESOURCE_NAME(setname_tsubo, "TSUBO");
STAGE_RESOURCE_NAME(setname_hako, "HAKO");
STAGE_RESOURCE_NAME(setname_dai, "DAI");
STAGE_RESOURCE_NAME(setname_hata, "HATA");
STAGE_RESOURCE_NAME(setname_hata2, "HATA2");
STAGE_RESOURCE_NAME(setname_hatadai, "HATADAI");
STAGE_RESOURCE_NAME(setname_pillar2, "PILLAR2");
STAGE_RESOURCE_NAME(setname_pillar3, "PILLAR3");
STAGE_RESOURCE_NAME(setname_pillar4, "PILLAR4");
STAGE_RESOURCE_NAME(setname_light, "LIGHT");
STAGE_RESOURCE_NAME(setname_taimatsu, "TAIMATSU");
STAGE_RESOURCE_NAME(setname_e_path, "E PATH");
STAGE_RESOURCE_NAME(setname_stoplockon, "STOPLOCKON");
STAGE_RESOURCE_NAME(setname_g_light_sw, "G LIGHT SW");
