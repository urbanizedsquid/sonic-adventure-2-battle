#include "assets/main/player_effect.inc"

#include <MAIN/player_effect_local.h>

#include <common/cnk_diffuse_vertex.h>
#include <samt/ninja/njchunk.h>

extern const char playerEffectTextureSBallA[];
extern const char playerEffectTextureSBallB[];
extern const char playerEffectTextureSDash01[];
extern const char playerEffectTextureSDash02[];
extern const char playerEffectTextureSDash03[];
extern const char playerEffectTextureSDash04[];
extern const char playerEffectTextureSDash05[];
extern const char playerEffectTextureSDash06[];
extern const char playerEffectTextureSDash07[];
extern const char playerEffectTextureSDash08[];
extern const char playerEffectTextureSDash09[];
extern const char playerEffectTextureSDash10[];
extern const char playerEffectTextureSDash11[];
extern const char playerEffectTextureSDash12[];
extern const char playerEffectTextureSDash13[];
extern const char playerEffectTextureSDash14[];
extern const char playerEffectTextureSDash15[];
extern const char playerEffectTextureSDash16[];
extern const char playerEffectTextureSDash17[];
extern const char playerEffectTextureSDash18[];
extern const char playerEffectTextureSDash19[];
extern const char playerEffectTextureSDash20[];
extern const char playerEffectTextureSDash21[];
extern const char playerEffectTextureSDash22[];
extern const char playerEffectTextureSDash23[];
extern const char playerEffectTextureLcharge01[];
extern const char playerEffectTextureLcharge02[];
extern const char playerEffectTextureFireSs01[];
extern const char playerEffectTextureFireSs02[];
extern const char playerEffectTextureFireSs03[];
extern const char playerEffectTextureFireSs04[];
extern const char playerEffectTextureFireSs05[];
extern const char playerEffectTextureFireSs06[];
extern const char playerEffectTextureFireSs07[];
extern const char playerEffectTextureFireSs08[];
extern const char playerEffectTextureCcGlight[];
extern const char playerEffectTextureCcParticle0[];
extern const char playerEffectTextureEfFiresum[];
extern const char playerEffectTextureShBallA[];
extern const char playerEffectTextureShBallB[];
extern const char playerEffectTextureShDash01[];
extern const char playerEffectTextureShDash02[];
extern const char playerEffectTextureShDash03[];
extern const char playerEffectTextureShDash04[];
extern const char playerEffectTextureShDash05[];
extern const char playerEffectTextureShDash06[];
extern const char playerEffectTextureShDash07[];
extern const char playerEffectTextureShDash08[];
extern const char playerEffectTextureShDash09[];
extern const char playerEffectTextureShDash10[];
extern const char playerEffectTextureShDash11[];
extern const char playerEffectTextureShDash12[];
extern const char playerEffectTextureShDash13[];
extern const char playerEffectTextureShDash14[];
extern const char playerEffectTextureShDash15[];
extern const char playerEffectTextureShDash16[];
extern const char playerEffectTextureShDash17[];
extern const char playerEffectTextureShDash18[];
extern const char playerEffectTextureShDash19[];
extern const char playerEffectTextureShDash20[];
extern const char playerEffectTextureShDash21[];
extern const char playerEffectTextureShDash22[];
extern const char playerEffectTextureShDash23[];
extern const char playerEffectTextureLcharge03[];
extern const char playerEffectTextureLcharge04[];
static const char playerEffectTextureCcRing[8] ATTRIBUTE_ALIGN(4) = "cc_ring";

PlayerEffectAssets player_effect_assets = {
#include "assets/main/player_effect_assets.inc"
    player_effect_assets_fields_0(
        (void *)playerEffectTextureSBallA, (void *)playerEffectTextureSBallB,
        (void *)playerEffectTextureSDash01, (void *)playerEffectTextureSDash02,
        (void *)playerEffectTextureSDash03, (void *)playerEffectTextureSDash04,
        (void *)playerEffectTextureSDash05, (void *)playerEffectTextureSDash06,
        (void *)playerEffectTextureSDash07, (void *)playerEffectTextureSDash08,
        (void *)playerEffectTextureSDash09, (void *)playerEffectTextureSDash10,
        (void *)playerEffectTextureSDash11, (void *)playerEffectTextureSDash12,
        (void *)playerEffectTextureSDash13, (void *)playerEffectTextureSDash14,
        (void *)playerEffectTextureSDash15, (void *)playerEffectTextureSDash16,
        (void *)playerEffectTextureSDash17, (void *)playerEffectTextureSDash18,
        (void *)playerEffectTextureSDash19, (void *)playerEffectTextureSDash20,
        (void *)playerEffectTextureSDash21, (void *)playerEffectTextureSDash22,
        (void *)playerEffectTextureSDash23, (void *)playerEffectTextureLcharge01,
        (void *)playerEffectTextureLcharge02, (void *)playerEffectTextureFireSs01,
        (void *)playerEffectTextureFireSs02, (void *)playerEffectTextureFireSs03,
        (void *)playerEffectTextureFireSs04, (void *)playerEffectTextureFireSs05,
        (void *)playerEffectTextureFireSs06, (void *)playerEffectTextureFireSs07,
        (void *)playerEffectTextureFireSs08, (void *)playerEffectTextureCcGlight,
        (void *)playerEffectTextureCcParticle0, (void *)playerEffectTextureCcRing,
        (void *)playerEffectTextureEfFiresum, (void *)playerEffectTextureShBallA,
        (void *)playerEffectTextureShBallB, (void *)playerEffectTextureShDash01,
        (void *)playerEffectTextureShDash02, (void *)playerEffectTextureShDash03,
        (void *)playerEffectTextureShDash04, (void *)playerEffectTextureShDash05,
        (void *)playerEffectTextureShDash06, (void *)playerEffectTextureShDash07,
        (void *)playerEffectTextureShDash08, (void *)playerEffectTextureShDash09,
        (void *)playerEffectTextureShDash10, (void *)playerEffectTextureShDash11,
        (void *)playerEffectTextureShDash12, (void *)playerEffectTextureShDash13,
        (void *)playerEffectTextureShDash14, (void *)playerEffectTextureShDash15,
        (void *)playerEffectTextureShDash16, (void *)playerEffectTextureShDash17,
        (void *)playerEffectTextureShDash18, (void *)playerEffectTextureShDash19,
        (void *)playerEffectTextureShDash20, (void *)playerEffectTextureShDash21,
        (void *)playerEffectTextureShDash22, (void *)playerEffectTextureShDash23)
        player_effect_assets_fields_0_part1(
            (void *)playerEffectTextureLcharge03, (void *)playerEffectTextureLcharge04,
            (void *)playerEffectTextureFireSs01, (void *)playerEffectTextureFireSs02,
            (void *)playerEffectTextureFireSs03, (void *)playerEffectTextureFireSs04,
            (void *)playerEffectTextureFireSs05, (void *)playerEffectTextureFireSs06,
            (void *)playerEffectTextureFireSs07, (void *)playerEffectTextureFireSs08,
            (void *)playerEffectTextureCcGlight, (void *)playerEffectTextureCcParticle0,
            (void *)playerEffectTextureCcRing, (void *)playerEffectTextureEfFiresum,
            (void *)playerEffectTextureSBallA, (void *)playerEffectTextureSBallB,
            (void *)playerEffectTextureSDash01, (void *)playerEffectTextureSDash02,
            (void *)playerEffectTextureSDash03, (void *)playerEffectTextureSDash04,
            (void *)playerEffectTextureSDash05, (void *)playerEffectTextureSDash06,
            (void *)playerEffectTextureSDash07, (void *)playerEffectTextureSDash08,
            (void *)playerEffectTextureSDash09, (void *)playerEffectTextureSDash10,
            (void *)playerEffectTextureSDash11, (void *)playerEffectTextureSDash12,
            (void *)playerEffectTextureSDash13, (void *)playerEffectTextureSDash14,
            (void *)playerEffectTextureSDash15, (void *)playerEffectTextureSDash16,
            (void *)playerEffectTextureSDash17, (void *)playerEffectTextureSDash18,
            (void *)playerEffectTextureSDash19, (void *)playerEffectTextureSDash20,
            (void *)playerEffectTextureSDash21, (void *)playerEffectTextureSDash22,
            (void *)playerEffectTextureSDash23, (void *)playerEffectTextureLcharge01,
            (void *)playerEffectTextureLcharge02, (void *)playerEffectTextureFireSs01,
            (void *)playerEffectTextureFireSs02, (void *)playerEffectTextureFireSs03,
            (void *)playerEffectTextureFireSs04, (void *)playerEffectTextureFireSs05,
            (void *)playerEffectTextureFireSs06, (void *)playerEffectTextureFireSs07,
            (void *)playerEffectTextureFireSs08, (void *)playerEffectTextureCcGlight,
            (void *)playerEffectTextureCcParticle0, (void *)playerEffectTextureCcRing,
            (void *)playerEffectTextureEfFiresum, (void *)playerEffectTextureShBallA,
            (void *)playerEffectTextureShBallB, (void *)playerEffectTextureShDash01,
            (void *)playerEffectTextureShDash02, (void *)playerEffectTextureShDash03,
            (void *)playerEffectTextureShDash04, (void *)playerEffectTextureShDash05,
            (void *)playerEffectTextureShDash06, (void *)playerEffectTextureShDash07,
            (void *)playerEffectTextureShDash08, (void *)playerEffectTextureShDash09)
            player_effect_assets_fields_0_part2(
                (void *)playerEffectTextureShDash10, (void *)playerEffectTextureShDash11,
                (void *)playerEffectTextureShDash12, (void *)playerEffectTextureShDash13,
                (void *)playerEffectTextureShDash14, (void *)playerEffectTextureShDash15,
                (void *)playerEffectTextureShDash16, (void *)playerEffectTextureShDash17,
                (void *)playerEffectTextureShDash18, (void *)playerEffectTextureShDash19,
                (void *)playerEffectTextureShDash20, (void *)playerEffectTextureShDash21,
                (void *)playerEffectTextureShDash22, (void *)playerEffectTextureShDash23,
                (void *)playerEffectTextureLcharge03, (void *)playerEffectTextureLcharge04,
                (void *)playerEffectTextureFireSs01, (void *)playerEffectTextureFireSs02,
                (void *)playerEffectTextureFireSs03, (void *)playerEffectTextureFireSs04,
                (void *)playerEffectTextureFireSs05, (void *)playerEffectTextureFireSs06,
                (void *)playerEffectTextureFireSs07, (void *)playerEffectTextureFireSs08,
                (void *)playerEffectTextureCcGlight, (void *)playerEffectTextureCcParticle0,
                (void *)playerEffectTextureCcRing, (void *)playerEffectTextureEfFiresum, NULL,
                (const ChunkAnimationKeys *)&player_effect_assets.jetScroll.uv, NULL, NULL, NULL,
                (Sint32 *)&player_effect_assets.jetVertices,
                (Sint16 *)&player_effect_assets.jetPolygons, &player_effect_assets.jet.model, NULL,
                NULL, NULL, (const ChunkAnimationKeys *)&player_effect_assets.attachmentScroll.uv,
                NULL, NULL, NULL, NULL, NULL, NULL, player_effect_assets.attachmentAngles,
                player_effect_assets.attachment.nodes, &player_effect_assets.textureNames0[2],
                &player_effect_assets.textureNames0[3], &player_effect_assets.textureNames0[4],
                &player_effect_assets.textureNames0[4], &player_effect_assets.textureNames0[4],
                &player_effect_assets.textureNames0[4], &player_effect_assets.textureNames0[4],
                &player_effect_assets.textureNames0[4], &player_effect_assets.textureNames0[4],
                &player_effect_assets.textureNames0[4], &player_effect_assets.textureNames0[4],
                &player_effect_assets.textureNames0[5], &player_effect_assets.textureNames0[6],
                &player_effect_assets.textureNames0[7], &player_effect_assets.textureNames0[8],
                &player_effect_assets.textureNames0[9])
                player_effect_assets_fields_0_part3(
                    &player_effect_assets.textureNames0[10],
                    &player_effect_assets.textureNames0[11],
                    &player_effect_assets.textureNames0[12],
                    &player_effect_assets.textureNames0[13], &player_effect_assets.textureNames0[2],
                    &player_effect_assets.textureNames0[14],
                    &player_effect_assets.textureNames0[15],
                    &player_effect_assets.textureNames0[15],
                    &player_effect_assets.textureNames0[15],
                    &player_effect_assets.textureNames0[15],
                    &player_effect_assets.textureNames0[15],
                    &player_effect_assets.textureNames0[15],
                    &player_effect_assets.textureNames0[15],
                    &player_effect_assets.textureNames0[15],
                    &player_effect_assets.textureNames0[16],
                    &player_effect_assets.textureNames0[17],
                    &player_effect_assets.textureNames0[18],
                    &player_effect_assets.textureNames0[19],
                    &player_effect_assets.textureNames0[20],
                    &player_effect_assets.textureNames0[21],
                    &player_effect_assets.textureNames0[22],
                    &player_effect_assets.textureNames0[23],
                    &player_effect_assets.textureNames0[24], &player_effect_assets.textureNames2[2],
                    &player_effect_assets.textureNames2[3], &player_effect_assets.textureNames2[4],
                    &player_effect_assets.textureNames2[4], &player_effect_assets.textureNames2[4],
                    &player_effect_assets.textureNames2[4], &player_effect_assets.textureNames2[4],
                    &player_effect_assets.textureNames2[4], &player_effect_assets.textureNames2[4],
                    &player_effect_assets.textureNames2[4], &player_effect_assets.textureNames2[4],
                    &player_effect_assets.textureNames2[5], &player_effect_assets.textureNames2[6],
                    &player_effect_assets.textureNames2[7], &player_effect_assets.textureNames2[8],
                    &player_effect_assets.textureNames2[9], &player_effect_assets.textureNames2[10],
                    &player_effect_assets.textureNames2[11],
                    &player_effect_assets.textureNames2[12],
                    &player_effect_assets.textureNames2[13], &player_effect_assets.textureNames2[2],
                    &player_effect_assets.textureNames2[14],
                    &player_effect_assets.textureNames2[15],
                    &player_effect_assets.textureNames2[15],
                    &player_effect_assets.textureNames2[15],
                    &player_effect_assets.textureNames2[15],
                    &player_effect_assets.textureNames2[15],
                    &player_effect_assets.textureNames2[15],
                    &player_effect_assets.textureNames2[15],
                    &player_effect_assets.textureNames2[15],
                    &player_effect_assets.textureNames2[16],
                    &player_effect_assets.textureNames2[17],
                    &player_effect_assets.textureNames2[18],
                    &player_effect_assets.textureNames2[19],
                    &player_effect_assets.textureNames2[20],
                    &player_effect_assets.textureNames2[21],
                    &player_effect_assets.textureNames2[22],
                    &player_effect_assets.textureNames2[23],
                    &player_effect_assets.textureNames2[24], &player_effect_assets.textureNames1[2],
                    &player_effect_assets.textureNames1[3])
                    player_effect_assets_fields_0_part4(&player_effect_assets.textureNames1[4],
                                                        &player_effect_assets.textureNames1[4],
                                                        &player_effect_assets.textureNames1[4],
                                                        &player_effect_assets.textureNames1[4],
                                                        &player_effect_assets.textureNames1[4],
                                                        &player_effect_assets.textureNames1[4],
                                                        &player_effect_assets.textureNames1[4],
                                                        &player_effect_assets.textureNames1[4],
                                                        &player_effect_assets.textureNames1[4],
                                                        &player_effect_assets.textureNames1[5],
                                                        &player_effect_assets.textureNames1[6],
                                                        &player_effect_assets.textureNames1[7],
                                                        &player_effect_assets.textureNames1[8],
                                                        &player_effect_assets.textureNames1[9],
                                                        &player_effect_assets.textureNames1[10],
                                                        &player_effect_assets.textureNames1[11],
                                                        &player_effect_assets.textureNames1[12],
                                                        &player_effect_assets.textureNames1[13],
                                                        &player_effect_assets.textureNames1[2],
                                                        &player_effect_assets.textureNames1[14],
                                                        &player_effect_assets.textureNames1[15],
                                                        &player_effect_assets.textureNames1[15],
                                                        &player_effect_assets.textureNames1[15],
                                                        &player_effect_assets.textureNames1[15],
                                                        &player_effect_assets.textureNames1[15],
                                                        &player_effect_assets.textureNames1[15],
                                                        &player_effect_assets.textureNames1[15],
                                                        &player_effect_assets.textureNames1[15],
                                                        &player_effect_assets.textureNames1[16],
                                                        &player_effect_assets.textureNames1[17],
                                                        &player_effect_assets.textureNames1[18],
                                                        &player_effect_assets.textureNames1[19],
                                                        &player_effect_assets.textureNames1[20],
                                                        &player_effect_assets.textureNames1[21],
                                                        &player_effect_assets.textureNames1[22],
                                                        &player_effect_assets.textureNames1[23],
                                                        &player_effect_assets.textureNames1[24],
                                                        &player_effect_assets.textureNames3[2],
                                                        &player_effect_assets.textureNames3[3],
                                                        &player_effect_assets.textureNames3[4],
                                                        &player_effect_assets.textureNames3[4],
                                                        &player_effect_assets.textureNames3[4],
                                                        &player_effect_assets.textureNames3[4],
                                                        &player_effect_assets.textureNames3[4],
                                                        &player_effect_assets.textureNames3[4],
                                                        &player_effect_assets.textureNames3[4],
                                                        &player_effect_assets.textureNames3[4],
                                                        &player_effect_assets.textureNames3[4],
                                                        &player_effect_assets.textureNames3[5],
                                                        &player_effect_assets.textureNames3[6],
                                                        &player_effect_assets.textureNames3[7],
                                                        &player_effect_assets.textureNames3[8],
                                                        &player_effect_assets.textureNames3[9],
                                                        &player_effect_assets.textureNames3[10],
                                                        &player_effect_assets.textureNames3[11],
                                                        &player_effect_assets.textureNames3[12],
                                                        &player_effect_assets.textureNames3[13],
                                                        &player_effect_assets.textureNames3[2],
                                                        &player_effect_assets.textureNames3[14],
                                                        &player_effect_assets.textureNames3[15],
                                                        &player_effect_assets.textureNames3[15],
                                                        &player_effect_assets.textureNames3[15],
                                                        &player_effect_assets.textureNames3[15],
                                                        &player_effect_assets.textureNames3[15])
                        player_effect_assets_fields_0_part5(
                            &player_effect_assets.textureNames3[15],
                            &player_effect_assets.textureNames3[15],
                            &player_effect_assets.textureNames3[15],
                            &player_effect_assets.textureNames3[16],
                            &player_effect_assets.textureNames3[17],
                            &player_effect_assets.textureNames3[18],
                            &player_effect_assets.textureNames3[19],
                            &player_effect_assets.textureNames3[20],
                            &player_effect_assets.textureNames3[21],
                            &player_effect_assets.textureNames3[22],
                            &player_effect_assets.textureNames3[23],
                            &player_effect_assets.textureNames3[24], NULL,
                            &player_effect_assets.particle.animation, NULL,
                            &player_effect_assets.trail.animation, NULL,
                            &player_effect_assets.trail.animation)};

