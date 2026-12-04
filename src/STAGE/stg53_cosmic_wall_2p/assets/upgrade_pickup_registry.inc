#include "common/upgrade_item_info.h"

extern const char CosmicWall2pUpgradeParticleCharacters_01[];
extern void UpgradeItemRubberUnitDisp(task *);
extern void UpgradeItemRubberUnitExec(task *);
extern NJS_CNK_OBJECT hidden_base_sdk_scene_assets_chunk_object_1;
extern const char CosmicWall2pUpgradeParticleCharacters_02[];
extern void UpgradeItemShoesDisp(task *);
extern void UpgradeItemShoesExec(task *);
extern NJS_CNK_OBJECT hidden_base_sdk_scene_assets_chunk_object_2;
extern const char CosmicWall2pUpgradeParticleCharacters_03[];
extern void UpgradeItemDrawObjectWithTintedChild(task *);
extern void UpgradeItemDefaultExec(task *);
extern NJS_CNK_OBJECT hidden_base_sdk_scene_assets_chunk_object_4;
extern const char CosmicWall2pUpgradeParticleCharacters_04[];
extern NJS_CNK_OBJECT hidden_base_sdk_scene_assets_chunk_object_8;
extern const char CosmicWall2pUpgradeParticleCharacters_05[];
extern NJS_CNK_OBJECT hidden_base_sdk_scene_assets_chunk_object_7;
extern NJS_CNK_OBJECT hidden_base_sdk_scene_assets_chunk_object_9;
extern NJS_CNK_OBJECT hidden_base_sdk_scene_assets_chunk_object_10;
extern NJS_CNK_OBJECT hidden_base_sdk_scene_assets_chunk_object_12;
extern NJS_CNK_OBJECT hidden_base_sdk_scene_assets_chunk_object_13;
extern NJS_CNK_OBJECT hidden_base_sdk_scene_assets_chunk_object_14;
extern NJS_CNK_OBJECT hidden_base_sdk_scene_assets_chunk_object_15;
extern NJS_CNK_OBJECT hidden_base_sdk_scene_assets_chunk_object_17;
extern NJS_CNK_OBJECT hidden_base_sdk_scene_assets_chunk_object_19;
extern NJS_CNK_OBJECT hidden_base_sdk_scene_assets_chunk_object_18;
extern NJS_CNK_OBJECT hidden_base_sdk_scene_assets_chunk_object_20;
extern NJS_CNK_OBJECT hidden_base_sdk_scene_assets_chunk_object_22;
extern NJS_CNK_OBJECT hidden_base_sdk_scene_assets_chunk_object_23;
extern NJS_CNK_OBJECT hidden_base_sdk_scene_assets_chunk_object_24;
extern void UpgradeItemDrawAnimatedSprite(task *);
extern void UpgradeItemEmitParticles(task *);
extern void UpgradeItemDrawOrbitingSprites(task *);
extern void UpgradeItemSparkleExec(task *);
extern NJS_CNK_OBJECT hidden_base_sdk_scene_assets_chunk_object_5;
extern NJS_CNK_OBJECT hidden_base_sdk_scene_assets_chunk_object_21;

char CosmicWall2pUpgradePickupRegistryCharacters_01[17] __attribute__((aligned(4))) = "[TWALKER]BOOSTER";
char CosmicWall2pUpgradePickupRegistryCharacters_02[21] __attribute__((aligned(4))) = "[TWALKER]HYPERCANNON";
char CosmicWall2pUpgradePickupRegistryCharacters_03[22] __attribute__((aligned(4))) = "[TWALKER]LAZERBALSTER";
char CosmicWall2pUpgradePickupRegistryCharacters_04[19] __attribute__((aligned(4))) = "[EWALKER]JETENGINE";
char CosmicWall2pUpgradePickupRegistryCharacters_05[21] __attribute__((aligned(4))) = "[EWALKER]EXTRASHIELD";
char CosmicWall2pUpgradePickupRegistryCharacters_06[17] __attribute__((aligned(4))) = "[EWALKER]BAZOOKA";
char CosmicWall2pUpgradePickupRegistryCharacters_07[18] __attribute__((aligned(4))) = "[EWALKER]POWERGUN";
char CosmicWall2pUpgradePickupRegistryCharacters_08[16] __attribute__((aligned(4))) = "[KNUCKLES]CLAWS";
char CosmicWall2pUpgradePickupRegistryCharacters_09[17] __attribute__((aligned(4))) = "[KNUCKLES]GROVES";
char CosmicWall2pUpgradePickupRegistryCharacters_10[14] __attribute__((aligned(4))) = "[KNUCKLES]AIR";
char CosmicWall2pUpgradePickupRegistryCharacters_11[13] __attribute__((aligned(4))) = "[ROUGE]SCOPE";
char CosmicWall2pUpgradePickupRegistryCharacters_12[13] __attribute__((aligned(4))) = "[ROUGE]NAILS";
char CosmicWall2pUpgradePickupRegistryCharacters_13[13] __attribute__((aligned(4))) = "[ROUGE]BOOTS";
char CosmicWall2pUpgradePickupRegistryCharacters_14[14] __attribute__((aligned(4))) = "[SONIC]MELODY";
char CosmicWall2pUpgradePickupRegistryCharacters_15[15] __attribute__((aligned(4))) = "[SHADOW]MELODY";
char CosmicWall2pUpgradePickupRegistryCharacters_16[16] __attribute__((aligned(4))) = "[TWALKER]MELODY";
char CosmicWall2pUpgradePickupRegistryCharacters_17[16] __attribute__((aligned(4))) = "[EWALKER]MELODY";
char CosmicWall2pUpgradePickupRegistryCharacters_18[17] __attribute__((aligned(4))) = "[KNUCKLES]MELODY";
char CosmicWall2pUpgradePickupRegistryCharacters_19[14] __attribute__((aligned(4))) = "[ROUGE]MELODY";
char CosmicWall2pUpgradePickupRegistryCharacters_20[15] __attribute__((aligned(4))) = "[SONIC]SPARKLE";
char CosmicWall2pUpgradePickupRegistryCharacters_21[18] __attribute__((aligned(4))) = "[SONIC]MAGICWRIST";
char CosmicWall2pUpgradePickupRegistryCharacters_22[19] __attribute__((aligned(4))) = "[KNUCKLES]SUNGLASS";
char CosmicWall2pUpgradePickupRegistryCharacters_23[16] __attribute__((aligned(4))) = "[SHADOW]SPARKLE";