const char playerEffectTextureSBallA[] = {ASSET_playerEffectTextureSBallA};
const char playerEffectTextureSBallB[] = {ASSET_playerEffectTextureSBallB};
const char playerEffectTextureSDash01[] = {ASSET_playerEffectTextureSDash01};
const char playerEffectTextureSDash02[] = {ASSET_playerEffectTextureSDash02};
const char playerEffectTextureSDash03[] = {ASSET_playerEffectTextureSDash03};
const char playerEffectTextureSDash04[] = {ASSET_playerEffectTextureSDash04};
const char playerEffectTextureSDash05[] = {ASSET_playerEffectTextureSDash05};
const char playerEffectTextureSDash06[] = {ASSET_playerEffectTextureSDash06};
const char playerEffectTextureSDash07[] = {ASSET_playerEffectTextureSDash07};
const char playerEffectTextureSDash08[] = {ASSET_playerEffectTextureSDash08};
const char playerEffectTextureSDash09[] = {ASSET_playerEffectTextureSDash09};
const char playerEffectTextureSDash10[] = {ASSET_playerEffectTextureSDash10};
const char playerEffectTextureSDash11[] = {ASSET_playerEffectTextureSDash11};
const char playerEffectTextureSDash12[] = {ASSET_playerEffectTextureSDash12};
const char playerEffectTextureSDash13[] = {ASSET_playerEffectTextureSDash13};
const char playerEffectTextureSDash14[] = {ASSET_playerEffectTextureSDash14};
const char playerEffectTextureSDash15[] = {ASSET_playerEffectTextureSDash15};
const char playerEffectTextureSDash16[] = {ASSET_playerEffectTextureSDash16};
const char playerEffectTextureSDash17[] = {ASSET_playerEffectTextureSDash17};
const char playerEffectTextureSDash18[] = {ASSET_playerEffectTextureSDash18};
const char playerEffectTextureSDash19[] = {ASSET_playerEffectTextureSDash19};
const char playerEffectTextureSDash20[] = {ASSET_playerEffectTextureSDash20};
const char playerEffectTextureSDash21[] = {ASSET_playerEffectTextureSDash21};
const char playerEffectTextureSDash22[] = {ASSET_playerEffectTextureSDash22};
const char playerEffectTextureSDash23[] = {ASSET_playerEffectTextureSDash23};
const char playerEffectTextureLcharge01[] = {ASSET_playerEffectTextureLcharge01};
const char playerEffectTextureLcharge02[] = {ASSET_playerEffectTextureLcharge02};
const char playerEffectTextureFireSs01[] = {ASSET_playerEffectTextureFireSs01};
const char playerEffectTextureFireSs02[] = {ASSET_playerEffectTextureFireSs02};
const char playerEffectTextureFireSs03[] = {ASSET_playerEffectTextureFireSs03};
const char playerEffectTextureFireSs04[] = {ASSET_playerEffectTextureFireSs04};
const char playerEffectTextureFireSs05[] = {ASSET_playerEffectTextureFireSs05};
const char playerEffectTextureFireSs06[] = {ASSET_playerEffectTextureFireSs06};
const char playerEffectTextureFireSs07[] = {ASSET_playerEffectTextureFireSs07};
const char playerEffectTextureFireSs08[] = {ASSET_playerEffectTextureFireSs08};
const char playerEffectTextureCcGlight[] = {ASSET_playerEffectTextureCcGlight};
const char playerEffectTextureCcParticle0[] = {ASSET_playerEffectTextureCcParticle0};
const char playerEffectTextureEfFiresum[] = {ASSET_playerEffectTextureEfFiresum};
const char playerEffectTextureShBallA[] = {ASSET_playerEffectTextureShBallA};
const char playerEffectTextureShBallB[] = {ASSET_playerEffectTextureShBallB};
const char playerEffectTextureShDash01[] = {ASSET_playerEffectTextureShDash01};
const char playerEffectTextureShDash02[] = {ASSET_playerEffectTextureShDash02};
const char playerEffectTextureShDash03[] = {ASSET_playerEffectTextureShDash03};
const char playerEffectTextureShDash04[] = {ASSET_playerEffectTextureShDash04};
const char playerEffectTextureShDash05[] = {ASSET_playerEffectTextureShDash05};
const char playerEffectTextureShDash06[] = {ASSET_playerEffectTextureShDash06};
const char playerEffectTextureShDash07[] = {ASSET_playerEffectTextureShDash07};
const char playerEffectTextureShDash08[] = {ASSET_playerEffectTextureShDash08};
const char playerEffectTextureShDash09[] = {ASSET_playerEffectTextureShDash09};
const char playerEffectTextureShDash10[] = {ASSET_playerEffectTextureShDash10};
const char playerEffectTextureShDash11[] = {ASSET_playerEffectTextureShDash11};
const char playerEffectTextureShDash12[] = {ASSET_playerEffectTextureShDash12};
const char playerEffectTextureShDash13[] = {ASSET_playerEffectTextureShDash13};
const char playerEffectTextureShDash14[] = {ASSET_playerEffectTextureShDash14};
const char playerEffectTextureShDash15[] = {ASSET_playerEffectTextureShDash15};
const char playerEffectTextureShDash16[] = {ASSET_playerEffectTextureShDash16};
const char playerEffectTextureShDash17[] = {ASSET_playerEffectTextureShDash17};
const char playerEffectTextureShDash18[] = {ASSET_playerEffectTextureShDash18};
const char playerEffectTextureShDash19[] = {ASSET_playerEffectTextureShDash19};
const char playerEffectTextureShDash20[] = {ASSET_playerEffectTextureShDash20};
const char playerEffectTextureShDash21[] = {ASSET_playerEffectTextureShDash21};
const char playerEffectTextureShDash22[] = {ASSET_playerEffectTextureShDash22};
const char playerEffectTextureShDash23[] = {ASSET_playerEffectTextureShDash23};
const char playerEffectTextureLcharge03[] = {ASSET_playerEffectTextureLcharge03};
const char playerEffectTextureLcharge04[] = {ASSET_playerEffectTextureLcharge04};

CCL_INFO create_spin_charge_attack_trail_collision_shapes = {
    ASSET_create_spin_charge_attack_trail_collision_shapes};

NJS_POLYGON_VTX chaosControlBillboardVertices[4] = {
    {0.0f, 0.0f, 0.499900013f, 0xFF808080u},
    {0.0f, 480.0f, 0.499900013f, 0xFF808080u},
    {640.0f, 0.0f, 0.499900013f, 0xFF808080u},
    {640.0f, 480.0f, 0.499900013f, 0xFF808080u},
};

NJS_TEXTURE_VTX draw_rival_warp_effect_textured_vertices[4] = {
    {-64.0f, -64.0f, 0.0f, 0.0f, 0.0f, 0xFFFFFFFFu},
    {-64.0f, 64.0f, 0.0f, 0.0f, 1.0f, 0xFFFFFFFFu},
    {64.0f, -64.0f, 0.0f, 1.0f, 0.0f, 0xFFFFFFFFu},
    {64.0f, 64.0f, 0.0f, 1.0f, 1.0f, 0xFFFFFFFFu},
};

NJS_TEXTURE_VTX msjet_effect_disp_textured_vertices[4] = {
    {-16.0f, -16.0f, 0.0f, 0.0f, 0.0f, 0xFFFFFFFFu},
    {-16.0f, 16.0f, 0.0f, 0.0f, 1.0f, 0xFFFFFFFFu},
    {16.0f, -16.0f, 0.0f, 1.0f, 0.0f, 0xFFFFFFFFu},
    {16.0f, 16.0f, 0.0f, 1.0f, 1.0f, 0xFFFFFFFFu},
};

NJS_TEXLIST sonicEffectTextureList = {
#include "assets/main/sonicEffectTextureList.inc"
    sonicEffectTextureList_fields_0(player_effect_assets.textureNames0)};
NJS_TEXLIST shadowEffectTextureList = {
#include "assets/main/shadowEffectTextureList.inc"
    shadowEffectTextureList_fields_0(player_effect_assets.textureNames1)};
NJS_TEXLIST amyEffectTextureList = {
#include "assets/main/amyEffectTextureList.inc"
    amyEffectTextureList_fields_0(player_effect_assets.textureNames2)};
NJS_TEXLIST metalSonicEffectTextureList = {
#include "assets/main/metalSonicEffectTextureList.inc"
    metalSonicEffectTextureList_fields_0(player_effect_assets.textureNames3)};

task *metalSonicEffectTextureTask;
task *amyEffectTextureTask;
task *shadowEffectTextureTask;
task *sonicEffectTextureTask;

// TODO: match pooled resource addressing, remaining allocation joins and scheduling.

static inline task *create_effect(task_exec update)
{
    task *tp = CreateElementalTask(0, 3, update, player_effect_exec_text);
    if (!tp)
        return tp;
    {
        ModelEffectWork *work = MAlloc(sizeof(ModelEffectWork));
        if (!work) {
            DestroyTask(tp);
            tp = 0;
        } else
            tp->awp = (anywk *)work;
    }
    return tp;
}