UpgradeItemDefinition upgrade_item_resource_descriptor_04[28] = {
    { 0, CosmicWall2pUpgradeParticleCharacters_01, 16, 4, 0, UpgradeItemRubberUnitDisp, UpgradeItemRubberUnitExec, &hidden_base_sdk_scene_assets_chunk_object_1, 0 },
    { 0, CosmicWall2pUpgradeParticleCharacters_02, 1, 0, 0, UpgradeItemShoesDisp, UpgradeItemShoesExec, &hidden_base_sdk_scene_assets_chunk_object_2, 0 },
    { 0, CosmicWall2pUpgradeParticleCharacters_03, 8, 3, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_sdk_scene_assets_chunk_object_4, 0 },
    { 1, CosmicWall2pUpgradeParticleCharacters_04, 65536, 16, 0, UpgradeItemShoesDisp, UpgradeItemShoesExec, &hidden_base_sdk_scene_assets_chunk_object_8, 0 },
    { 1, CosmicWall2pUpgradeParticleCharacters_05, 262144, 18, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_sdk_scene_assets_chunk_object_7, 0 },
    { 6, CosmicWall2pUpgradePickupRegistryCharacters_01, 64, 6, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_sdk_scene_assets_chunk_object_9, 0 },
    { 6, CosmicWall2pUpgradePickupRegistryCharacters_02, 128, 7, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_sdk_scene_assets_chunk_object_10, 0 },
    { 6, CosmicWall2pUpgradePickupRegistryCharacters_03, 256, 8, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_sdk_scene_assets_chunk_object_12, 0 },
    { 7, CosmicWall2pUpgradePickupRegistryCharacters_04, 1048576, 20, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_sdk_scene_assets_chunk_object_13, 0 },
    { 7, CosmicWall2pUpgradePickupRegistryCharacters_05, 8388608, 23, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_sdk_scene_assets_chunk_object_14, 0 },
    { 7, CosmicWall2pUpgradePickupRegistryCharacters_06, 2097152, 21, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_sdk_scene_assets_chunk_object_15, 0 },
    { 7, CosmicWall2pUpgradePickupRegistryCharacters_07, 4194304, 22, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_sdk_scene_assets_chunk_object_17, 0 },
    { 4, CosmicWall2pUpgradePickupRegistryCharacters_08, 1024, 10, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_sdk_scene_assets_chunk_object_19, 0 },
    { 4, CosmicWall2pUpgradePickupRegistryCharacters_09, 4096, 12, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_sdk_scene_assets_chunk_object_18, 0 },
    { 4, CosmicWall2pUpgradePickupRegistryCharacters_10, 8192, 13, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_sdk_scene_assets_chunk_object_20, 0 },
    { 5, CosmicWall2pUpgradePickupRegistryCharacters_11, 67108864, 26, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_sdk_scene_assets_chunk_object_22, 0 },
    { 5, CosmicWall2pUpgradePickupRegistryCharacters_12, 33554432, 25, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_sdk_scene_assets_chunk_object_23, 0 },
    { 5, CosmicWall2pUpgradePickupRegistryCharacters_13, 134217728, 27, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_sdk_scene_assets_chunk_object_24, 0 },
    { 0, CosmicWall2pUpgradePickupRegistryCharacters_14, 32, 5, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0 },
    { 1, CosmicWall2pUpgradePickupRegistryCharacters_15, 524288, 19, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0 },
    { 6, CosmicWall2pUpgradePickupRegistryCharacters_16, 512, 9, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0 },
    { 7, CosmicWall2pUpgradePickupRegistryCharacters_17, 16777216, 24, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0 },
    { 4, CosmicWall2pUpgradePickupRegistryCharacters_18, 16384, 14, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0 },
    { 5, CosmicWall2pUpgradePickupRegistryCharacters_19, 268435456, 28, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, 0, 0 },
    { 0, CosmicWall2pUpgradePickupRegistryCharacters_20, 2, 1, 0, UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, 0, 0 },
    { 0, CosmicWall2pUpgradePickupRegistryCharacters_21, 4, 2, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_sdk_scene_assets_chunk_object_5, 0 },
    { 4, CosmicWall2pUpgradePickupRegistryCharacters_22, 2048, 11, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &hidden_base_sdk_scene_assets_chunk_object_21, 0 },
    { 1, CosmicWall2pUpgradePickupRegistryCharacters_23, 131072, 17, 0, UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, 0, 0 },
};