void DrawPlayerAnimatedAttachment(s32 number, NJS_MATRIX *left, NJS_MATRIX *right)
{
    PlayerEffectAssets *assets = &player_effect_assets;
    sonicwk *player = (sonicwk *)playertp[number]->awp;
    NJS_CNK_OBJECT **object;

    njDisableFog();
    gjSetFog();
    njSetTexture(player->tlist);

    object = &playerObjectCatalog[530].obj;
    if (*object) {
        njPushMatrix(right);
        AnimateChunkMaterial((*object)->model, &assets->attachmentScroll.material,
                             sa2GameState.stageFrameCount);
        njCnkDrawDirectObject(*object);
        njPopMatrixEx();
    }

    object = &playerObjectCatalog[531].obj;
    if (*object) {
        njPushMatrix(right);
        chunkSubtractiveBlendEnabled = 1;
        njCnkDrawDirectMotion(
            *object, &assets->attachment.motion,
            (f32)(sa2GameState.stageFrameCount % assets->attachment.motion.nbFrame));
        chunkSubtractiveBlendEnabled = 0;
        njPopMatrixEx();
    }

    njEnableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

static inline void rotate_to_player_yaw(Angle playerYaw)
{
    Angle yaw = 0x8000 - playerYaw;

    njRotateY(NULL, yaw);
}

void DrawPlayerJet(s32 player, const NJS_MATRIX *matrix)
{
    PlayerEffectAssets *assets = &player_effect_assets;
    taskwk *work;

    njDisableFog();
    gjSetFog();
    if (GetPlayerCharacter(player) == PLNO_SONIC) {
        njSetTexture(&sonicEffectTextureList);
    } else {
        njSetTexture(&shadowEffectTextureList);
    }

    work = playertwp[player];
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateZ(NULL, work->ang.z);
    njRotateX(NULL, work->ang.x);
    rotate_to_player_yaw(work->ang.y);
    AnimateChunkMaterial(&assets->jet.model, &assets->jetScroll.material,
                         sa2GameState.stageFrameCount);
    njCnkDrawDirectObject(&assets->jet.object);
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

/* Original contains fused floating multiply/add instructions. */
static inline playerwk *GetJetPlayer(const JetTaskWork *work)
{
    task *player = playertp[work->player];
    return (playerwk *)player->awp;
}

static inline void ApplyJetVelocity(JetTaskWork *current, const playerwk *owner)
{
    NJS_VECTOR *velocity;
    f32 speed;

    velocity = &current->velocity;
    speed = 0.75f * current->size + njScalor(velocity);
    velocity->x = owner->root_vec.x * speed;
    velocity->y = owner->root_vec.y * speed;
    velocity->z = owner->root_vec.z * speed;
}

void CreateMSJetEffect(s32 player, s32 mode, f32 size)
{
    const playerwk *owner;
    JetTaskWork *current;
    JetTaskWork *work;
    task *parent;
    task *created;
    NJS_VECTOR *forward;

    parent = playertp[player];
    if (parent != NULL) {
        created = CreateChildTask(2, MSJetExecutor, parent);
    } else {
        created = CreateElementalTask(2, 3, MSJetExecutor, player_effect_msjetexecutor_text);
    }

    if (created != NULL) {
        work = (JetTaskWork *)created->twp;
        work->player = player;
        work->size = size;
        work->mode = (s8)mode;
        forward = &work->velocity;
        InitializeMSJetEffect(created);
        forward->x = 1.75f + work->size;
        forward->y = 0.0f;
        forward->z = 0.0f;

        current = (JetTaskWork *)created->twp;
        owner = GetJetPlayer(current);
        ApplyJetVelocity(current, owner);
        work->texture = (u8)(s8)(3.99f * (3.0517578e-05f * (f32)rand()));
    }
}

/* Original contains fused floating multiply/add instructions. */
void InitializeMSJetEffect(task *tp)
{
    JetTaskWork *work = (JetTaskWork *)tp->twp;
    work->opacity = 1.0f;
    switch (work->mode) {
    case 3:
        work->fadeRate = 0.25f;
        work->size *= 0.015f * (3.0517578e-05f * (float)rand()) + 0.07f;
        break;
    case 0:
        work->fadeRate = 0.19f;
        work->size = 0.02f * (3.0517578e-05f * (float)rand()) + 0.04f;
        break;
    case 1:
        work->fadeRate = 0.14f;
        work->size = 0.024f * (3.0517578e-05f * (float)rand()) + 0.07f;
        break;
    default:
        work->fadeRate = 0.1f;
        work->size = 0.02f * (3.0517578e-05f * (float)rand()) + 0.05f;
        break;
    }
    tp->dest = MSJetEffectDest;
    tp->disp_dely = MSJetEffectDisp;
}

/* Original contains fused floating multiply/add instructions. */
void MSJetExecutor(task *tp)
{
    f32 opacity;
    JetTaskWork *work = (JetTaskWork *)tp->twp;

    if (!tp->ptp && CheckRangeOut(tp)) {
        return;
    }
    if ((s32)sa2GameState.controllerAndMenuBytes[5] == 1) {
        FreeTask(tp);
        tp->disp_dely = NULL;
        return;
    }
    if ((opacity = work->opacity) <= 0.05f) {
        DestroyTask(tp);
        return;
    }
    if (!(sa2GameState.timeStopMask & (1 << work->player))) {
        NJS_VECTOR *offset;
        playerwk *player;
        JetTaskWork *current;
        f32 distance;

        work->opacity = opacity - work->fadeRate;
        if ((opacity = work->opacity) < 0.0f) {
            work->opacity = 0.0f;
        }

        current = (JetTaskWork *)tp->twp;
        offset = &current->velocity;
        player = (playerwk *)playertp[current->player]->awp;
        distance = 0.75f * current->size + njScalor(offset);
        offset->x = player->root_vec.x * distance;
        offset->y = player->root_vec.y * distance;
        offset->z = player->root_vec.z * distance;
        ++work->timer;
    }
}

void MSJetEffectDest(task *tp)
{
}

void MSJetEffectDisp(task *tp)
{
    JetTaskWork *work = (JetTaskWork *)tp->twp;
    f32 scale = work->size;
    sonicwk *player = (sonicwk *)playertp[work->player]->awp;
    /* Original groups delayed draws by the ordinary display slot (+0x14). */
    if (tp->ptp->ctp == tp || tp->last->disp != MSJetEffectDisp) {
        njDisableFog();
        gjSetFog();
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 10);
        njSetTexture(player->tlist);
        njPushMatrixEx();
    }
    {
        JetTaskWork *current = (JetTaskWork *)tp->twp;
        const NJS_VECTOR *velocity = &current->velocity;
        task *playerTask = playertp[current->player];
        const playerwk *owner = (const playerwk *)playerTask->awp;
        current->position = owner->root_pos;
        njAddVector(&current->position, velocity);
    }
    if ((s8)sa2GameState.controllerAndMenuBytes[0x49 - 0x3E] == 0) {
        u32 level = (u32)(255.0f * work->opacity);
        u32 color;
        NJS_TEXTURE_VTX *quadEnd = &msjet_effect_disp_textured_vertices[4];
        color = level << 24;
        color = color | (level << 16) | (level << 8) | level;
        quadEnd[-4].col = color;
        quadEnd[-3].col = color;
        quadEnd[-2].col = color;
        quadEnd[-1].col = color;
        njSetTextureNum(work->texture + 9);
        njTranslateEx(&work->position);
        njScale(NULL, scale, scale, scale);
        njRotateEx(&pCameraLocations[CurrentCameraNumber]->ang, 0);
        njDrawTexture3DEx(msjet_effect_disp_textured_vertices, 4, 1);
    }
    if (tp->ptp->ctp->last == tp || tp->next->disp != MSJetEffectDisp) {
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
        njEnableFog();
        gjSetFog();
        njPopMatrixEx();
        return;
    }
    njPopMatrixEx();
    njPushMatrixEx();
}

const char player_effect_exec_text[5] = {ASSET_player_effect_exec_text};

void CreateRivalWarpEffect(s32 playerIndex, const NJS_POINT3 *position)
{
    task *tp;

    if ((tp = create_effect(RivalWarpEffectExec)) != NULL) {
        ModelEffectWork *work = (ModelEffectWork *)tp->awp;
        playerwk *player = (playerwk *)playertp[playerIndex]->awp;

        tp->disp_dely = RivalWarpEffectDisp;
        work->player = playerIndex;
        if (position != NULL) {
            work->mode = 1;
            work->position = *position;
        }
        work->ticks = 60;
        if (player->basechar == PLNO_SONIC) {
            work->object = playerObjectCatalog[29].obj;
        } else if (player->basechar == PLNO_SHADOW) {
            work->object = playerObjectCatalog[102].obj;
        } else {
            work->object = NULL;
        }
        if (player->basechar == PLNO_SONIC) {
            work->textures = sonicEffectTextureList;
        } else {
            work->textures = shadowEffectTextureList;
        }
        work->scale = 1.0f;
    }
}

void RivalWarpEffectDisp(task *tp)
{
    ModelEffectWork *work = (ModelEffectWork *)tp->awp;
    if (!work->mode) {
        playerwk *player = (playerwk *)playertp[work->player]->awp;
        work->position = player->root_pos;
    }
    DrawRivalWarpEffect(work);
}

/* Original contains fused floating multiply/add instructions. */
void RivalWarpEffectExec(task *tp)
{
    ModelEffectWork *work = (ModelEffectWork *)tp->awp;
    if ((playerpwp[work->player]->item & 0x4000) || work->ticks-- < 0) {
        FreeTask(tp);
        return;
    }
    work->scale = 0.6f * (3.0517578e-05f * (f32)rand()) + 0.7f;
}

void DrawRivalWarpEffect(ModelEffectWork *work)
{
    f32 scale;
    f32 age;
    s32 elapsed;
    NJS_CNK_OBJECT *object;

    elapsed = 0x3C - work->ticks;
    age = (f32)elapsed;
    if ((f32)elapsed < 0.0f || age > 6e+01f) {
        return;
    }
    if ((object = work->object) != 0) {
        njDisableFog();
        gjSetFog();
        njPushMatrixEx();
        njSetTexture(&work->textures);
        njTranslateEx(&work->position);
        if (__fabsf(njFraction(age)) < 0.1f) {
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 0xA);
            njPushMatrixEx();
            njSetTextureNum(0x23);
            njRotateY(0, -camera_system_work[0].campos[0].ang.y);
            njRotateX(0, -camera_system_work[0].campos[0].ang.x);
            njRotateZ(0, -camera_system_work[0].campos[0].ang.z);
            njRotateZ(0, (s32)(1299544.0f * work->scale));
            scale = work->scale;
            njScale(0, scale, scale, scale);
            njDrawTexture3DEx(draw_rival_warp_effect_textured_vertices, 4, 1);
            njPopMatrixEx();
            __njColorBlendingMode(0, 8);
            __njColorBlendingMode(1, 6);
        }
        njPushMatrixEx();
        if ((age > 0.0f) && (age < 5.0f)) {
            f32 phaseScale = 0.2f * age;
            njRotateZ(0, 0x4000);
            njScale(0, phaseScale, 1.0f, phaseScale);
            njCnkDrawCachedObject(object);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        if ((age > 3.0f) && (age < 11.0f)) {
            f32 phaseScale = 0.4f * (age - 3.0f);
            njRotateX(0, 0x2000);
            njScale(0, phaseScale, 1.0f, phaseScale);
            njCnkDrawCachedObject(object);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        if ((age > 8.0f) && (age < 16.0f)) {
            f32 phaseScale = 0.7f * (age - 8.0f);
            njRotateX(0, 0x2000);
            njRotateY(0, 0x4000);
            njScale(0, phaseScale, 1.0f, phaseScale);
            njCnkDrawCachedObject(object);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        if ((age > 11.0f) && (age < 16.0f)) {
            f32 phaseScale = 0.3f * (age - 11.0f);
            njRotateZ(0, 0x3000);
            njRotateY(0, 0x4000);
            njScale(0, phaseScale, 1.0f, phaseScale);
            njCnkDrawCachedObject(object);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        if ((age > 15.0f) && (age < 25.0f)) {
            f32 phaseScale = 0.3f * (age - 15.0f);
            njRotateZ(0, 0x3800);
            njScale(0, phaseScale, 1.0f, phaseScale);
            njCnkDrawCachedObject(object);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        if ((age > 2e+01f) && (age < 3e+01f)) {
            f32 phaseScale = 0.2f * (age - 2e+01f);
            njRotateZ(0, 0xE000);
            njRotateY(0, 0x2000);
            njScale(0, phaseScale, 1.0f, phaseScale);
            njCnkDrawCachedObject(object);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        if ((age > 35.0f) && (age < 5e+01f)) {
            f32 phaseScale = 0.5f * (age - 35.0f);
            njRotateZ(0, 0x4000);
            njRotateY(0, 0xF000);
            njScale(0, phaseScale, 1.0f, phaseScale);
            njCnkDrawCachedObject(object);
            njPopMatrixEx();
            njPushMatrixEx();
        }
        njPopMatrix(2);
        njEnableFog();
        gjSetFog();
    }
}

void CreateChaosControlEffect(int player)
{
    task *tp = CreateElementalTask(IM_AWK, 0, SonicEffectChaosControlEffectExecutor,
                                   player_effect_soniceffectchaoscontroleffectexecutor_text);
    if (tp) {
        tp->disp_dely = SonicEffectChaosControlEffectExecutor_DisplayDelayed;
        tp->awp->work.sb[0] = player;
        tp->awp->work.sw[1] = 60;
    }
}

void SonicEffectChaosControlEffectExecutor_DisplayDelayed(task *tp)
{
    playerwk *player = (playerwk *)playertp[tp->awp->work.sb[0]]->awp;
    Float frame = player->m.nframe;
    if (frame >= 16.0f) {
        if ((int)(Uint8)player->character == 8)
            DrawChaosControlEffect(player, &player->user1_pos, frame - 16.0f);
        else if ((int)(Uint8)player->basechar == 1)
            DrawChaosControlEffect(player, &player->lefthand_pos, frame - 16.0f);
        else
            DrawChaosControlEffect(player, &player->righthand_pos, frame - 16.0f);
        tp->awp->work.f[1] = floorf(frame);
    }
}

void SonicEffectChaosControlEffectExecutor(task *tp)
{
    anywk *work = tp->awp;
    if ((playerpwp[work->work.sb[0]]->item & 0x4000) || work->work.sw[1]-- < 0)
        FreeTask(tp);
}

void DrawChaosControlEffect(playerwk *player, NJS_POINT3 *point, f32 frame)
{
    NJS_CNK_OBJECT *object;
    if (frame < 0.0f || frame > 6e+01f)
        return;
    if (!player->basechar)
        object = playerObjectCatalog[0x1D].obj;
    else if (player->basechar == 1)
        object = playerObjectCatalog[0x66].obj;
    else
        return;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    if (!player->basechar)
        njSetTexture(&sonicEffectTextureList);
    else
        njSetTexture(&shadowEffectTextureList);
    njTranslateEx(point);
    if (__fabsf(njFraction(frame)) < 0.1f) {
        __njColorBlendingMode(0, 5);
        __njColorBlendingMode(1, 11);
        chDrawBillboardColorRectangle(chaosControlBillboardVertices, 4, 1);
        __njColorBlendingMode(0, 8);
        __njColorBlendingMode(1, 6);
    }
    if (frame > 0.0f && frame < 5.0f) {
        const f32 scale = 0.02f * frame;
        njRotateZ(0, 0x4000);
        njScale(0, scale, 1.0f, scale);
        njCnkDrawCachedObject(object);
        njPopMatrixEx();
        njPushMatrixEx();
    }
    if (frame > 3.0f && frame < 11.0f) {
        const f32 scale = 0.04f * (frame - 3.0f);
        njRotateX(0, 0x2000);
        njScale(0, scale, 1.0f, scale);
        njCnkDrawCachedObject(object);
        njPopMatrixEx();
        njPushMatrixEx();
    }
    if (frame > 8.0f && frame < 16.0f) {
        const f32 scale = 0.07f * (frame - 8.0f);
        njRotateX(0, 0x2000);
        njRotateY(0, 0x4000);
        njScale(0, scale, 1.0f, scale);
        njCnkDrawCachedObject(object);
        njPopMatrixEx();
        njPushMatrixEx();
    }
    if (frame > 11.0f && frame < 16.0f) {
        const f32 scale = 0.03f * (frame - 11.0f);
        njRotateZ(0, 0x3000);
        njRotateY(0, 0x4000);
        njScale(0, scale, 1.0f, scale);
        njCnkDrawCachedObject(object);
        njPopMatrixEx();
        njPushMatrixEx();
    }
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}

/* Original uses grouped stmw/lmw saves here. */
/* Original contains fused floating multiply/add instructions. */
static inline task *CreatePlayerTrailTask(task_exec update)
{
    task *tp = CreateElementalTask(IM_TWK, LEV_3, update, player_effect_exec_text);
    TrailMesh *mesh;

    if (tp == NULL)
        return tp;

    mesh = MAlloc(sizeof(*mesh));
    if (mesh == NULL) {
        DestroyTask(tp);
        return NULL;
    }

    tp->awp = (anywk *)mesh;
    return tp;
}

static inline Angle SamplePlayerTrailAngle(f32 span)
{
    return (Angle)(span * njRandom());
}

void CreateLightSpinChargeTrail(s32 index)
{
    task *created = CreatePlayerTrailTask(LightSpinChargeTrailExec);

    if (created != NULL) {
        taskwk *work;
        TrailMesh *mesh;
        NJS_TEXTURE_VTX *vertices;
        taskwk *owner;
        f32 radius;
        f32 sinPitch;
        f32 sinYaw;
        f32 cosPitch;
        f32 cosYaw;
        f32 inner;
        Angle pitch;
        Angle yaw;

        mesh = (TrailMesh *)created->awp;
        work = created->twp;
        vertices = mesh->vertices;
        work->smode = (s8)index;
        owner = playertwp[index];

        work->scl.x = radius = 1.5f * njRandom() + 3.0f;
        pitch = work->ang.x = SamplePlayerTrailAngle(12288.0f) - 0x800;
        yaw = work->ang.y = SamplePlayerTrailAngle(65536.0f);
        sinPitch = njSin(pitch);
        sinYaw = njSin(yaw);
        cosPitch = njCos(pitch);
        cosYaw = njCos(yaw);
        work->ang.z = SamplePlayerTrailAngle(1536.0f) + 0x400;
        if (GetPlayerCharacter(index) == PLNO_SHADOW)
            work->ang.z = -work->ang.z;

        {
            NJS_POINT3 center;

            center.x = 0.5f * (owner->pos.x + owner->cwp->info->center.x);
            center.y = 0.5f * (owner->pos.y + owner->cwp->info->center.y);
            center.z = 0.5f * (owner->pos.z + owner->cwp->info->center.z);
            work->pos.x = cosPitch * (radius * sinYaw) + center.x;
            work->pos.z = cosPitch * (radius * cosYaw) + center.z;
            work->pos.y = radius * sinPitch + center.y;

            vertices[0].x = work->pos.x;
            vertices[0].y = work->pos.y;
            vertices[0].z = work->pos.z;
            vertices[0].u = 0.0f;
            vertices[0].v = 0.0f;
            vertices[0].col = 0xFFFFFFFF;

            inner = radius - 1.5f;
            vertices[1].x = cosPitch * (inner * sinYaw) + center.x;
            vertices[1].z = cosPitch * (inner * cosYaw) + center.z;
            vertices[1].y = inner * sinPitch + center.y;
            vertices[1].u = 0.0f;
            vertices[1].v = 1.0f;
            vertices[1].col = 0xFFFFFFFF;
        }

        work->mode = 0;
        work->btimer = 2;
        work->wtimer = 32;
        created->disp_dely = LightSpinChargeTrailDisp;
    }
}

/* Original uses grouped stmw/lmw saves here. */
/* Original contains fused floating multiply/add instructions. */
void LightSpinChargeTrailExec(task *tp)
{
    taskwk *work = tp->twp;
    TrailMesh *mesh = (TrailMesh *)tp->awp;
    taskwk *owner = playertwp[work->smode];

    if (owner == NULL) {
        FreeTask(tp);
        return;
    }
    {
        f32 x;
        f32 y;
        f32 z;
        f32 radius;
        f32 sinPitch;
        f32 sinYaw;
        f32 cosPitch;
        f32 cosYaw;
        Angle pitch;
        Angle yaw;
        NJS_TEXTURE_VTX *vertex;
        s32 i;
        f32 atlasLeft;
        f32 atlasRight;
        f32 drift = 0.2f * (f32)work->btimer;

        x = 0.5f * (owner->pos.x + owner->cwp->info->center.x) - activeLandGravityVector.x * drift;
        y = 0.5f * (owner->pos.y + owner->cwp->info->center.y) - activeLandGravityVector.y * drift;
        z = 0.5f * (owner->pos.z + owner->cwp->info->center.z) - activeLandGravityVector.z * drift;
        radius = work->scl.x = 1.01f * work->scl.x;
        pitch = work->ang.x;
        yaw = (work->ang.y += work->ang.z);
        sinPitch = njSin(pitch);
        sinYaw = njSin(yaw);
        cosPitch = njCos(pitch);
        cosYaw = njCos(yaw);

        work->pos.x = cosPitch * (radius * sinYaw) + x;
        work->pos.z = cosPitch * (radius * cosYaw) + z;
        work->pos.y = radius * sinPitch + y;
        vertex = &mesh->vertices[work->btimer];
        atlasLeft = 0.4375f;
        atlasRight = 0.5625f;
        for (i = 0; i < 2; ++i, ++vertex) {
            if (work->btimer & 1)
                radius -= 0.4f;
            vertex->x = cosPitch * (radius * sinYaw) + x;
            vertex->z = cosPitch * (radius * cosYaw) + z;
            vertex->y = radius * sinPitch + y;
            vertex->col = 0xFFFFFFFF;
            if (work->btimer == work->wtimer - 1) {
                vertex->u = 1.0f;
                vertex->v = 1.0f;
            } else if (work->btimer == work->wtimer - 2) {
                vertex->u = 1.0f;
                vertex->v = 0.0f;
            } else {
                switch (work->btimer & 3) {
                case 2:
                    vertex->u = atlasLeft;
                    vertex->v = 0.0f;
                    break;
                case 3:
                    vertex->u = atlasLeft;
                    vertex->v = 1.0f;
                    break;
                case 0:
                    vertex->u = atlasRight;
                    vertex->v = 0.0f;
                    break;
                case 1:
                    vertex->u = atlasRight;
                    vertex->v = 1.0f;
                    break;
                }
            }
            ++work->btimer;
        }
        if (work->btimer >= work->wtimer)
            tp->exec = FadePlayerTrailExec;
    }
}

/* Original uses grouped stmw/lmw saves here. */
/* Original contains fused floating multiply/add instructions. */
void CreateSpinChargeAttackTrail(s32 index)
{
    task *created = CreatePlayerTrailTask(SpinChargeAttackTrailExec);

    if (created != NULL) {
        taskwk *work;
        TrailMesh *mesh;
        NJS_TEXTURE_VTX *vertices;
        taskwk *owner;
        f32 radius;
        f32 sinPitch;
        f32 sinYaw;
        f32 cosPitch;
        f32 cosYaw;
        f32 inner;
        Angle pitch;
        Angle yaw;

        mesh = (TrailMesh *)created->awp;
        work = created->twp;
        vertices = mesh->vertices;
        work->smode = (s8)index;
        owner = playertwp[index];

        work->id = 5;
        work->scl.x = radius = 15.0f * njRandom() + 25.0f;
        pitch = work->ang.x = SamplePlayerTrailAngle(12288.0f) - 0x800;
        yaw = work->ang.y = SamplePlayerTrailAngle(65536.0f);
        sinPitch = njSin(pitch);
        sinYaw = njSin(yaw);
        cosPitch = njCos(pitch);
        cosYaw = njCos(yaw);
        work->ang.z = SamplePlayerTrailAngle(1536.0f) + 0x400;

        {
            NJS_POINT3 center;

            center.x = 0.5f * (owner->pos.x + owner->cwp->info->center.x);
            center.y = 0.5f * (owner->pos.y + owner->cwp->info->center.y);
            center.z = 0.5f * (owner->pos.z + owner->cwp->info->center.z);
            work->pos.x = cosPitch * (radius * sinYaw) + center.x;
            work->pos.z = cosPitch * (radius * cosYaw) + center.z;
            work->pos.y = radius * sinPitch + center.y;

            vertices[0].x = work->pos.x;
            vertices[0].y = work->pos.y;
            vertices[0].z = work->pos.z;
            vertices[0].u = 0.0f;
            vertices[0].v = 0.0f;
            vertices[0].col = 0xFFFFFFFF;

            inner = radius - 1.5f;
            vertices[1].x = cosPitch * (inner * sinYaw) + center.x;
            vertices[1].z = cosPitch * (inner * cosYaw) + center.z;
            vertices[1].y = inner * sinPitch + center.y;
            vertices[1].u = 0.0f;
            vertices[1].v = 1.0f;
            vertices[1].col = 0xFFFFFFFF;
        }

        work->mode = 0;
        work->btimer = 2;
        work->wtimer = 32;
        CCL_Init(created, &create_spin_charge_attack_trail_collision_shapes, 1, 1);
        created->disp_dely = SpinChargeAttackTrailDisp;
    }
}

/* Original uses grouped stmw/lmw saves here. */
/* Original contains fused floating multiply/add instructions. */
void SpinChargeAttackTrailExec(task *tp)
{
    taskwk *work = tp->twp;
    TrailMesh *mesh = (TrailMesh *)tp->awp;
    taskwk *owner = playertwp[work->smode];

    if (owner == NULL) {
        FreeTask(tp);
        return;
    }
    {
        f32 x;
        f32 y;
        f32 z;
        f32 radius;
        f32 sinPitch;
        f32 sinYaw;
        f32 cosPitch;
        f32 cosYaw;
        Angle pitch;
        Angle yaw;
        NJS_TEXTURE_VTX *vertex;
        s32 i;
        f32 atlasLeft;
        f32 atlasRight;

        x = 0.5f * (owner->pos.x + owner->cwp->info->center.x);
        y = 0.5f * (owner->pos.y + owner->cwp->info->center.y);
        z = 0.5f * (owner->pos.z + owner->cwp->info->center.z);
        radius = work->scl.x = 0.85f * work->scl.x;
        pitch = work->ang.x;
        yaw = (work->ang.y += work->ang.z);
        sinPitch = njSin(pitch);
        sinYaw = njSin(yaw);
        cosPitch = njCos(pitch);
        cosYaw = njCos(yaw);

        work->pos.x = cosPitch * (radius * sinYaw) + x;
        work->pos.z = cosPitch * (radius * cosYaw) + z;
        work->pos.y = radius * sinPitch + y;
        vertex = &mesh->vertices[work->btimer];
        atlasLeft = 0.4375f;
        atlasRight = 0.5625f;
        for (i = 0; i < 2; ++i, ++vertex) {
            if (work->btimer & 1)
                radius -= 0.8f;
            vertex->x = cosPitch * (radius * sinYaw) + x;
            vertex->z = cosPitch * (radius * cosYaw) + z;
            vertex->y = radius * sinPitch + y;
            vertex->col = 0xFFFFFFFF;
            if (work->btimer == work->wtimer - 1) {
                vertex->u = 1.0f;
                vertex->v = 1.0f;
            } else if (work->btimer == work->wtimer - 2) {
                vertex->u = 1.0f;
                vertex->v = 0.0f;
            } else {
                switch (work->btimer & 3) {
                case 2:
                    vertex->u = atlasLeft;
                    vertex->v = 0.0f;
                    break;
                case 3:
                    vertex->u = atlasLeft;
                    vertex->v = 1.0f;
                    break;
                case 0:
                    vertex->u = atlasRight;
                    vertex->v = 0.0f;
                    break;
                case 1:
                    vertex->u = atlasRight;
                    vertex->v = 1.0f;
                    break;
                }
            }
            ++work->btimer;
        }
        if (work->btimer >= work->wtimer)
            tp->exec = FadePlayerTrailExec;
        else if (tp->twp->cwp)
            CCL_Entry(tp);
    }
}

void LightSpinChargeTrailDisp(task *tp)
{
    PlayerEffectAssets *assets = &player_effect_assets;
    NJS_TEXLIST **textureList;
    TrailMesh *mesh = (TrailMesh *)tp->awp;
    taskwk *work = tp->twp;

    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);

    if (GetPlayerCharacter(work->smode) == PLNO_SONIC) {
        assets->trail.outer.tlist = &sonicEffectTextureList;
    } else {
        assets->trail.outer.tlist = &shadowEffectTextureList;
    }
    textureList = &assets->trail.outer.tlist;
    njSetTexture(*textureList);

    if (work->btimer < work->wtimer) {
        assets->trail.outer.p = work->pos;
        gjDrawWorldBillboard(&assets->trail.outer, 0, 0x30);
    }
    if (work->btimer > 3) {
        njSetTexture(*textureList);
        njSetTextureNum(0x19);
        gjBeginTexturedStripDraw(1);
        gjDrawTexturedStrip(mesh->vertices, work->btimer);
        gjEndTexturedStripDraw();
    }

    njEnableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

void SpinChargeAttackTrailDisp(task *tp)
{
    PlayerEffectAssets *assets = &player_effect_assets;
    NJS_TEXLIST **textureList;
    TrailMesh *mesh = (TrailMesh *)tp->awp;
    taskwk *work = tp->twp;

    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);

    if (GetPlayerCharacter(work->smode) == PLNO_SONIC) {
        assets->trail.inner.tlist = &sonicEffectTextureList;
    } else {
        assets->trail.inner.tlist = &shadowEffectTextureList;
    }
    textureList = &assets->trail.inner.tlist;
    njSetTexture(*textureList);

    if (work->btimer < work->wtimer) {
        assets->trail.inner.p = work->pos;
        gjDrawWorldBillboard(&assets->trail.inner, 0, 0x30);
    }
    if (work->btimer > 3) {
        njSetTexture(*textureList);
        njSetTextureNum(0x19);
        gjBeginTexturedStripDraw(1);
        gjDrawTexturedStrip(mesh->vertices, work->btimer);
        gjEndTexturedStripDraw();
    }

    njEnableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}

void FadePlayerTrailExec(task *tp)
{
    const taskwk *work = tp->twp;
    const u32 alphaStep = 0x08000000U;
    TrailMesh *mesh = (TrailMesh *)tp->awp;
    s32 count = work->btimer;
    NJS_TEXTURE_VTX *vertex = mesh->vertices;
    for (; count > 0; --count, ++vertex) {
        u32 color = vertex->col;

        if (color > alphaStep) {
            vertex->col = color - alphaStep;
        } else {
            FreeTask(tp);
            tp->disp_dely = NULL;
            break;
        }
    }
}

/* Original contains fused floating multiply/add instructions. */
void CreateSomersaultParticle(s32 index)
{
    task *tp;
    if ((tp = create_effect(SomersaultParticleExec))) {
        SpriteParticleWork *work = (SpriteParticleWork *)tp->awp;
        work->player = (s8)index;
        work->ticks = (4.0f * (3.0517578e-05f * (f32)rand()));
        work->mode = 0;
        work->position = playerpwp[index]->root_pos;
        work->position.x += 1.5f - 3.0f * (3.0517578e-05f * (f32)rand());
        work->position.y += 1.5f - 3.0f * (3.0517578e-05f * (f32)rand());
        work->position.z += 1.5f - 3.0f * (3.0517578e-05f * (f32)rand());
        work->scale = 0.08f * (3.0517578e-05f * (f32)rand()) + 0.12f;
        work->velocity = playermwp[index]->spd;
        njUnitVector(&work->velocity);
        work->velocity.x *= -0.3f;
        work->velocity.y *= -0.3f;
        work->velocity.z *= -0.3f;
        work->velocity.x += 0.1f - 0.05f * (3.0517578e-05f * (f32)rand());
        work->velocity.y += 0.1f - 0.05f * (3.0517578e-05f * (f32)rand());
        work->velocity.z += 0.1f - 0.05f * (3.0517578e-05f * (f32)rand());
        tp->dest = SomersaultParticleDest;
        tp->disp_dely = SomersaultParticleDisp;
    }
}

void SomersaultParticleExec(task *tp)
{
    SpriteParticleWork *work = (SpriteParticleWork *)tp->awp;
    if (++work->ticks >= 14) {
        FreeTask(tp);
        tp->disp_dely = 0;
    } else {
        work->scale *= 1.015f;
        njAddVector(&work->position, &work->velocity);
        work->velocity.x *= 0.95f;
        work->velocity.y *= 0.95f;
        work->velocity.z *= 0.95f;
    }
}

void SomersaultParticleDest(task *tp)
{
}

void SomersaultParticleDisp(task *tp)
{
    PlayerEffectAssets *assets = &player_effect_assets;
    SpriteParticleWork *work = (SpriteParticleWork *)tp->awp;

    if (playerpwp[work->player]->basechar == PLNO_SONIC) {
        assets->particle.sprite.tlist = &sonicEffectTextureList;
    } else {
        assets->particle.sprite.tlist = &shadowEffectTextureList;
    }
    assets->particle.animation.texid = (work->ticks >> 1) + 28;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njSetTexture(assets->particle.sprite.tlist);
    assets->particle.sprite.sx = assets->particle.sprite.sy = work->scale;
    assets->particle.sprite.p = work->position;
    gjDrawWorldBillboard(&assets->particle.sprite, 0, 0x30);
}

void CreateSpinDashModelTrail(s32 player)
{
    task *tp;

    if ((tp = create_effect(SpinDashModelTrailExec)) != NULL) {
        ModelEffectWork *work = (ModelEffectWork *)tp->awp;
        work->player = player;
        work->ticks = 0;
        work->mode = 0;
        CopySpinDashTrailModel(tp);
    }
}

/* Original uses grouped stmw/lmw saves here. */
void CopySpinDashTrailModel(task *tp)
{
    ModelEffectWork *w = (ModelEffectWork *)tp->awp;
    NJS_CNK_OBJECT *object;
    NJS_CNK_OBJECT *original;
    s32 count;
    s32 vertexBytes;
    playerwk *p;
    object = (NJS_CNK_OBJECT *)MAlloc(sizeof(NJS_CNK_OBJECT));
    if (!object) {
        FreeTask(tp);
        return;
    }
    p = playerpwp[w->player];
    if (p->character == 8)
        original = playerObjectCatalog[20].obj;
    else if (p->character == 12)
        original = playerObjectCatalog[437].obj;
    else if (p->basechar == 0)
        original = playerObjectCatalog[20].obj;
    else
        original = playerObjectCatalog[85].obj;
    *object = *original;
    w->object = object;
    if (!(object->model = (NJS_CNK_MODEL *)MAlloc(sizeof(NJS_CNK_MODEL)))) {
        syFree(object);
        FreeTask(tp);
        return;
    }
    *object->model = *original->model;
    vertexBytes = ((u32)original->model->vlist[1] >> 16) * 16 + 12;
    count = (u32)original->model->vlist[1] >> 16;
    if (!(object->model->vlist = (s32 *)MAlloc(vertexBytes))) {
        syFree(object->model);
        syFree(object);
        FreeTask(tp);
        return;
    }
    njMemCopy4(object->model->vlist, original->model->vlist, count * 4 + 3);
    if (playertwp[w->player] && playertwp[w->player]->cwp)
        w->position = playertwp[w->player]->cwp->info->center;
    tp->dest = FreeSpinDashTrailModel;
    tp->disp_dely = SpinDashModelTrailDisp;
}

void FreeSpinDashTrailModel(task *tp)
{
    ModelEffectWork *work = (ModelEffectWork *)tp->awp;
    if (work->object->model->vlist) {
        syFree(work->object->model->vlist);
        work->object->model->vlist = 0;
    }
    if (work->object->model) {
        syFree(work->object->model);
        work->object->model = 0;
    }
    if (work->object) {
        syFree(work->object);
        work->object = 0;
    }
}

static inline void PushModelEffectTransform(const ModelEffectWork *work, NJS_VECTOR *center,
                                            Angle yaw, Angle pitch)
{
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(center);
    njRotateY(NULL, yaw);
    njRotateZ(NULL, pitch);
    njScale(NULL, work->scale, 1.0f, 1.0f);
}

typedef struct CnkDiffuseStream {
    u32 header;
    u32 range;
    CnkDiffuseVertex vertices[];
} CnkDiffuseStream;

static_assert(offsetof(CnkDiffuseStream, vertices) == 8);

static inline void InitializeModelEffectVertices(task *tp, ModelEffectWork *work,
                                                 NJS_VECTOR *center, NJS_VECTOR *delta)
{
    Angle pitch;
    Angle yaw;
    sonicwk *sonic;
    NJS_CNK_MODEL *effectModel;
    f32 initialDistance;
    CnkDiffuseStream *vertexList;
    s32 vertexIndex;
    CnkDiffuseVertex *vertex;
    taskwk *initialPlayerTaskWork;
    u32 vertexCount;
    u8 sonicFlags;

    *delta = work->position;
    initialPlayerTaskWork = playertwp[work->player];
    if (initialPlayerTaskWork != NULL && initialPlayerTaskWork->cwp != NULL)
        *center = initialPlayerTaskWork->cwp->info->center;
    // DEV: original bug - missing player collision leaves the first center unwritten.
    njSubVector(delta, center);
    initialDistance = njScalor(delta);
    // DEV: original bug - zero displacement leaves yaw and pitch unwritten before rotation.
    if (initialDistance != 0.0f) {
        // DEV: original bug - unordered trig results are cast directly to Angle.
        yaw = (s32)(10430.38043493439 * atan2f(-delta->z, delta->x));
        pitch = (s32)(10430.38043493439 * asinf(delta->y / initialDistance));
    }
    work->scale = njScalor(delta) / 8.0f;
    if (work->scale >= 5.0f) {
        FreeTask(tp);
        return;
    }
    njPushMatrixEx();
    njUnitMatrix(NULL);
    njTranslateEx(center);
    njRotateY(NULL, yaw);
    njRotateZ(NULL, pitch);
    njScale(NULL, work->scale, 1.0f, 1.0f);
    vertexIndex = 0;
    vertexList = (CnkDiffuseStream *)work->object->model->vlist;
    vertex = vertexList->vertices;
    vertexCount = vertexList->range >> 16;
    while (vertexIndex < (s32)vertexCount) {
        njCalcPoint(NULL, &vertex->position, &vertex->position);
        ++vertex;
        vertexIndex += 1;
    }
    njPopMatrixEx();
    sonic = (sonicwk *)playertp[work->player]->awp;
    sonicFlags = sonic->actionStateBytes[0];
    if ((((s8)sonicFlags & 4) && !((s8)sonicFlags & 2)) || !(sonic->actionStateBytes[0] & 4)) {
        work->mode = 2;
    }
    work->position = *center;
    effectModel = work->object->model;
    effectModel->center = work->position;
    work->object->model->r = 12.0f * work->scale;
}

void SpinDashModelTrailExec(task *tp)
{
    ModelEffectWork *work;
    s16 currentTicks;
    s16 previousTicks;
    NJS_VECTOR firstDelta;
    NJS_VECTOR firstCenter;
    u8 betweenPhases[16]; // stack padding
    NJS_VECTOR nextDelta;
    NJS_VECTOR nextCenter;
    u8 frameBottom[28]; // stack padding

    work = (ModelEffectWork *)tp->awp;
    previousTicks = work->ticks;
    work->ticks = previousTicks + 1;
    if (previousTicks >= 0x14) {
        tp->disp_dely = NULL;
        FreeTask(tp);
        return;
    }
    if (((s32)(u8)work->mode == 2) && ((s16)work->ticks >= 0x13)) {
        FreeTask(tp);
        return;
    }
    currentTicks = work->ticks;
    if (currentTicks <= 1) {
        InitializeModelEffectVertices(tp, work, &firstCenter, &firstDelta);
    } else if (currentTicks == 2) {
        Angle yaw;
        Angle pitch;
        f32 currentDistance;
        playerwk *playerWork;
        s32 *pairedVertexList;
        s32 pairCount;
        const CnkDiffuseVertex *sourceVertices;
        s32 pairIndex;
        CnkDiffuseVertex *destinationVertices;
        taskwk *currentPlayerTaskWork;
        s8 characterId;

        currentPlayerTaskWork = playertwp[work->player];
        if (currentPlayerTaskWork == NULL)
            return;
        if (currentPlayerTaskWork != NULL && currentPlayerTaskWork->cwp != NULL)
            nextCenter = currentPlayerTaskWork->cwp->info->center;
        nextDelta = work->position;
        // DEV: original bug - a present player with no collision leaves the paired &nextCenter unwritten.
        njSubVector(&nextDelta, &nextCenter);
        if (njScalor(&nextDelta) == 0.0f)
            return;
        /* Retail measures the same direction again before calculating pitch. */
        currentDistance = njScalor(&nextDelta);
        if (currentDistance != 0.0f) {
            // DEV: original bug - unordered trig results are cast directly to Angle.
            yaw = (s32)(10430.38043493439 * atan2f(-nextDelta.z, nextDelta.x));
            pitch = (s32)(10430.38043493439 * asinf(nextDelta.y / currentDistance));
        }
        // DEV: original bug - if the repeated length is zero, the rotations read unwritten angles.
        PushModelEffectTransform(work, &nextCenter, yaw, pitch);
        pairedVertexList = work->object->model->vlist;
        playerWork = playerpwp[work->player];
        characterId = playerWork->character;
        pairCount = (u32) * ++pairedVertexList >> 17;
        ++pairedVertexList;
        destinationVertices = (CnkDiffuseVertex *)pairedVertexList;
        if (characterId == 8) {
            sourceVertices =
                ((const CnkDiffuseStream *)playerObjectCatalog[0x14].obj->model->vlist)->vertices;
        } else if (characterId == 0xC) {
            sourceVertices =
                ((const CnkDiffuseStream *)playerObjectCatalog[0x1B5].obj->model->vlist)->vertices;
        } else if (playerWork->basechar == 0) {
            sourceVertices =
                ((const CnkDiffuseStream *)playerObjectCatalog[0x14].obj->model->vlist)->vertices;
        } else {
            sourceVertices =
                ((const CnkDiffuseStream *)playerObjectCatalog[0x55].obj->model->vlist)->vertices;
        }
        pairIndex = 0;
        while (pairIndex < pairCount) {
            njCalcPoint(NULL, &sourceVertices[1].position, &destinationVertices[1].position);
            destinationVertices += 2;
            sourceVertices += 2;
            pairIndex += 1;
        }
        njPopMatrixEx();
    }
}

static inline void set_effect_texture_frame(NJS_TEXLIST *sequence, s16 tick)
{
    njSetTexture((tick - 1) + sequence);
}

void SpinDashModelTrailDisp(task *tp)
{
    PlayerEffectAssets *assets = &player_effect_assets;
    ModelEffectWork *work;
    playerwk *finalPlayer;
    playerwk *normalPlayer;
    u8 finalCharacter;
    u8 normalCharacter;

    work = (ModelEffectWork *)tp->awp;
    if ((s32)(u8)work->mode == 2) {
        finalPlayer = playerpwp[(s8)(u8)work->player];
        finalCharacter = (u8)finalPlayer->character;
        if ((s8)finalCharacter == 8) {
            set_effect_texture_frame(assets->attachment.amy.final, work->ticks);
        } else if ((s8)finalCharacter == 0xC) {
            set_effect_texture_frame(assets->attachment.metalSonic.final, work->ticks);
        } else if ((s8)(u8)finalPlayer->basechar == 0) {
            set_effect_texture_frame(assets->attachment.sonic.final, work->ticks);
        } else {
            set_effect_texture_frame(assets->attachment.shadow.final, work->ticks);
        }
    } else {
        normalPlayer = playerpwp[(s8)(u8)work->player];
        normalCharacter = (u8)normalPlayer->character;
        if ((s8)normalCharacter == 8) {
            set_effect_texture_frame(assets->attachment.amy.normal, work->ticks);
        } else if ((s8)normalCharacter == 0xC) {
            set_effect_texture_frame(assets->attachment.metalSonic.normal, work->ticks);
        } else if ((s8)(u8)normalPlayer->basechar == 0) {
            set_effect_texture_frame(assets->attachment.sonic.normal, work->ticks);
        } else {
            set_effect_texture_frame(assets->attachment.shadow.normal, work->ticks);
        }
    }
    njDisableFog();
    gjSetFog();
    njCnkDrawDirectObject(work->object);
    njEnableFog();
    gjSetFog();
}

void CreateHomingAttackFlash(int player)
{
    task *tp;
    if ((tp = create_effect(HomingAttackFlashExec))) {
        ModelEffectWork *work = (ModelEffectWork *)tp->awp;
        work->player = player;
        InitHomingAttackFlash(tp);
    }
}

void InitHomingAttackFlash(task *tp)
{
    ModelEffectWork *effect = (ModelEffectWork *)tp->awp;
    taskwk *work;
    playerwk *player;
    taskwk **workSlot;
    playerwk **playerSlot;
    NJS_POINT3 *collisionCenter;
    NJS_CNK_OBJECT **modelSlot;
    workSlot = &playertwp[effect->player];
    work = *workSlot;
    if (work != 0 && work != 0) {
        if (work->cwp != 0) {
            collisionCenter = &work->cwp->info->center;
            effect->position = *collisionCenter;
        }
    }
    effect->textures.nbTexture = 1;
    playerSlot = &playerpwp[effect->player];
    player = *playerSlot;
    if (player->character == 8) {
        modelSlot = &playerObjectCatalog[19].obj;
        effect->object = *modelSlot;
        if (3.0517578e-05f * (f32)rand() > 0.5f)
            effect->textures.textures = amyEffectTextureList.textures;
        else
            effect->textures.textures = amyEffectTextureList.textures + 1;
    } else if (player->character == 12) {
        modelSlot = &playerObjectCatalog[436].obj;
        effect->object = *modelSlot;
        if (3.0517578e-05f * (f32)rand() > 0.5f)
            effect->textures.textures = metalSonicEffectTextureList.textures;
        else
            effect->textures.textures = metalSonicEffectTextureList.textures + 1;
    } else if (player->basechar == 0) {
        modelSlot = &playerObjectCatalog[19].obj;
        effect->object = *modelSlot;
        if (3.0517578e-05f * (f32)rand() > 0.5f)
            effect->textures.textures = sonicEffectTextureList.textures;
        else
            effect->textures.textures = sonicEffectTextureList.textures + 1;
    } else {
        modelSlot = &playerObjectCatalog[84].obj;
        effect->object = *modelSlot;
        if (3.0517578e-05f * (f32)rand() > 0.5f)
            effect->textures.textures = shadowEffectTextureList.textures;
        else
            effect->textures.textures = shadowEffectTextureList.textures + 1;
    }
    effect->scale = 3.0f;
    tp->disp_dely = HomingAttackFlashDisp;
}

void HomingAttackFlashExec(task *tp)
{
    ModelEffectWork *work = (ModelEffectWork *)tp->awp;
    work->scale -= 0.3f;
    if (work->scale <= 0.0f) {
        FreeTask(tp);
        tp->disp_dely = 0;
    }
}

void HomingAttackFlashDisp(task *tp)
{
    ModelEffectWork *work = (ModelEffectWork *)tp->awp;
    njDisableFog();
    gjSetFog();
    njSetTexture(&work->textures);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njScale(0, work->scale, work->scale, work->scale);
    njCnkDrawDirectObject(work->object);
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}

void CreateJumpAfterimage(int player)
{
    task *tp;
    if ((tp = create_effect(JumpAfterimageExec))) {
        ModelEffectWork *work = (ModelEffectWork *)tp->awp;
        work->player = player;
        InitPlayerBallAfterimage(tp);
        work->ticks = 0;
    }
}

void CreateBounceAfterimage(int player)
{
    task *tp;
    if ((tp = create_effect(BounceAfterimageExec))) {
        ModelEffectWork *work = (ModelEffectWork *)tp->awp;
        work->player = player;
        InitPlayerBallAfterimage(tp);
    }
}

void InitPlayerBallAfterimage(task *tp)
{
    ModelEffectWork *effect = (ModelEffectWork *)tp->awp;
    taskwk *work;
    taskwk **workSlot;
    playerwk *player;
    playerwk **playerSlot;
    workSlot = &playertwp[effect->player];
    work = *workSlot;
    if (work != 0) {
        if (work->cwp != 0)
            effect->position = work->cwp->info->center;
    }
    effect->scale = 1.2f;
    effect->textures.nbTexture = 1;
    playerSlot = &playerpwp[effect->player];
    player = *playerSlot;
    if (player->character == 8) {
        effect->object = playerObjectCatalog[19].obj;
        if (3.0517578e-05f * (f32)rand() > 0.5f)
            effect->textures.textures = amyEffectTextureList.textures;
        else
            effect->textures.textures = amyEffectTextureList.textures + 1;
    } else if (player->character == 12) {
        effect->object = playerObjectCatalog[436].obj;
        if (3.0517578e-05f * (f32)rand() > 0.5f)
            effect->textures.textures = metalSonicEffectTextureList.textures;
        else
            effect->textures.textures = metalSonicEffectTextureList.textures + 1;
    } else if (player->basechar == 0) {
        effect->object = playerObjectCatalog[19].obj;
        if (3.0517578e-05f * (f32)rand() > 0.5f)
            effect->textures.textures = sonicEffectTextureList.textures;
        else
            effect->textures.textures = sonicEffectTextureList.textures + 1;
    } else {
        effect->object = playerObjectCatalog[84].obj;
        if (3.0517578e-05f * (f32)rand() > 0.5f)
            effect->textures.textures = shadowEffectTextureList.textures;
        else
            effect->textures.textures = shadowEffectTextureList.textures + 1;
    }
    tp->disp_dely = PlayerBallAfterimageDisp;
}

void JumpAfterimageExec(task *tp)
{
    ModelEffectWork *work = (ModelEffectWork *)tp->awp;
    if (work->ticks > 0)
        work->scale -= 0.3f;
    if (work->ticks++ > 2) {
        FreeTask(tp);
        tp->disp_dely = 0;
    }
}

void BounceAfterimageExec(task *tp)
{
    ModelEffectWork *work = (ModelEffectWork *)tp->awp;
    work->scale -= 0.1f;
    if (work->scale <= 0.0f) {
        FreeTask(tp);
        tp->disp_dely = 0;
    }
}

void PlayerBallAfterimageDisp(task *tp)
{
    ModelEffectWork *work = (ModelEffectWork *)tp->awp;
    NJS_VECTOR scale;
    Angle3 angle;
    NJS_TEXLIST *textures;
    NJS_VECTOR *position;
    NJS_CNK_OBJECT *object;

    if (GetPlayerTransformHistory(work->player, 1, NULL, &angle) != 0) {
        njDisableFog();
        gjSetFog();
        {
            textures = &work->textures;
            njSetTexture(textures);
            njPushMatrixEx();
            position = &work->position;
            njTranslateEx(position);
        }
        scale.x = work->scale;
        scale.y = work->scale;
        scale.z = work->scale;
        njScale(NULL, scale.x, scale.y, scale.z);
        object = work->object;
        njCnkDrawDirectObject(object);
        njPopMatrixEx();
        njEnableFog();
        gjSetFog();
    }
}

void CreateSpinReleaseSpark(int player)
{
    task *tp;
    if ((tp = create_effect(SpinReleaseSparkExec))) {
        ModelEffectWork *work = (ModelEffectWork *)tp->awp;
        work->player = player;
        InitSpinReleaseSpark(tp);
    }
}

/* Original contains fused floating multiply/add instructions. */
void InitSpinReleaseSpark(task *tp)
{
    taskwk **workSlot;
    playerwk **playerSlot;
    playerwk *playerWork;
    taskwk *playerTaskWork;
    u8 characterId;
    ModelEffectWork *work;

    NJS_VECTOR radialDirection;

    work = (ModelEffectWork *)tp->awp;
    workSlot = &playertwp[(s8)work->player];
    playerTaskWork = *workSlot;
    if (playerTaskWork != NULL) {
        radialDirection.z = 0.0f;
        radialDirection.x = 0.0f;
        radialDirection.y = (2.0f * (3.0517578e-05f * (f32)rand())) + 1.0f;
        njPushUnitMatrix();
        njRotateZ(NULL, (s32)(65536.0f * (3.0517578e-05f * (f32)rand())));
        njRotateX(NULL, (s32)(65536.0f * (3.0517578e-05f * (f32)rand())));
        njRotateY(NULL, playerTaskWork->ang.y);
        njCalcVector(NULL, &radialDirection, &work->position);
        njPopMatrixEx();
    }
    work->scale = (f32)1.2f;
    work->textures.nbTexture = 1;
    playerSlot = &playerpwp[(s8)work->player];
    playerWork = *playerSlot;
    characterId = (u8)playerWork->character;
    if ((s8)characterId == 8) {
        work->object = playerObjectCatalog[19].obj;
        if ((3.0517578e-05f * (f32)rand()) > 0.5f) {
            work->textures.textures = amyEffectTextureList.textures;
        } else {
            work->textures.textures = amyEffectTextureList.textures + 1;
        }
    } else if ((s8)characterId == 0xC) {
        work->object = playerObjectCatalog[436].obj;
        if ((3.0517578e-05f * (f32)rand()) > 0.5f) {
            work->textures.textures = metalSonicEffectTextureList.textures;
        } else {
            work->textures.textures = metalSonicEffectTextureList.textures + 1;
        }
    } else if ((s8)(u8)playerWork->basechar == 0) {
        work->object = playerObjectCatalog[19].obj;
        if ((3.0517578e-05f * (f32)rand()) > 0.5f) {
            work->textures.textures = sonicEffectTextureList.textures;
        } else {
            work->textures.textures = sonicEffectTextureList.textures + 1;
        }
    } else {
        work->object = playerObjectCatalog[84].obj;
        if ((3.0517578e-05f * (f32)rand()) > 0.5f) {
            work->textures.textures = shadowEffectTextureList.textures;
        } else {
            work->textures.textures = shadowEffectTextureList.textures + 1;
        }
    }
    tp->disp_dely = SpinReleaseSparkDisp;
}

void SpinReleaseSparkExec(task *tp)
{
    ModelEffectWork *work = (ModelEffectWork *)tp->awp;
    work->scale -= 0.2f;
    if (work->scale <= 0.0f) {
        FreeTask(tp);
        tp->disp_dely = NULL;
    }
}

static inline void SetPlayerEffectAnchor(const playerwk *player, s8 character, NJS_POINT3 *anchor)
{
    switch (character) {
    case PLNO_TAILS_WALKER:
    case PLNO_EGG_WALKER:
        *anchor = player->user0_pos;
        break;
    case PLNO_SONIC:
    case PLNO_SHADOW:
    case PLNO_KNUCKLES:
    default:
        *anchor = player->root_pos;
        break;
    }
}

void SpinReleaseSparkDisp(task *tp)
{
    ModelEffectWork *work = (ModelEffectWork *)tp->awp;
    NJS_POINT3 position;
    Angle3 angle;

    if (GetPlayerTransformHistory(work->player, 1, NULL, &angle) != 0) {
        njDisableFog();
        gjSetFog();
        {
            playerwk *player = playerpwp[work->player];

            SetPlayerEffectAnchor(player, player->basechar, &position);
            njAddVector(&position, &work->position);
            njSetTexture(&work->textures);
            njPushMatrixEx();
            njTranslateEx(&position);
            njRotateZ(NULL, angle.z);
            njRotateX(NULL, angle.x);
            njRotateY(NULL, 0x8000 - angle.y);
        }
        njScale(NULL, work->scale, work->scale, work->scale);
        njCnkDrawDirectObject(work->object);
        njPopMatrixEx();
        njEnableFog();
        gjSetFog();
    }
}

void CreateSpinChargeSpark(int player)
{
    task *tp;
    if ((tp = create_effect(SpinChargeSparkExec))) {
        ModelEffectWork *work = (ModelEffectWork *)tp->awp;
        work->player = player;
        InitSpinChargeSpark(tp);
    }
}

/* Original contains fused floating multiply/add instructions. */
void InitSpinChargeSpark(task *tp)
{
    taskwk **workSlot;
    playerwk **playerSlot;
    playerwk *playerWork;
    u8 characterId;
    ModelEffectWork *work;

    NJS_VECTOR radialDirection;

    work = (ModelEffectWork *)tp->awp;
    workSlot = &playertwp[(s8)work->player];
    if (*workSlot != NULL) {
        radialDirection.z = 0.0f;
        radialDirection.x = 0.0f;
        radialDirection.y = (3.0517578e-05f * (f32)rand()) + 0.2f;
        njPushUnitMatrix();
        njRotateZ(NULL, (s32)(65536.0f * (3.0517578e-05f * (f32)rand())));
        njRotateX(NULL, (s32)(65536.0f * (3.0517578e-05f * (f32)rand())));
        njRotateY(NULL, (s32)(65536.0f * (3.0517578e-05f * (f32)rand())));
        njCalcVector(NULL, &radialDirection, &work->position);
        njPopMatrixEx();
    }
    work->scale = (f32)1.4f;
    work->textures.nbTexture = 1;
    playerSlot = &playerpwp[(s8)work->player];
    playerWork = *playerSlot;
    characterId = (u8)playerWork->character;
    if ((s8)characterId == 8) {
        work->object = playerObjectCatalog[19].obj;
        if ((3.0517578e-05f * (f32)rand()) > 0.5f) {
            work->textures.textures = amyEffectTextureList.textures;
        } else {
            work->textures.textures = amyEffectTextureList.textures + 1;
        }
    } else if ((s8)characterId == 0xC) {
        work->object = playerObjectCatalog[436].obj;
        if ((3.0517578e-05f * (f32)rand()) > 0.5f) {
            work->textures.textures = metalSonicEffectTextureList.textures;
        } else {
            work->textures.textures = metalSonicEffectTextureList.textures + 1;
        }
    } else if ((s8)(u8)playerWork->basechar == 0) {
        work->object = playerObjectCatalog[19].obj;
        if ((3.0517578e-05f * (f32)rand()) > 0.5f) {
            work->textures.textures = sonicEffectTextureList.textures;
        } else {
            work->textures.textures = sonicEffectTextureList.textures + 1;
        }
    } else {
        work->object = playerObjectCatalog[84].obj;
        if ((3.0517578e-05f * (f32)rand()) > 0.5f) {
            work->textures.textures = shadowEffectTextureList.textures;
        } else {
            work->textures.textures = shadowEffectTextureList.textures + 1;
        }
    }
    tp->disp_dely = SpinChargeSparkDisp;
}

void SpinChargeSparkExec(task *tp)
{
    ModelEffectWork *work = (ModelEffectWork *)tp->awp;
    work->scale -= 0.2f;
    if (work->scale <= 0.0f) {
        FreeTask(tp);
        tp->disp_dely = NULL;
    }
}

void SpinChargeSparkDisp(task *tp)
{
    ModelEffectWork *effect = (ModelEffectWork *)tp->awp;
    taskwk *work = playertwp[effect->player];
    playerwk *player;
    NJS_VECTOR point;
    f32 scale;
    njDisableFog();
    gjSetFog();
    njSetTexture(&effect->textures);
    player = playerpwp[effect->player];
    SetPlayerEffectAnchor(player, player->basechar, &point);
    njAddVector(&point, &effect->position);
    njPushMatrixEx();
    njTranslateEx(&point);
    njRotateZ(0, work->ang.z);
    njRotateX(0, work->ang.x);
    njRotateY(0, -work->ang.y);
    point.x = 0.0f;
    point.y = -1.0f;
    point.z = 0.0f;
    njTranslateEx(&point);
    njRotateZ(0, -0x2000);
    point.x = 0.7f;
    point.y = 1.1f;
    point.z = 0.8f;
    njRotateY(0, 0x8000);
    gjScaleCurrentMatrix(&point);
    scale = effect->scale;
    njScale(0, scale, scale, scale);
    njCnkDrawDirectObject(effect->object);
    njPopMatrixEx();
    njEnableFog();
    gjSetFog();
}

const char player_effect_mantex_text[7] = {ASSET_player_effect_mantex_text};

void LoadMetalSonicEffectTextures(void)
{
    if (!metalSonicEffectTextureTask) {
        LoadNamedTextureList(player_effect_s_efftex_text, &metalSonicEffectTextureList);
        metalSonicEffectTextureTask =
            CreateElementalTask(0, 0, PlayerEffectTexturesExec, player_effect_mantex_text);
        metalSonicEffectTextureTask->dest = MetalSonicEffectTexturesDest;
    }
}

void LoadAmyEffectTextures(void)
{
    if (!amyEffectTextureTask) {
        LoadNamedTextureList(player_effect_amy_efftex_text, &amyEffectTextureList);
        amyEffectTextureTask =
            CreateElementalTask(0, 0, PlayerEffectTexturesExec, player_effect_mantex_text);
        amyEffectTextureTask->dest = AmyEffectTexturesDest;
    }
}

void LoadShadowEffectTextures(void)
{
    if (!shadowEffectTextureTask) {
        LoadNamedTextureList(player_effect_sh_efftex_text, &shadowEffectTextureList);
        shadowEffectTextureTask =
            CreateElementalTask(0, 0, PlayerEffectTexturesExec, player_effect_mantex_text);
        shadowEffectTextureTask->dest = ShadowEffectTexturesDest;
    }
}

void LoadSonicEffectTextures(void)
{
    if (!sonicEffectTextureTask) {
        LoadNamedTextureList(player_effect_s_efftex_text, &sonicEffectTextureList);
        sonicEffectTextureTask =
            CreateElementalTask(0, 0, PlayerEffectTexturesExec, player_effect_mantex_text);
        sonicEffectTextureTask->dest = SonicEffectTexturesDest;
    }
}

void PlayerEffectTexturesExec(task *tp)
{
}

void MetalSonicEffectTexturesDest(task *tp)
{
    njReleaseTextureList(&metalSonicEffectTextureList);
    metalSonicEffectTextureTask = 0;
}

void AmyEffectTexturesDest(task *tp)
{
    njReleaseTextureList(&amyEffectTextureList);
    amyEffectTextureTask = 0;
}

void ShadowEffectTexturesDest(task *tp)
{
    njReleaseTextureList(&shadowEffectTextureList);
    shadowEffectTextureTask = 0;
}

void SonicEffectTexturesDest(task *tp)
{
    njReleaseTextureList(&sonicEffectTextureList);
    sonicEffectTextureTask = 0;
}

const char player_effect_msjetexecutor_text[14] ATTRIBUTE_ALIGN(8) = "MSJetExecutor";
const char player_effect_soniceffectchaoscontroleffectexecutor_text[38] ATTRIBUTE_ALIGN(4) =
    "SonicEffectChaosControlEffectExecutor";
const char player_effect_s_efftex_text[9] ATTRIBUTE_ALIGN(4) = "S_EFFTEX";
const char player_effect_amy_efftex_text[11] ATTRIBUTE_ALIGN(4) = "AMY_EFFTEX";
const char player_effect_sh_efftex_text[10] ATTRIBUTE_ALIGN(4) = "SH_EFFTEX";
