#include "assets/main/player_sub.inc"
/** Shared contact actions let the character controllers handle object prompts, falls, ledges and damage consistently. */
#include "MAIN/player_sub_local.h"
#include "samt/core.h"
#include "samt/ninja/njmotion.h"

PlayerEventCameraTracks playerPoseCameraTracks = {
    {ASSET_playerPoseCameraTracks},
    {ASSET_playerEggWalkerTargetKeys},
    {ASSET_playerEggWalkerRollKeys},
    {ASSET_playerEggWalkerViewAngleKeys},
    {
#include "assets/main/camera_motion_tracks/eggWalkerPoseCamera.inc"
        eggWalkerPoseCamera_fields_0(playerPoseCameraTracks.playerPoseCameraTracks,
                                     playerPoseCameraTracks.playerEggWalkerTargetKeys,
                                     playerPoseCameraTracks.playerEggWalkerRollKeys,
                                     playerPoseCameraTracks.playerEggWalkerViewAngleKeys,
                                     &playerPoseCameraTracks.eggWalkerPoseCamera.data)},

    {ASSET_playerKnucklesPositionKeys},
    {ASSET_playerKnucklesTargetKeys},
    {ASSET_playerKnucklesRollKeys},
    {ASSET_playerKnucklesViewAngleKeys},
    {
#include "assets/main/camera_motion_tracks/knucklesPoseCamera.inc"
        knucklesPoseCamera_fields_0(playerPoseCameraTracks.playerKnucklesPositionKeys,
                                    playerPoseCameraTracks.playerKnucklesTargetKeys,
                                    playerPoseCameraTracks.playerKnucklesRollKeys,
                                    playerPoseCameraTracks.playerKnucklesViewAngleKeys,
                                    &playerPoseCameraTracks.knucklesPoseCamera.data)},

    {ASSET_playerRougePositionKeys},
    {ASSET_playerRougeTargetKeys},
    {ASSET_playerRougeRollKeys},
    {ASSET_playerRougeViewAngleKeys},
    {
#include "assets/main/camera_motion_tracks/rougePoseCamera.inc"
        rougePoseCamera_fields_0(playerPoseCameraTracks.playerRougePositionKeys,
                                 playerPoseCameraTracks.playerRougeTargetKeys,
                                 playerPoseCameraTracks.playerRougeRollKeys,
                                 playerPoseCameraTracks.playerRougeViewAngleKeys,
                                 &playerPoseCameraTracks.rougePoseCamera.data)},

    {ASSET_playerShadowPositionKeys},
    {ASSET_playerShadowTargetKeys},
    {ASSET_playerShadowRollKeys},
    {ASSET_playerShadowViewAngleKeys},
    {
#include "assets/main/camera_motion_tracks/shadowPoseCamera.inc"
        shadowPoseCamera_fields_0(playerPoseCameraTracks.playerShadowPositionKeys,
                                  playerPoseCameraTracks.playerShadowTargetKeys,
                                  playerPoseCameraTracks.playerShadowRollKeys,
                                  playerPoseCameraTracks.playerShadowViewAngleKeys,
                                  &playerPoseCameraTracks.shadowPoseCamera.data)},

    {ASSET_playerSonicPositionKeys},
    {ASSET_playerSonicTargetKeys},
    {ASSET_playerSonicRollKeys},
    {ASSET_playerSonicViewAngleKeys},
    {
#include "assets/main/camera_motion_tracks/sonicPoseCamera.inc"
        sonicPoseCamera_fields_0(playerPoseCameraTracks.playerSonicPositionKeys,
                                 playerPoseCameraTracks.playerSonicTargetKeys,
                                 playerPoseCameraTracks.playerSonicRollKeys,
                                 playerPoseCameraTracks.playerSonicViewAngleKeys,
                                 &playerPoseCameraTracks.sonicPoseCamera.data)},

    {ASSET_playerTailsWalkerPositionKeys},
    {ASSET_playerTailsWalkerTargetKeys},
    {ASSET_playerTailsWalkerRollKeys},
    {ASSET_playerTailsWalkerViewAngleKeys},
    {
#include "assets/main/camera_motion_tracks/tailsWalkerPoseCamera.inc"
        tailsWalkerPoseCamera_fields_0(playerPoseCameraTracks.playerTailsWalkerPositionKeys,
                                       playerPoseCameraTracks.playerTailsWalkerTargetKeys,
                                       playerPoseCameraTracks.playerTailsWalkerRollKeys,
                                       playerPoseCameraTracks.playerTailsWalkerViewAngleKeys,
                                       &playerPoseCameraTracks.tailsWalkerPoseCamera.data)},

    {ASSET_playerAmyPositionKeys},
    {ASSET_playerAmyTargetKeys},
    {ASSET_playerAmyRollKeys},
    {ASSET_playerAmyViewAngleKeys},
    {
#include "assets/main/camera_motion_tracks/amyPoseCamera.inc"
        amyPoseCamera_fields_0(playerPoseCameraTracks.playerAmyPositionKeys,
                               playerPoseCameraTracks.playerAmyTargetKeys,
                               playerPoseCameraTracks.playerAmyRollKeys,
                               playerPoseCameraTracks.playerAmyViewAngleKeys,
                               &playerPoseCameraTracks.amyPoseCamera.data)},

    {ASSET_playerTikalPositionKeys},
    {ASSET_playerTikalTargetKeys},
    {ASSET_playerTikalRollKeys},
    {ASSET_playerTikalViewAngleKeys},
    {
#include "assets/main/camera_motion_tracks/tikalPoseCamera.inc"
        tikalPoseCamera_fields_0(playerPoseCameraTracks.playerTikalPositionKeys,
                                 playerPoseCameraTracks.playerTikalTargetKeys,
                                 playerPoseCameraTracks.playerTikalRollKeys,
                                 playerPoseCameraTracks.playerTikalViewAngleKeys,
                                 &playerPoseCameraTracks.tikalPoseCamera.data)},

    {ASSET_playerChaosPositionKeys},
    {ASSET_playerChaosTargetKeys},
    {ASSET_playerChaosRollKeys},
    {ASSET_playerChaosViewAngleKeys},
    {
#include "assets/main/camera_motion_tracks/chaosPoseCamera.inc"
        chaosPoseCamera_fields_0(playerPoseCameraTracks.playerChaosPositionKeys,
                                 playerPoseCameraTracks.playerChaosTargetKeys,
                                 playerPoseCameraTracks.playerChaosRollKeys,
                                 playerPoseCameraTracks.playerChaosViewAngleKeys,
                                 &playerPoseCameraTracks.chaosPoseCamera.data)},
};

NJS_MKEY_F eggWalkerAndDarkWalkerResultCameraPositionKeys[120] = {
    ASSET_eggWalkerAndDarkWalkerResultCameraPositionKeys};

NJS_MKEY_F eggWalkerAndDarkWalkerResultCameraTargetKeys[119] = {
    ASSET_eggWalkerAndDarkWalkerResultCameraTargetKeys};

NJS_MKEY_A1 eggWalkerAndDarkWalkerResultCameraRollKeys[2] = {
    ASSET_eggWalkerAndDarkWalkerResultCameraRollKeys};

NJS_MKEY_A1 eggWalkerAndDarkWalkerResultCameraAngleKeys[2] = {
    ASSET_eggWalkerAndDarkWalkerResultCameraAngleKeys};

NJS_MDATA4 eggWalkerAndDarkWalkerResultCameraTracks[1] = {
#include "assets/main/eggWalkerAndDarkWalkerResultCameraTracks.inc"
    {eggWalkerAndDarkWalkerResultCameraTracks_fields_0(
        eggWalkerAndDarkWalkerResultCameraPositionKeys,
        eggWalkerAndDarkWalkerResultCameraTargetKeys, eggWalkerAndDarkWalkerResultCameraRollKeys,
        eggWalkerAndDarkWalkerResultCameraAngleKeys)},
};

NJS_MOTION eggWalkerAndDarkWalkerResultCameraMotion = {
#include "assets/main/eggWalkerAndDarkWalkerResultCameraMotion.inc"
    eggWalkerAndDarkWalkerResultCameraMotion_fields_0(eggWalkerAndDarkWalkerResultCameraTracks)};

NJS_MKEY_F knucklesResultCameraPositionKeys[119] = {ASSET_knucklesResultCameraPositionKeys};

NJS_MKEY_F knucklesResultCameraTargetKeys[2] = {ASSET_knucklesResultCameraTargetKeys};

NJS_MKEY_A1 knucklesResultCameraRollKeys[2] = {ASSET_knucklesResultCameraRollKeys};

NJS_MKEY_A1 knucklesResultCameraAngleKeys[2] = {ASSET_knucklesResultCameraAngleKeys};

NJS_MDATA4 knucklesResultCameraTracks[1] = {
#include "assets/main/knucklesResultCameraTracks.inc"
    {knucklesResultCameraTracks_fields_0(
        knucklesResultCameraPositionKeys, knucklesResultCameraTargetKeys,
        knucklesResultCameraRollKeys, knucklesResultCameraAngleKeys)},
};

NJS_MOTION knucklesResultCameraMotion = {
#include "assets/main/knucklesResultCameraMotion.inc"
    knucklesResultCameraMotion_fields_0(knucklesResultCameraTracks)};

NJS_MKEY_F rougeResultCameraPositionKeys[120] = {ASSET_rougeResultCameraPositionKeys};

NJS_MKEY_F rougeResultCameraTargetKeys[2] = {ASSET_rougeResultCameraTargetKeys};

NJS_MKEY_A1 rougeResultCameraRollKeys[2] = {ASSET_rougeResultCameraRollKeys};

NJS_MKEY_A1 rougeResultCameraAngleKeys[2] = {ASSET_rougeResultCameraAngleKeys};

NJS_MDATA4 rougeResultCameraTracks[1] = {
#include "assets/main/rougeResultCameraTracks.inc"
    {rougeResultCameraTracks_fields_0(rougeResultCameraPositionKeys, rougeResultCameraTargetKeys,
                                      rougeResultCameraRollKeys, rougeResultCameraAngleKeys)},
};

NJS_MOTION rougeResultCameraMotion = {
#include "assets/main/rougeResultCameraMotion.inc"
    rougeResultCameraMotion_fields_0(rougeResultCameraTracks)};

NJS_MKEY_F shadowResultCameraPositionKeys[91] = {ASSET_shadowResultCameraPositionKeys};

NJS_MKEY_F shadowResultCameraTargetKeys[2] = {ASSET_shadowResultCameraTargetKeys};

NJS_MKEY_A1 shadowResultCameraRollKeys[2] = {ASSET_shadowResultCameraRollKeys};

NJS_MKEY_A1 shadowResultCameraAngleKeys[2] = {ASSET_shadowResultCameraAngleKeys};

NJS_MDATA4 shadowResultCameraTracks[1] = {
#include "assets/main/shadowResultCameraTracks.inc"
    {shadowResultCameraTracks_fields_0(shadowResultCameraPositionKeys, shadowResultCameraTargetKeys,
                                       shadowResultCameraRollKeys, shadowResultCameraAngleKeys)},
};

NJS_MOTION shadowResultCameraMotion = {
#include "assets/main/shadowResultCameraMotion.inc"
    shadowResultCameraMotion_fields_0(shadowResultCameraTracks)};

NJS_MKEY_F sonicResultCameraPositionKeys[120] = {ASSET_sonicResultCameraPositionKeys};

NJS_MKEY_F sonicResultCameraTargetKeys[62] = {ASSET_sonicResultCameraTargetKeys};

NJS_MKEY_A1 sonicResultCameraRollKeys[2] = {ASSET_sonicResultCameraRollKeys};

NJS_MKEY_A1 sonicResultCameraAngleKeys[2] = {ASSET_sonicResultCameraAngleKeys};

NJS_MDATA4 sonicResultCameraTracks[1] = {
#include "assets/main/sonicResultCameraTracks.inc"
    {sonicResultCameraTracks_fields_0(sonicResultCameraPositionKeys, sonicResultCameraTargetKeys,
                                      sonicResultCameraRollKeys, sonicResultCameraAngleKeys)},
};

NJS_MOTION sonicResultCameraMotion = {
#include "assets/main/sonicResultCameraMotion.inc"
    sonicResultCameraMotion_fields_0(sonicResultCameraTracks)};

NJS_MKEY_F tailsWalkerResultCameraPositionKeys[110] = {ASSET_tailsWalkerResultCameraPositionKeys};

NJS_MKEY_F tailsWalkerResultCameraTargetKeys[105] = {ASSET_tailsWalkerResultCameraTargetKeys};

NJS_MKEY_A1 tailsWalkerResultCameraRollKeys[2] = {ASSET_tailsWalkerResultCameraRollKeys};

NJS_MKEY_A1 tailsWalkerResultCameraAngleKeys[2] = {ASSET_tailsWalkerResultCameraAngleKeys};

NJS_MDATA4 tailsWalkerResultCameraTracks[1] = {
#include "assets/main/tailsWalkerResultCameraTracks.inc"
    {tailsWalkerResultCameraTracks_fields_0(
        tailsWalkerResultCameraPositionKeys, tailsWalkerResultCameraTargetKeys,
        tailsWalkerResultCameraRollKeys, tailsWalkerResultCameraAngleKeys)},
};

NJS_MOTION tailsWalkerResultCameraMotion = {
#include "assets/main/tailsWalkerResultCameraMotion.inc"
    tailsWalkerResultCameraMotion_fields_0(tailsWalkerResultCameraTracks)};

NJS_MKEY_F metalSonicResultCameraPositionKeys[120] = {ASSET_metalSonicResultCameraPositionKeys};

NJS_MKEY_F metalSonicResultCameraTargetKeys[111] = {ASSET_metalSonicResultCameraTargetKeys};

NJS_MKEY_A1 metalSonicResultCameraRollKeys[2] = {ASSET_metalSonicResultCameraRollKeys};

NJS_MKEY_A1 metalSonicResultCameraAngleKeys[2] = {ASSET_metalSonicResultCameraAngleKeys};

NJS_MDATA4 metalSonicResultCameraTracks[1] = {
#include "assets/main/metalSonicResultCameraTracks.inc"
    {metalSonicResultCameraTracks_fields_0(
        metalSonicResultCameraPositionKeys, metalSonicResultCameraTargetKeys,
        metalSonicResultCameraRollKeys, metalSonicResultCameraAngleKeys)},
};

NJS_MOTION metalSonicResultCameraMotion = {
#include "assets/main/metalSonicResultCameraMotion.inc"
    metalSonicResultCameraMotion_fields_0(metalSonicResultCameraTracks)};

NJS_MKEY_F amyResultCameraPositionKeys[2] = {ASSET_amyResultCameraPositionKeys};

NJS_MKEY_F amyResultCameraTargetKeys[2] = {ASSET_amyResultCameraTargetKeys};

NJS_MDATA2 amyResultCameraTracks[1] = {
#include "assets/main/amyResultCameraTracks.inc"
    {amyResultCameraTracks_fields_0(amyResultCameraPositionKeys, amyResultCameraTargetKeys)},
};

NJS_MOTION amyResultCameraMotion = {
#include "assets/main/amyResultCameraMotion.inc"
    amyResultCameraMotion_fields_0(amyResultCameraTracks)};

NJS_MKEY_F chaoWalkerResultCameraPositionKeys[41] = {ASSET_chaoWalkerResultCameraPositionKeys};

NJS_MKEY_F chaoWalkerResultCameraTargetKeys[2] = {ASSET_chaoWalkerResultCameraTargetKeys};

NJS_MKEY_A1 chaoWalkerResultCameraRollKeys[2] = {ASSET_chaoWalkerResultCameraRollKeys};

NJS_MKEY_A1 chaoWalkerResultCameraAngleKeys[2] = {ASSET_chaoWalkerResultCameraAngleKeys};

NJS_MDATA4 chaoWalkerResultCameraTracks[1] = {
#include "assets/main/chaoWalkerResultCameraTracks.inc"
    {chaoWalkerResultCameraTracks_fields_0(
        chaoWalkerResultCameraPositionKeys, chaoWalkerResultCameraTargetKeys,
        chaoWalkerResultCameraRollKeys, chaoWalkerResultCameraAngleKeys)},
};

NJS_MOTION chaoWalkerResultCameraMotion = {
#include "assets/main/chaoWalkerResultCameraMotion.inc"
    chaoWalkerResultCameraMotion_fields_0(chaoWalkerResultCameraTracks)};

NJS_MKEY_F tikalResultCameraPositionKeys[120] = {ASSET_tikalResultCameraPositionKeys};

NJS_MKEY_F tikalResultCameraTargetKeys[118] = {ASSET_tikalResultCameraTargetKeys};

NJS_MKEY_A1 tikalResultCameraRollKeys[2] = {ASSET_tikalResultCameraRollKeys};

NJS_MKEY_A1 tikalResultCameraAngleKeys[2] = {ASSET_tikalResultCameraAngleKeys};

NJS_MDATA4 tikalResultCameraTracks[1] = {
#include "assets/main/tikalResultCameraTracks.inc"
    {tikalResultCameraTracks_fields_0(tikalResultCameraPositionKeys, tikalResultCameraTargetKeys,
                                      tikalResultCameraRollKeys, tikalResultCameraAngleKeys)},
};

NJS_MOTION tikalResultCameraMotion = {
#include "assets/main/tikalResultCameraMotion.inc"
    tikalResultCameraMotion_fields_0(tikalResultCameraTracks)};

NJS_MKEY_F chaosResultCameraPositionKeys[119] = {ASSET_chaosResultCameraPositionKeys};

NJS_MKEY_F chaosResultCameraTargetKeys[119] = {ASSET_chaosResultCameraTargetKeys};

NJS_MKEY_A1 chaosResultCameraRollKeys[2] = {ASSET_chaosResultCameraRollKeys};

NJS_MKEY_A1 chaosResultCameraAngleKeys[2] = {ASSET_chaosResultCameraAngleKeys};

NJS_MDATA4 chaosResultCameraTracks[1] = {
#include "assets/main/chaosResultCameraTracks.inc"
    {chaosResultCameraTracks_fields_0(chaosResultCameraPositionKeys, chaosResultCameraTargetKeys,
                                      chaosResultCameraRollKeys, chaosResultCameraAngleKeys)},
};

NJS_MOTION chaosResultCameraMotion = {
#include "assets/main/chaosResultCameraMotion.inc"
    chaosResultCameraMotion_fields_0(chaosResultCameraTracks)};

#include "MAIN/player_sub_local.h"
#include <OBJECT/chunk_geometry.h>
#include <samt/ninja/njchunk.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} PlayerEffectVertices;

size_assert(CnkNormalVertex, 24);
size_assert(PlayerEffectVertices, 0x24C);
struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material0;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip0;
        struct {
            Sint16 length;
            Uint16 vertices[8];
        } strip1;
        struct {
            Sint16 length;
            Uint16 vertices[3];
        } strip2;
    } strips0;
    Uint16 end;
} player_note_emitter_root_polygons = {ASSET_player_note_emitter_root_polygons};
static_assert(sizeof(player_note_emitter_root_polygons) == 0x38);

struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[6];
    Uint32 end;
} player_note_emitter_root_vertices = {ASSET_player_note_emitter_root_vertices};
static_assert(sizeof(player_note_emitter_root_vertices) == 0x6c);

NJS_CNK_MODEL player_note_emitter_root_model = {
#include "assets/main/player_note_emitter_root_model.inc"
    player_note_emitter_root_model_fields_0((Sint32 *)&player_note_emitter_root_vertices,
                                            (Sint16 *)&player_note_emitter_root_polygons)};

NJS_CNK_OBJECT player_note_emitter_root = {
#include "assets/main/player_note_emitter_root.inc"
    player_note_emitter_root_fields_0(&player_note_emitter_root_model, NULL, NULL)};

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material0;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            Uint16 vertices[5];
        } strip0;
        struct {
            Sint16 length;
            Uint16 vertices[10];
        } strip1;
        struct {
            Sint16 length;
            Uint16 vertices[13];
        } strip2;
    } strips0;
    Uint16 end;
} playerNotePlayerOnePolygons = {ASSET_playerNotePlayerOnePolygons};
static_assert(sizeof(playerNotePlayerOnePolygons) == 0x54);

PlayerEffectVertices playerNotePlayerOneVertices = {ASSET_playerNotePlayerOneVertices};

PlayerEventObjectAsset playerNotePlayerOneAsset = {
#include "assets/main/playerNotePlayerOneAsset.inc"
    playerNotePlayerOneAsset_fields_0((Sint32 *)&playerNotePlayerOneVertices,
                                      (Sint16 *)&playerNotePlayerOnePolygons,
                                      &playerNotePlayerOneAsset.model)};

struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
    } material0;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            Uint16 vertices[10];
        } strip0;
        struct {
            Sint16 length;
            Uint16 vertices[5];
        } strip1;
        struct {
            Sint16 length;
            Uint16 vertices[13];
        } strip2;
    } strips0;
    Uint16 end;
} playerNotePlayerTwoPolygons = {ASSET_playerNotePlayerTwoPolygons};
static_assert(sizeof(playerNotePlayerTwoPolygons) == 0x54);

PlayerEffectVertices playerNotePlayerTwoVertices = {ASSET_playerNotePlayerTwoVertices};

PlayerEventObjectAsset playerNotePlayerTwoAsset = {
#include "assets/main/playerNotePlayerTwoAsset.inc"
    playerNotePlayerTwoAsset_fields_0((Sint32 *)&playerNotePlayerTwoVertices,
                                      (Sint16 *)&playerNotePlayerTwoPolygons,
                                      &playerNotePlayerTwoAsset.model)};

NJS_MKEY_F playerFluteDefaultPositionKeys[64] = {ASSET_playerFluteDefaultPositionKeys};

NJS_MKEY_A playerFluteDefaultRotationKeys[64] = {ASSET_playerFluteDefaultRotationKeys};

PlayerEffectMotionAsset playerFluteDefaultMotion = {
#include "assets/main/playerFluteDefaultMotion.inc"
    playerFluteDefaultMotion_fields_0(playerFluteDefaultPositionKeys,
                                      playerFluteDefaultRotationKeys,
                                      playerFluteDefaultMotion.nodes)};

NJS_MKEY_F playerFluteBaseCharacterSevenPositionKeys[64] = {
    ASSET_playerFluteBaseCharacterSevenPositionKeys};

NJS_MKEY_A playerFluteBaseCharacterSevenRotationKeys[64] = {
    ASSET_playerFluteBaseCharacterSevenRotationKeys};

PlayerEffectMotionAsset playerFluteBaseCharacterSevenMotion = {
#include "assets/main/playerFluteBaseCharacterSevenMotion.inc"
    playerFluteBaseCharacterSevenMotion_fields_0(playerFluteBaseCharacterSevenPositionKeys,
                                                 playerFluteBaseCharacterSevenRotationKeys,
                                                 playerFluteBaseCharacterSevenMotion.nodes)};

NJS_MKEY_F playerFluteBaseCharacterSixPositionKeys[52] = {
    ASSET_playerFluteBaseCharacterSixPositionKeys};

NJS_MKEY_A playerFluteBaseCharacterSixRotationKeys[64] = {
    ASSET_playerFluteBaseCharacterSixRotationKeys};

PlayerEffectMotionAsset playerFluteBaseCharacterSixMotion = {
#include "assets/main/playerFluteBaseCharacterSixMotion.inc"
    playerFluteBaseCharacterSixMotion_fields_0(playerFluteBaseCharacterSixPositionKeys,
                                               playerFluteBaseCharacterSixRotationKeys,
                                               playerFluteBaseCharacterSixMotion.nodes)};

PlayerObjectCallbacks stagePlayerEffectCallbacks = {0};

ControllerParameters playerLookControllerSettings[11] = {
    {{0x2000, -0x2000, 0x400, -0x1800, 0x1B00, -0x200, 0x800, -0xD00, 0x200, -0x1B00, 0x800,
      -0xD00}},
    {{0x2000, -0x2000, 0x400, -0x1800, 0x1B00, -0x200, 0x800, -0xD00, 0x200, -0x1B00, 0x800,
      -0xD00}},
    {{0x2000, -0x2000, 0x400, -0x1800, 0xC00, -0x200, 0x400, -0xD00, 0x200, -0xC00, 0x400, -0xD00}},
    {{0x2000, -0x2000, 0x400, -0x1800, 0x1B00, -0x200, 0x800, -0xD00, 0x200, -0x1B00, 0x800,
      -0xD00}},
    {{0x2000, -0x2000, 0x400, -0x1800, 0x1B00, -0x200, 0x800, -0xD00, 0x200, -0x1B00, 0x800,
      -0xD00}},
    {{0x2000, -0x2000, 0x400, -0x1800, 0x1B00, -0x200, 0x800, -0xD00, 0x200, -0x1B00, 0x800,
      -0xD00}},
    {{0x2000, -0x2000, 0x400, -0x1800, 0x1B00, -0x200, 0x800, -0xD00, 0x200, -0x1B00, 0x800,
      -0xD00}},
    {{0x2000, -0x2000, 0x400, -0x1800, 0x1B00, -0x200, 0x800, -0xD00, 0x200, -0x1B00, 0x800,
      -0xD00}},
    {{0x2000, -0x2000, 0x400, -0x1800, 0x1B00, -0x200, 0x800, -0xD00, 0x200, -0x1B00, 0x800,
      -0xD00}},
    {{0x2000, -0x2000, 0x400, -0x1800, 0x1B00, -0x200, 0x800, -0xD00, 0x200, -0x1B00, 0x800,
      -0xD00}},
    {{0x2000, -0x2000, 0x400, -0x1800, 0x1B00, -0x200, 0x800, -0xD00, 0x200, -0x1B00, 0x800,
      -0xD00}},
};

CCL_INFO start_player_chao_pet_collision_shapes = {ASSET_start_player_chao_pet_collision_shapes};

NJS_MKEY_F amy_pose_effect_node1_position_keys[64] = {ASSET_amy_pose_effect_node1_position_keys};

NJS_MKEY_A amy_pose_effect_node2_rotation_keys[64] = {ASSET_amy_pose_effect_node2_rotation_keys};

NJS_MDATA2 amy_pose_effect_tracks[3] = {
#include "assets/main/amy_pose_effect_tracks.inc"
    amy_pose_effect_tracks_fields_0(amy_pose_effect_node1_position_keys,
                                    amy_pose_effect_node2_rotation_keys),
};

NJS_MOTION amy_pose_effect_motion = {
#include "assets/main/amy_pose_effect_motion.inc"
    amy_pose_effect_motion_fields_0(amy_pose_effect_tracks)};

NJS_MKEY_A chaos_pose_effect_node1_rotation_keys[64] = {
    ASSET_chaos_pose_effect_node1_rotation_keys};

NJS_MKEY_F chaos_pose_effect_node2_position_keys[64] = {
    ASSET_chaos_pose_effect_node2_position_keys};

NJS_MDATA2 chaos_pose_effect_tracks[3] = {
#include "assets/main/chaos_pose_effect_tracks.inc"
    chaos_pose_effect_tracks_fields_0(chaos_pose_effect_node1_rotation_keys,
                                      chaos_pose_effect_node2_position_keys),
};

NJS_MOTION chaos_pose_effect_motion = {
#include "assets/main/chaos_pose_effect_motion.inc"
    chaos_pose_effect_motion_fields_0(chaos_pose_effect_tracks)};

NJS_MKEY_A chaoWalker_pose_effect_node1_rotation_keys[64] = {
    ASSET_chaoWalker_pose_effect_node1_rotation_keys};

NJS_MKEY_F chaoWalker_pose_effect_node2_position_keys[64] = {
    ASSET_chaoWalker_pose_effect_node2_position_keys};

NJS_MDATA2 chaoWalker_pose_effect_tracks[3] = {
#include "assets/main/chaoWalker_pose_effect_tracks.inc"
    chaoWalker_pose_effect_tracks_fields_0(chaoWalker_pose_effect_node1_rotation_keys,
                                           chaoWalker_pose_effect_node2_position_keys),
};

NJS_MOTION chaoWalker_pose_effect_motion = {
#include "assets/main/chaoWalker_pose_effect_motion.inc"
    chaoWalker_pose_effect_motion_fields_0(chaoWalker_pose_effect_tracks)};

NJS_MKEY_F darkWalker_pose_effect_node1_position_keys[64] = {
    ASSET_darkWalker_pose_effect_node1_position_keys};

NJS_MKEY_A darkWalker_pose_effect_node2_rotation_keys[64] = {
    ASSET_darkWalker_pose_effect_node2_rotation_keys};

NJS_MDATA2 darkWalker_pose_effect_tracks[3] = {
#include "assets/main/darkWalker_pose_effect_tracks.inc"
    darkWalker_pose_effect_tracks_fields_0(darkWalker_pose_effect_node1_position_keys,
                                           darkWalker_pose_effect_node2_rotation_keys),
};

NJS_MOTION darkWalker_pose_effect_motion = {
#include "assets/main/darkWalker_pose_effect_motion.inc"
    darkWalker_pose_effect_motion_fields_0(darkWalker_pose_effect_tracks)};

NJS_MKEY_F eggWalker_pose_effect_node1_position_keys[64] = {
    ASSET_eggWalker_pose_effect_node1_position_keys};

NJS_MKEY_A eggWalker_pose_effect_node2_rotation_keys[64] = {
    ASSET_eggWalker_pose_effect_node2_rotation_keys};

NJS_MDATA2 eggWalker_pose_effect_tracks[3] = {
#include "assets/main/eggWalker_pose_effect_tracks.inc"
    eggWalker_pose_effect_tracks_fields_0(eggWalker_pose_effect_node1_position_keys,
                                          eggWalker_pose_effect_node2_rotation_keys),
};

NJS_MOTION eggWalker_pose_effect_motion = {
#include "assets/main/eggWalker_pose_effect_motion.inc"
    eggWalker_pose_effect_motion_fields_0(eggWalker_pose_effect_tracks)};

NJS_MKEY_F knuckles_pose_effect_node1_position_keys[32] = {
    ASSET_knuckles_pose_effect_node1_position_keys};

NJS_MKEY_A knuckles_pose_effect_node2_rotation_keys[32] = {
    ASSET_knuckles_pose_effect_node2_rotation_keys};

NJS_MDATA2 knuckles_pose_effect_tracks[3] = {
#include "assets/main/knuckles_pose_effect_tracks.inc"
    knuckles_pose_effect_tracks_fields_0(knuckles_pose_effect_node1_position_keys,
                                         knuckles_pose_effect_node2_rotation_keys),
};

NJS_MOTION knuckles_pose_effect_motion = {
#include "assets/main/knuckles_pose_effect_motion.inc"
    knuckles_pose_effect_motion_fields_0(knuckles_pose_effect_tracks)};

NJS_MKEY_A rouge_pose_effect_node1_rotation_keys[64] = {
    ASSET_rouge_pose_effect_node1_rotation_keys};

NJS_MKEY_F rouge_pose_effect_node2_position_keys[64] = {
    ASSET_rouge_pose_effect_node2_position_keys};

NJS_MDATA2 rouge_pose_effect_tracks[3] = {
#include "assets/main/rouge_pose_effect_tracks.inc"
    rouge_pose_effect_tracks_fields_0(rouge_pose_effect_node1_rotation_keys,
                                      rouge_pose_effect_node2_position_keys),
};

NJS_MOTION rouge_pose_effect_motion = {
#include "assets/main/rouge_pose_effect_motion.inc"
    rouge_pose_effect_motion_fields_0(rouge_pose_effect_tracks)};

NJS_MKEY_F shadow_pose_effect_node1_position_keys[50] = {
    ASSET_shadow_pose_effect_node1_position_keys};

NJS_MKEY_A shadow_pose_effect_node2_rotation_keys[50] = {
    ASSET_shadow_pose_effect_node2_rotation_keys};

NJS_MDATA2 shadow_pose_effect_tracks[3] = {
#include "assets/main/shadow_pose_effect_tracks.inc"
    shadow_pose_effect_tracks_fields_0(shadow_pose_effect_node1_position_keys,
                                       shadow_pose_effect_node2_rotation_keys),
};

NJS_MOTION shadow_pose_effect_motion = {
#include "assets/main/shadow_pose_effect_motion.inc"
    shadow_pose_effect_motion_fields_0(shadow_pose_effect_tracks)};

NJS_MKEY_A sonic_pose_effect_node1_rotation_keys[64] = {
    ASSET_sonic_pose_effect_node1_rotation_keys};

NJS_MKEY_F sonic_pose_effect_node2_position_keys[64] = {
    ASSET_sonic_pose_effect_node2_position_keys};

NJS_MDATA2 sonic_pose_effect_tracks[3] = {
#include "assets/main/sonic_pose_effect_tracks.inc"
    sonic_pose_effect_tracks_fields_0(sonic_pose_effect_node1_rotation_keys,
                                      sonic_pose_effect_node2_position_keys),
};

NJS_MOTION sonic_pose_effect_motion = {
#include "assets/main/sonic_pose_effect_motion.inc"
    sonic_pose_effect_motion_fields_0(sonic_pose_effect_tracks)};

NJS_MKEY_A tikal_pose_effect_node1_rotation_keys[64] = {
    ASSET_tikal_pose_effect_node1_rotation_keys};

NJS_MKEY_F tikal_pose_effect_node2_position_keys[64] = {
    ASSET_tikal_pose_effect_node2_position_keys};

NJS_MDATA2 tikal_pose_effect_tracks[3] = {
#include "assets/main/tikal_pose_effect_tracks.inc"
    tikal_pose_effect_tracks_fields_0(tikal_pose_effect_node1_rotation_keys,
                                      tikal_pose_effect_node2_position_keys),
};

NJS_MOTION tikal_pose_effect_motion = {
#include "assets/main/tikal_pose_effect_motion.inc"
    tikal_pose_effect_motion_fields_0(tikal_pose_effect_tracks)};

NJS_MKEY_A tailsWalker_pose_effect_node1_rotation_keys[64] = {
    ASSET_tailsWalker_pose_effect_node1_rotation_keys};

NJS_MKEY_F tailsWalker_pose_effect_node2_position_keys[64] = {
    ASSET_tailsWalker_pose_effect_node2_position_keys};

NJS_MDATA2 tailsWalker_pose_effect_tracks[3] = {
#include "assets/main/tailsWalker_pose_effect_tracks.inc"
    tailsWalker_pose_effect_tracks_fields_0(tailsWalker_pose_effect_node1_rotation_keys,
                                            tailsWalker_pose_effect_node2_position_keys),
};

NJS_MOTION tailsWalker_pose_effect_motion = {
#include "assets/main/tailsWalker_pose_effect_motion.inc"
    tailsWalker_pose_effect_motion_fields_0(tailsWalker_pose_effect_tracks)};

extern NJS_MOTION eggWalkerAndDarkWalkerResultCameraMotion;
extern NJS_MOTION knucklesResultCameraMotion;
extern NJS_MOTION rougeResultCameraMotion;
extern NJS_MOTION shadowResultCameraMotion;
extern NJS_MOTION sonicResultCameraMotion;
extern NJS_MOTION tailsWalkerResultCameraMotion;
extern NJS_MOTION metalSonicResultCameraMotion;
extern NJS_MOTION amyResultCameraMotion;
extern NJS_MOTION chaoWalkerResultCameraMotion;
extern NJS_MOTION tikalResultCameraMotion;
extern NJS_MOTION chaosResultCameraMotion;

/* Documented NJD_CV_D8 records: each position is followed by diffuse ARGB8888.
 * The stream header contains its word count/type and vertex count/index offset.
 * These are protocol storage types, not a union or an integer payload dump. */
typedef struct {
    NJS_POINT3 position;
    NJS_COLOR diffuse;
} ChunkDiffuseVertex;
#define CHUNK_D8_STREAM_TYPE(Name, Count) typedef struct { Uint32 header; Uint32 count_offset; ChunkDiffuseVertex vertices[Count]; Uint32 end; } Name
CHUNK_D8_STREAM_TYPE(ChunkDiffuseStream96, 96);
CHUNK_D8_STREAM_TYPE(ChunkDiffuseStream72, 72);
CHUNK_D8_STREAM_TYPE(ChunkDiffuseStream18, 18);
#define CHUNK_ARGB(A,R,G,B) (((Uint32)(A)<<24)|((Uint32)(R)<<16)|((Uint32)(G)<<8)|(Uint32)(B))
#define CHUNK_COLOR_HI(A,R,G,B) ((Sint16)(CHUNK_ARGB(A,R,G,B)>>16))
#define CHUNK_COLOR_LO(A,R,G,B) ((Sint16)CHUNK_ARGB(A,R,G,B))
#define CHUNK_D8_HEADER(Count) ((((Count)*4u+1u)<<16)|NJD_CV_D8)
#define CHUNK_COUNT_OFFSET(Count,Offset) (((Uint32)(Count)<<16)|(Offset))
typedef char diffuse_vertex16[(sizeof(ChunkDiffuseVertex) == 16) ? 1 : -1];
typedef char diffuse_color12[(offsetof(ChunkDiffuseVertex, diffuse) == 12) ? 1 : -1];
typedef char stream96_size[(sizeof(ChunkDiffuseStream96) == 1548) ? 1 : -1];
typedef char stream72_size[(sizeof(ChunkDiffuseStream72) == 1164) ? 1 : -1];
typedef char stream18_size[(sizeof(ChunkDiffuseStream18) == 300) ? 1 : -1];
typedef char model24_size[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];
typedef char object56_size[(sizeof(NJS_CNK_OBJECT) == 56) ? 1 : -1];

/* Forward declarations preserve original mutable object graph edges. */
extern NJS_CNK_OBJECT amy_pose_effect_node2;
extern NJS_CNK_OBJECT amy_pose_effect_node1;
extern NJS_CNK_OBJECT chaos_pose_effect_node2;
extern NJS_CNK_OBJECT chaos_pose_effect_node1;
extern NJS_CNK_OBJECT chaoWalker_pose_effect_node2;
extern NJS_CNK_OBJECT chaoWalker_pose_effect_node1;
extern NJS_CNK_OBJECT darkWalker_pose_effect_node2;
extern NJS_CNK_OBJECT darkWalker_pose_effect_node1;
extern NJS_CNK_OBJECT eggWalker_pose_effect_node2;
extern NJS_CNK_OBJECT eggWalker_pose_effect_node1;
extern NJS_CNK_OBJECT knuckles_pose_effect_node2;
extern NJS_CNK_OBJECT knuckles_pose_effect_node1;
extern NJS_CNK_OBJECT rouge_pose_effect_node2;
extern NJS_CNK_OBJECT rouge_pose_effect_node1;
extern NJS_CNK_OBJECT shadow_pose_effect_node2;
extern NJS_CNK_OBJECT shadow_pose_effect_node1;
extern NJS_CNK_OBJECT sonic_pose_effect_node2;
extern NJS_CNK_OBJECT sonic_pose_effect_node1;
extern NJS_CNK_OBJECT tikal_pose_effect_node2;
extern NJS_CNK_OBJECT tikal_pose_effect_node1;
extern NJS_CNK_OBJECT tailsWalker_pose_effect_node2;
extern NJS_CNK_OBJECT tailsWalker_pose_effect_node1;

/* 0x801A815C: polygon_stream, 420 bytes. */
Sint16 amy_pose_effect_node2_polygons[210] = {ASSET_amy_pose_effect_node2_polygons};

/* 0x801A8300: diffuse_vertex_stream, 1548 bytes. */
ChunkDiffuseStream96 amy_pose_effect_node2_vertices = {ASSET_amy_pose_effect_node2_vertices};

/* 0x801A890C: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL amy_pose_effect_node2_model = {
#include "assets/main/amy_pose_effect_node2_model.inc"
    amy_pose_effect_node2_model_fields_0((Sint32 *)&amy_pose_effect_node2_vertices,
                                         amy_pose_effect_node2_polygons)};

/* 0x801A8924: NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT amy_pose_effect_node2 = {
#include "assets/main/amy_pose_effect_node2.inc"
    amy_pose_effect_node2_fields_0(&amy_pose_effect_node2_model, NULL, NULL)};

/* 0x801A895C: polygon_stream, 224 bytes. */
Sint16 amy_pose_effect_node1_polygons[112] = {ASSET_amy_pose_effect_node1_polygons};

/* 0x801A8A3C: diffuse_vertex_stream, 1164 bytes. */
ChunkDiffuseStream72 amy_pose_effect_node1_vertices = {ASSET_amy_pose_effect_node1_vertices};

/* 0x801A8EC8: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL amy_pose_effect_node1_model = {
#include "assets/main/amy_pose_effect_node1_model.inc"
    amy_pose_effect_node1_model_fields_0((Sint32 *)&amy_pose_effect_node1_vertices,
                                         amy_pose_effect_node1_polygons)};

/* 0x801A8EE0: NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT amy_pose_effect_node1 = {
#include "assets/main/amy_pose_effect_node1.inc"
    amy_pose_effect_node1_fields_0(&amy_pose_effect_node1_model, NULL, &amy_pose_effect_node2)};

/* 0x801A8F18: polygon_stream, 136 bytes. */
Sint16 amy_pose_effect_root_polygons[68] = {ASSET_amy_pose_effect_root_polygons};

/* 0x801A8FA0: diffuse_vertex_stream, 300 bytes. */
ChunkDiffuseStream18 amy_pose_effect_root_vertices = {ASSET_amy_pose_effect_root_vertices};

/* 0x801A90CC: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL amy_pose_effect_root_model = {
#include "assets/main/amy_pose_effect_root_model.inc"
    amy_pose_effect_root_model_fields_0((Sint32 *)&amy_pose_effect_root_vertices,
                                        amy_pose_effect_root_polygons)};

NJS_CNK_OBJECT amy_pose_effect_root = {
#include "assets/main/amy_pose_effect_root.inc"
    amy_pose_effect_root_fields_0(&amy_pose_effect_root_model, &amy_pose_effect_node1, NULL)};

/* 0x801A911C: polygon_stream, 224 bytes. */
Sint16 chaos_pose_effect_node2_polygons[112] = {ASSET_chaos_pose_effect_node2_polygons};

/* 0x801A91FC: diffuse_vertex_stream, 1164 bytes. */
ChunkDiffuseStream72 chaos_pose_effect_node2_vertices = {ASSET_chaos_pose_effect_node2_vertices};

/* 0x801A9688: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL chaos_pose_effect_node2_model = {
#include "assets/main/chaos_pose_effect_node2_model.inc"
    chaos_pose_effect_node2_model_fields_0((Sint32 *)&chaos_pose_effect_node2_vertices,
                                           chaos_pose_effect_node2_polygons)};

/* 0x801A96A0: NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT chaos_pose_effect_node2 = {
#include "assets/main/chaos_pose_effect_node2.inc"
    chaos_pose_effect_node2_fields_0(&chaos_pose_effect_node2_model, NULL, NULL)};

/* 0x801A96D8: polygon_stream, 420 bytes. */
Sint16 chaos_pose_effect_node1_polygons[210] = {ASSET_chaos_pose_effect_node1_polygons};

/* 0x801A987C: diffuse_vertex_stream, 1548 bytes. */
ChunkDiffuseStream96 chaos_pose_effect_node1_vertices = {ASSET_chaos_pose_effect_node1_vertices};

/* 0x801A9E88: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL chaos_pose_effect_node1_model = {
#include "assets/main/chaos_pose_effect_node1_model.inc"
    chaos_pose_effect_node1_model_fields_0((Sint32 *)&chaos_pose_effect_node1_vertices,
                                           chaos_pose_effect_node1_polygons)};

/* 0x801A9EA0: NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT chaos_pose_effect_node1 = {
#include "assets/main/chaos_pose_effect_node1.inc"
    chaos_pose_effect_node1_fields_0(&chaos_pose_effect_node1_model, NULL,
                                     &chaos_pose_effect_node2)};

/* 0x801A9ED8: polygon_stream, 136 bytes. */
Sint16 chaos_pose_effect_root_polygons[68] = {ASSET_chaos_pose_effect_root_polygons};

/* 0x801A9F60: diffuse_vertex_stream, 300 bytes. */
ChunkDiffuseStream18 chaos_pose_effect_root_vertices = {ASSET_chaos_pose_effect_root_vertices};

/* 0x801AA08C: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL chaos_pose_effect_root_model = {
#include "assets/main/chaos_pose_effect_root_model.inc"
    chaos_pose_effect_root_model_fields_0((Sint32 *)&chaos_pose_effect_root_vertices,
                                          chaos_pose_effect_root_polygons)};

NJS_CNK_OBJECT chaos_pose_effect_root = {
#include "assets/main/chaos_pose_effect_root.inc"
    chaos_pose_effect_root_fields_0(&chaos_pose_effect_root_model, &chaos_pose_effect_node1, NULL)};

/* 0x801AA0DC: polygon_stream, 224 bytes. */
Sint16 chaoWalker_pose_effect_node2_polygons[112] = {ASSET_chaoWalker_pose_effect_node2_polygons};

/* 0x801AA1BC: diffuse_vertex_stream, 1164 bytes. */
ChunkDiffuseStream72 chaoWalker_pose_effect_node2_vertices = {
    ASSET_chaoWalker_pose_effect_node2_vertices};

/* 0x801AA648: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL chaoWalker_pose_effect_node2_model = {
#include "assets/main/chaoWalker_pose_effect_node2_model.inc"
    chaoWalker_pose_effect_node2_model_fields_0((Sint32 *)&chaoWalker_pose_effect_node2_vertices,
                                                chaoWalker_pose_effect_node2_polygons)};

/* 0x801AA660: NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT chaoWalker_pose_effect_node2 = {
#include "assets/main/chaoWalker_pose_effect_node2.inc"
    chaoWalker_pose_effect_node2_fields_0(&chaoWalker_pose_effect_node2_model, NULL, NULL)};

/* 0x801AA698: polygon_stream, 420 bytes. */
Sint16 chaoWalker_pose_effect_node1_polygons[210] = {ASSET_chaoWalker_pose_effect_node1_polygons};

/* 0x801AA83C: diffuse_vertex_stream, 1548 bytes. */
ChunkDiffuseStream96 chaoWalker_pose_effect_node1_vertices = {
    ASSET_chaoWalker_pose_effect_node1_vertices};

/* 0x801AAE48: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL chaoWalker_pose_effect_node1_model = {
#include "assets/main/chaoWalker_pose_effect_node1_model.inc"
    chaoWalker_pose_effect_node1_model_fields_0((Sint32 *)&chaoWalker_pose_effect_node1_vertices,
                                                chaoWalker_pose_effect_node1_polygons)};

/* 0x801AAE60: NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT chaoWalker_pose_effect_node1 = {
#include "assets/main/chaoWalker_pose_effect_node1.inc"
    chaoWalker_pose_effect_node1_fields_0(&chaoWalker_pose_effect_node1_model, NULL,
                                          &chaoWalker_pose_effect_node2)};

/* 0x801AAE98: polygon_stream, 136 bytes. */
Sint16 chaoWalker_pose_effect_root_polygons[68] = {ASSET_chaoWalker_pose_effect_root_polygons};

/* 0x801AAF20: diffuse_vertex_stream, 300 bytes. */
ChunkDiffuseStream18 chaoWalker_pose_effect_root_vertices = {
    ASSET_chaoWalker_pose_effect_root_vertices};

/* 0x801AB04C: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL chaoWalker_pose_effect_root_model = {
#include "assets/main/chaoWalker_pose_effect_root_model.inc"
    chaoWalker_pose_effect_root_model_fields_0((Sint32 *)&chaoWalker_pose_effect_root_vertices,
                                               chaoWalker_pose_effect_root_polygons)};

NJS_CNK_OBJECT chaoWalker_pose_effect_root = {
#include "assets/main/chaoWalker_pose_effect_root.inc"
    chaoWalker_pose_effect_root_fields_0(&chaoWalker_pose_effect_root_model,
                                         &chaoWalker_pose_effect_node1, NULL)};

/* 0x801AB09C: polygon_stream, 420 bytes. */
Sint16 darkWalker_pose_effect_node2_polygons[210] = {ASSET_darkWalker_pose_effect_node2_polygons};

/* 0x801AB240: diffuse_vertex_stream, 1548 bytes. */
ChunkDiffuseStream96 darkWalker_pose_effect_node2_vertices = {
    ASSET_darkWalker_pose_effect_node2_vertices};

/* 0x801AB84C: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL darkWalker_pose_effect_node2_model = {
#include "assets/main/darkWalker_pose_effect_node2_model.inc"
    darkWalker_pose_effect_node2_model_fields_0((Sint32 *)&darkWalker_pose_effect_node2_vertices,
                                                darkWalker_pose_effect_node2_polygons)};

/* 0x801AB864: NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT darkWalker_pose_effect_node2 = {
#include "assets/main/darkWalker_pose_effect_node2.inc"
    darkWalker_pose_effect_node2_fields_0(&darkWalker_pose_effect_node2_model, NULL, NULL)};

/* 0x801AB89C: polygon_stream, 224 bytes. */
Sint16 darkWalker_pose_effect_node1_polygons[112] = {ASSET_darkWalker_pose_effect_node1_polygons};

/* 0x801AB97C: diffuse_vertex_stream, 1164 bytes. */
ChunkDiffuseStream72 darkWalker_pose_effect_node1_vertices = {
    ASSET_darkWalker_pose_effect_node1_vertices};

/* 0x801ABE08: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL darkWalker_pose_effect_node1_model = {
#include "assets/main/darkWalker_pose_effect_node1_model.inc"
    darkWalker_pose_effect_node1_model_fields_0((Sint32 *)&darkWalker_pose_effect_node1_vertices,
                                                darkWalker_pose_effect_node1_polygons)};

/* 0x801ABE20: NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT darkWalker_pose_effect_node1 = {
#include "assets/main/darkWalker_pose_effect_node1.inc"
    darkWalker_pose_effect_node1_fields_0(&darkWalker_pose_effect_node1_model, NULL,
                                          &darkWalker_pose_effect_node2)};

/* 0x801ABE58: polygon_stream, 136 bytes. */
Sint16 darkWalker_pose_effect_root_polygons[68] = {ASSET_darkWalker_pose_effect_root_polygons};

/* 0x801ABEE0: diffuse_vertex_stream, 300 bytes. */
ChunkDiffuseStream18 darkWalker_pose_effect_root_vertices = {
    ASSET_darkWalker_pose_effect_root_vertices};

/* 0x801AC00C: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL darkWalker_pose_effect_root_model = {
#include "assets/main/darkWalker_pose_effect_root_model.inc"
    darkWalker_pose_effect_root_model_fields_0((Sint32 *)&darkWalker_pose_effect_root_vertices,
                                               darkWalker_pose_effect_root_polygons)};

NJS_CNK_OBJECT darkWalker_pose_effect_root = {
#include "assets/main/darkWalker_pose_effect_root.inc"
    darkWalker_pose_effect_root_fields_0(&darkWalker_pose_effect_root_model,
                                         &darkWalker_pose_effect_node1, NULL)};

/* 0x801AC05C: polygon_stream, 420 bytes. */
Sint16 eggWalker_pose_effect_node2_polygons[210] = {ASSET_eggWalker_pose_effect_node2_polygons};

/* 0x801AC200: diffuse_vertex_stream, 1548 bytes. */
ChunkDiffuseStream96 eggWalker_pose_effect_node2_vertices = {
    ASSET_eggWalker_pose_effect_node2_vertices};

/* 0x801AC80C: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL eggWalker_pose_effect_node2_model = {
#include "assets/main/eggWalker_pose_effect_node2_model.inc"
    eggWalker_pose_effect_node2_model_fields_0((Sint32 *)&eggWalker_pose_effect_node2_vertices,
                                               eggWalker_pose_effect_node2_polygons)};

/* 0x801AC824: NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT eggWalker_pose_effect_node2 = {
#include "assets/main/eggWalker_pose_effect_node2.inc"
    eggWalker_pose_effect_node2_fields_0(&eggWalker_pose_effect_node2_model, NULL, NULL)};

/* 0x801AC85C: polygon_stream, 224 bytes. */
Sint16 eggWalker_pose_effect_node1_polygons[112] = {ASSET_eggWalker_pose_effect_node1_polygons};

/* 0x801AC93C: diffuse_vertex_stream, 1164 bytes. */
ChunkDiffuseStream72 eggWalker_pose_effect_node1_vertices = {
    ASSET_eggWalker_pose_effect_node1_vertices};

/* 0x801ACDC8: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL eggWalker_pose_effect_node1_model = {
#include "assets/main/eggWalker_pose_effect_node1_model.inc"
    eggWalker_pose_effect_node1_model_fields_0((Sint32 *)&eggWalker_pose_effect_node1_vertices,
                                               eggWalker_pose_effect_node1_polygons)};

/* 0x801ACDE0: NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT eggWalker_pose_effect_node1 = {
#include "assets/main/eggWalker_pose_effect_node1.inc"
    eggWalker_pose_effect_node1_fields_0(&eggWalker_pose_effect_node1_model, NULL,
                                         &eggWalker_pose_effect_node2)};

/* 0x801ACE18: polygon_stream, 136 bytes. */
Sint16 eggWalker_pose_effect_root_polygons[68] = {ASSET_eggWalker_pose_effect_root_polygons};

/* 0x801ACEA0: diffuse_vertex_stream, 300 bytes. */
ChunkDiffuseStream18 eggWalker_pose_effect_root_vertices = {
    ASSET_eggWalker_pose_effect_root_vertices};

/* 0x801ACFCC: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL eggWalker_pose_effect_root_model = {
#include "assets/main/eggWalker_pose_effect_root_model.inc"
    eggWalker_pose_effect_root_model_fields_0((Sint32 *)&eggWalker_pose_effect_root_vertices,
                                              eggWalker_pose_effect_root_polygons)};

NJS_CNK_OBJECT eggWalker_pose_effect_root = {
#include "assets/main/eggWalker_pose_effect_root.inc"
    eggWalker_pose_effect_root_fields_0(&eggWalker_pose_effect_root_model,
                                        &eggWalker_pose_effect_node1, NULL)};

/* 0x801AD01C: polygon_stream, 420 bytes. */
Sint16 knuckles_pose_effect_node2_polygons[210] = {ASSET_knuckles_pose_effect_node2_polygons};

/* 0x801AD1C0: diffuse_vertex_stream, 1548 bytes. */
ChunkDiffuseStream96 knuckles_pose_effect_node2_vertices = {
    ASSET_knuckles_pose_effect_node2_vertices};

/* 0x801AD7CC: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL knuckles_pose_effect_node2_model = {
#include "assets/main/knuckles_pose_effect_node2_model.inc"
    knuckles_pose_effect_node2_model_fields_0((Sint32 *)&knuckles_pose_effect_node2_vertices,
                                              knuckles_pose_effect_node2_polygons)};

/* 0x801AD7E4: NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT knuckles_pose_effect_node2 = {
#include "assets/main/knuckles_pose_effect_node2.inc"
    knuckles_pose_effect_node2_fields_0(&knuckles_pose_effect_node2_model, NULL, NULL)};

/* 0x801AD81C: polygon_stream, 224 bytes. */
Sint16 knuckles_pose_effect_node1_polygons[112] = {ASSET_knuckles_pose_effect_node1_polygons};

/* 0x801AD8FC: diffuse_vertex_stream, 1164 bytes. */
ChunkDiffuseStream72 knuckles_pose_effect_node1_vertices = {
    ASSET_knuckles_pose_effect_node1_vertices};

/* 0x801ADD88: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL knuckles_pose_effect_node1_model = {
#include "assets/main/knuckles_pose_effect_node1_model.inc"
    knuckles_pose_effect_node1_model_fields_0((Sint32 *)&knuckles_pose_effect_node1_vertices,
                                              knuckles_pose_effect_node1_polygons)};

/* 0x801ADDA0: NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT knuckles_pose_effect_node1 = {
#include "assets/main/knuckles_pose_effect_node1.inc"
    knuckles_pose_effect_node1_fields_0(&knuckles_pose_effect_node1_model, NULL,
                                        &knuckles_pose_effect_node2)};

/* 0x801ADDD8: polygon_stream, 136 bytes. */
Sint16 knuckles_pose_effect_root_polygons[68] = {ASSET_knuckles_pose_effect_root_polygons};

/* 0x801ADE60: diffuse_vertex_stream, 300 bytes. */
ChunkDiffuseStream18 knuckles_pose_effect_root_vertices = {
    ASSET_knuckles_pose_effect_root_vertices};

/* 0x801ADF8C: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL knuckles_pose_effect_root_model = {
#include "assets/main/knuckles_pose_effect_root_model.inc"
    knuckles_pose_effect_root_model_fields_0((Sint32 *)&knuckles_pose_effect_root_vertices,
                                             knuckles_pose_effect_root_polygons)};

NJS_CNK_OBJECT knuckles_pose_effect_root = {
#include "assets/main/knuckles_pose_effect_root.inc"
    knuckles_pose_effect_root_fields_0(&knuckles_pose_effect_root_model,
                                       &knuckles_pose_effect_node1, NULL)};

/* 0x801ADFDC: polygon_stream, 224 bytes. */
Sint16 rouge_pose_effect_node2_polygons[112] = {ASSET_rouge_pose_effect_node2_polygons};

/* 0x801AE0BC: diffuse_vertex_stream, 1164 bytes. */
ChunkDiffuseStream72 rouge_pose_effect_node2_vertices = {ASSET_rouge_pose_effect_node2_vertices};

/* 0x801AE548: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL rouge_pose_effect_node2_model = {
#include "assets/main/rouge_pose_effect_node2_model.inc"
    rouge_pose_effect_node2_model_fields_0((Sint32 *)&rouge_pose_effect_node2_vertices,
                                           rouge_pose_effect_node2_polygons)};

/* 0x801AE560: NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT rouge_pose_effect_node2 = {
#include "assets/main/rouge_pose_effect_node2.inc"
    rouge_pose_effect_node2_fields_0(&rouge_pose_effect_node2_model, NULL, NULL)};

/* 0x801AE598: polygon_stream, 420 bytes. */
Sint16 rouge_pose_effect_node1_polygons[210] = {ASSET_rouge_pose_effect_node1_polygons};

/* 0x801AE73C: diffuse_vertex_stream, 1548 bytes. */
ChunkDiffuseStream96 rouge_pose_effect_node1_vertices = {ASSET_rouge_pose_effect_node1_vertices};

/* 0x801AED48: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL rouge_pose_effect_node1_model = {
#include "assets/main/rouge_pose_effect_node1_model.inc"
    rouge_pose_effect_node1_model_fields_0((Sint32 *)&rouge_pose_effect_node1_vertices,
                                           rouge_pose_effect_node1_polygons)};

/* 0x801AED60: NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT rouge_pose_effect_node1 = {
#include "assets/main/rouge_pose_effect_node1.inc"
    rouge_pose_effect_node1_fields_0(&rouge_pose_effect_node1_model, NULL,
                                     &rouge_pose_effect_node2)};

/* 0x801AED98: polygon_stream, 136 bytes. */
Sint16 rouge_pose_effect_root_polygons[68] = {ASSET_rouge_pose_effect_root_polygons};

/* 0x801AEE20: diffuse_vertex_stream, 300 bytes. */
ChunkDiffuseStream18 rouge_pose_effect_root_vertices = {ASSET_rouge_pose_effect_root_vertices};

/* 0x801AEF4C: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL rouge_pose_effect_root_model = {
#include "assets/main/rouge_pose_effect_root_model.inc"
    rouge_pose_effect_root_model_fields_0((Sint32 *)&rouge_pose_effect_root_vertices,
                                          rouge_pose_effect_root_polygons)};

NJS_CNK_OBJECT rouge_pose_effect_root = {
#include "assets/main/rouge_pose_effect_root.inc"
    rouge_pose_effect_root_fields_0(&rouge_pose_effect_root_model, &rouge_pose_effect_node1, NULL)};

/* 0x801AEF9C: polygon_stream, 420 bytes. */
Sint16 shadow_pose_effect_node2_polygons[210] = {ASSET_shadow_pose_effect_node2_polygons};

/* 0x801AF140: diffuse_vertex_stream, 1548 bytes. */
ChunkDiffuseStream96 shadow_pose_effect_node2_vertices = {ASSET_shadow_pose_effect_node2_vertices};

/* 0x801AF74C: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL shadow_pose_effect_node2_model = {
#include "assets/main/shadow_pose_effect_node2_model.inc"
    shadow_pose_effect_node2_model_fields_0((Sint32 *)&shadow_pose_effect_node2_vertices,
                                            shadow_pose_effect_node2_polygons)};

/* 0x801AF764: NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT shadow_pose_effect_node2 = {
#include "assets/main/shadow_pose_effect_node2.inc"
    shadow_pose_effect_node2_fields_0(&shadow_pose_effect_node2_model, NULL, NULL)};

/* 0x801AF79C: polygon_stream, 224 bytes. */
Sint16 shadow_pose_effect_node1_polygons[112] = {ASSET_shadow_pose_effect_node1_polygons};

/* 0x801AF87C: diffuse_vertex_stream, 1164 bytes. */
ChunkDiffuseStream72 shadow_pose_effect_node1_vertices = {ASSET_shadow_pose_effect_node1_vertices};

/* 0x801AFD08: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL shadow_pose_effect_node1_model = {
#include "assets/main/shadow_pose_effect_node1_model.inc"
    shadow_pose_effect_node1_model_fields_0((Sint32 *)&shadow_pose_effect_node1_vertices,
                                            shadow_pose_effect_node1_polygons)};

/* 0x801AFD20: NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT shadow_pose_effect_node1 = {
#include "assets/main/shadow_pose_effect_node1.inc"
    shadow_pose_effect_node1_fields_0(&shadow_pose_effect_node1_model, NULL,
                                      &shadow_pose_effect_node2)};

/* 0x801AFD58: polygon_stream, 136 bytes. */
Sint16 shadow_pose_effect_root_polygons[68] = {ASSET_shadow_pose_effect_root_polygons};

/* 0x801AFDE0: diffuse_vertex_stream, 300 bytes. */
ChunkDiffuseStream18 shadow_pose_effect_root_vertices = {ASSET_shadow_pose_effect_root_vertices};

/* 0x801AFF0C: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL shadow_pose_effect_root_model = {
#include "assets/main/shadow_pose_effect_root_model.inc"
    shadow_pose_effect_root_model_fields_0((Sint32 *)&shadow_pose_effect_root_vertices,
                                           shadow_pose_effect_root_polygons)};

NJS_CNK_OBJECT shadow_pose_effect_root = {
#include "assets/main/shadow_pose_effect_root.inc"
    shadow_pose_effect_root_fields_0(&shadow_pose_effect_root_model, &shadow_pose_effect_node1,
                                     NULL)};

/* 0x801AFF5C: polygon_stream, 224 bytes. */
Sint16 sonic_pose_effect_node2_polygons[112] = {ASSET_sonic_pose_effect_node2_polygons};

/* 0x801B003C: diffuse_vertex_stream, 1164 bytes. */
ChunkDiffuseStream72 sonic_pose_effect_node2_vertices = {ASSET_sonic_pose_effect_node2_vertices};

/* 0x801B04C8: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL sonic_pose_effect_node2_model = {
#include "assets/main/sonic_pose_effect_node2_model.inc"
    sonic_pose_effect_node2_model_fields_0((Sint32 *)&sonic_pose_effect_node2_vertices,
                                           sonic_pose_effect_node2_polygons)};

/* 0x801B04E0: NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT sonic_pose_effect_node2 = {
#include "assets/main/sonic_pose_effect_node2.inc"
    sonic_pose_effect_node2_fields_0(&sonic_pose_effect_node2_model, NULL, NULL)};

/* 0x801B0518: polygon_stream, 420 bytes. */
Sint16 sonic_pose_effect_node1_polygons[210] = {ASSET_sonic_pose_effect_node1_polygons};

/* 0x801B06BC: diffuse_vertex_stream, 1548 bytes. */
ChunkDiffuseStream96 sonic_pose_effect_node1_vertices = {ASSET_sonic_pose_effect_node1_vertices};

/* 0x801B0CC8: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL sonic_pose_effect_node1_model = {
#include "assets/main/sonic_pose_effect_node1_model.inc"
    sonic_pose_effect_node1_model_fields_0((Sint32 *)&sonic_pose_effect_node1_vertices,
                                           sonic_pose_effect_node1_polygons)};

/* 0x801B0CE0: NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT sonic_pose_effect_node1 = {
#include "assets/main/sonic_pose_effect_node1.inc"
    sonic_pose_effect_node1_fields_0(&sonic_pose_effect_node1_model, NULL,
                                     &sonic_pose_effect_node2)};

/* 0x801B0D18: polygon_stream, 136 bytes. */
Sint16 sonic_pose_effect_root_polygons[68] = {ASSET_sonic_pose_effect_root_polygons};

/* 0x801B0DA0: diffuse_vertex_stream, 300 bytes. */
ChunkDiffuseStream18 sonic_pose_effect_root_vertices = {ASSET_sonic_pose_effect_root_vertices};

/* 0x801B0ECC: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL sonic_pose_effect_root_model = {
#include "assets/main/sonic_pose_effect_root_model.inc"
    sonic_pose_effect_root_model_fields_0((Sint32 *)&sonic_pose_effect_root_vertices,
                                          sonic_pose_effect_root_polygons)};

NJS_CNK_OBJECT sonic_pose_effect_root = {
#include "assets/main/sonic_pose_effect_root.inc"
    sonic_pose_effect_root_fields_0(&sonic_pose_effect_root_model, &sonic_pose_effect_node1, NULL)};

/* 0x801B0F1C: polygon_stream, 224 bytes. */
Sint16 tikal_pose_effect_node2_polygons[112] = {ASSET_tikal_pose_effect_node2_polygons};

/* 0x801B0FFC: diffuse_vertex_stream, 1164 bytes. */
ChunkDiffuseStream72 tikal_pose_effect_node2_vertices = {ASSET_tikal_pose_effect_node2_vertices};

/* 0x801B1488: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL tikal_pose_effect_node2_model = {
#include "assets/main/tikal_pose_effect_node2_model.inc"
    tikal_pose_effect_node2_model_fields_0((Sint32 *)&tikal_pose_effect_node2_vertices,
                                           tikal_pose_effect_node2_polygons)};

/* 0x801B14A0: NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT tikal_pose_effect_node2 = {
#include "assets/main/tikal_pose_effect_node2.inc"
    tikal_pose_effect_node2_fields_0(&tikal_pose_effect_node2_model, NULL, NULL)};

/* 0x801B14D8: polygon_stream, 420 bytes. */
Sint16 tikal_pose_effect_node1_polygons[210] = {ASSET_tikal_pose_effect_node1_polygons};

/* 0x801B167C: diffuse_vertex_stream, 1548 bytes. */
ChunkDiffuseStream96 tikal_pose_effect_node1_vertices = {ASSET_tikal_pose_effect_node1_vertices};

/* 0x801B1C88: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL tikal_pose_effect_node1_model = {
#include "assets/main/tikal_pose_effect_node1_model.inc"
    tikal_pose_effect_node1_model_fields_0((Sint32 *)&tikal_pose_effect_node1_vertices,
                                           tikal_pose_effect_node1_polygons)};

/* 0x801B1CA0: NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT tikal_pose_effect_node1 = {
#include "assets/main/tikal_pose_effect_node1.inc"
    tikal_pose_effect_node1_fields_0(&tikal_pose_effect_node1_model, NULL,
                                     &tikal_pose_effect_node2)};

/* 0x801B1CD8: polygon_stream, 136 bytes. */
Sint16 tikal_pose_effect_root_polygons[68] = {ASSET_tikal_pose_effect_root_polygons};

/* 0x801B1D60: diffuse_vertex_stream, 300 bytes. */
ChunkDiffuseStream18 tikal_pose_effect_root_vertices = {ASSET_tikal_pose_effect_root_vertices};

/* 0x801B1E8C: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL tikal_pose_effect_root_model = {
#include "assets/main/tikal_pose_effect_root_model.inc"
    tikal_pose_effect_root_model_fields_0((Sint32 *)&tikal_pose_effect_root_vertices,
                                          tikal_pose_effect_root_polygons)};

NJS_CNK_OBJECT tikal_pose_effect_root = {
#include "assets/main/tikal_pose_effect_root.inc"
    tikal_pose_effect_root_fields_0(&tikal_pose_effect_root_model, &tikal_pose_effect_node1, NULL)};

/* 0x801B1EDC: polygon_stream, 224 bytes. */
Sint16 tailsWalker_pose_effect_node2_polygons[112] = {ASSET_tailsWalker_pose_effect_node2_polygons};

/* 0x801B1FBC: diffuse_vertex_stream, 1164 bytes. */
ChunkDiffuseStream72 tailsWalker_pose_effect_node2_vertices = {
    ASSET_tailsWalker_pose_effect_node2_vertices};

/* 0x801B2448: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL tailsWalker_pose_effect_node2_model = {
#include "assets/main/tailsWalker_pose_effect_node2_model.inc"
    tailsWalker_pose_effect_node2_model_fields_0((Sint32 *)&tailsWalker_pose_effect_node2_vertices,
                                                 tailsWalker_pose_effect_node2_polygons)};

/* 0x801B2460: NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT tailsWalker_pose_effect_node2 = {
#include "assets/main/tailsWalker_pose_effect_node2.inc"
    tailsWalker_pose_effect_node2_fields_0(&tailsWalker_pose_effect_node2_model, NULL, NULL)};

/* 0x801B2498: polygon_stream, 420 bytes. */
Sint16 tailsWalker_pose_effect_node1_polygons[210] = {ASSET_tailsWalker_pose_effect_node1_polygons};

/* 0x801B263C: diffuse_vertex_stream, 1548 bytes. */
ChunkDiffuseStream96 tailsWalker_pose_effect_node1_vertices = {
    ASSET_tailsWalker_pose_effect_node1_vertices};

/* 0x801B2C48: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL tailsWalker_pose_effect_node1_model = {
#include "assets/main/tailsWalker_pose_effect_node1_model.inc"
    tailsWalker_pose_effect_node1_model_fields_0((Sint32 *)&tailsWalker_pose_effect_node1_vertices,
                                                 tailsWalker_pose_effect_node1_polygons)};

/* 0x801B2C60: NJS_CNK_OBJECT, 56 bytes. */
NJS_CNK_OBJECT tailsWalker_pose_effect_node1 = {
#include "assets/main/tailsWalker_pose_effect_node1.inc"
    tailsWalker_pose_effect_node1_fields_0(&tailsWalker_pose_effect_node1_model, NULL,
                                           &tailsWalker_pose_effect_node2)};

/* 0x801B2C98: polygon_stream, 136 bytes. */
Sint16 tailsWalker_pose_effect_root_polygons[68] = {ASSET_tailsWalker_pose_effect_root_polygons};

/* 0x801B2D20: diffuse_vertex_stream, 300 bytes. */
ChunkDiffuseStream18 tailsWalker_pose_effect_root_vertices = {
    ASSET_tailsWalker_pose_effect_root_vertices};

/* 0x801B2E4C: NJS_CNK_MODEL, 24 bytes. */
NJS_CNK_MODEL tailsWalker_pose_effect_root_model = {
#include "assets/main/tailsWalker_pose_effect_root_model.inc"
    tailsWalker_pose_effect_root_model_fields_0((Sint32 *)&tailsWalker_pose_effect_root_vertices,
                                                tailsWalker_pose_effect_root_polygons)};

NJS_CNK_OBJECT tailsWalker_pose_effect_root = {
#include "assets/main/tailsWalker_pose_effect_root.inc"
    tailsWalker_pose_effect_root_fields_0(&tailsWalker_pose_effect_root_model,
                                          &tailsWalker_pose_effect_node1, NULL)};

MainEventCharacter playerResultEvents[17] = {
    {119, &sonicResultCameraMotion, 1.0f, 1527, 1533, 1535},
    {183, &shadowResultCameraMotion, 1.0f, 1526, 1532, 1534},
    {0, NULL, 0.5f, 0, 0, 0},
    {0, NULL, 0.5f, 0, 0, 0},
    {136, &knucklesResultCameraMotion, 1.0f, 1252, 1258, 1260},
    {179, &rougeResultCameraMotion, 1.0f, 1253, 1259, 1261},
    {187, &tailsWalkerResultCameraMotion, 1.0f, 1641, 1647, 1649},
    {136, &eggWalkerAndDarkWalkerResultCameraMotion, 1.0f, 1640, 1646, 1648},
    {119, &amyResultCameraMotion, 0.699999988f, 2663, 2668, 2669},
    {0, NULL, 0.5f, 0, 0, 0},
    {0, NULL, 0.5f, 0, 0, 0},
    {0, NULL, 0.5f, 0, 0, 0},
    {183, &metalSonicResultCameraMotion, 1.0f, 2715, 2715, 2715},
    {187, &chaoWalkerResultCameraMotion, 1.0f, 2699, 2699, 2699},
    {187, &eggWalkerAndDarkWalkerResultCameraMotion, 1.0f, 2710, 2710, 2710},
    {136, &tikalResultCameraMotion, 1.0f, 2725, 2725, 2726},
    {179, &chaosResultCameraMotion, 1.0f, 2689, 2689, 2689},
};

s32 twoPlayerStartActions[17] = {ASSET_twoPlayerStartActions};
MainStageVoice playerIdleVoicesByStage[40] = {
    {0, 13, 1810, 1811}, {0, 10, 1926, 1927}, {0, 3, 1900, 1901},  {0, 28, 1997, 1998},
    {0, 22, 1750, 1751}, {0, 30, 1906, 1908}, {0, 34, 1785, 1790}, {1, 14, 1936, 1937},
    {1, 4, 1940, 1941},  {1, 6, 2041, 2042},  {1, 40, 1898, 1899}, {4, 16, 1822, 1823},
    {4, 5, 2011, 2012},  {4, 7, 1480, 1481},  {4, 25, 1843, 1844}, {4, 32, 1981, 1982},
    {4, 38, 1783, 1788}, {5, 18, 1834, 1835}, {5, 26, 1853, 1854}, {5, 8, 2037, 2038},
    {5, 44, 1967, 1968}, {5, 37, 1784, 1789}, {6, 9, 2017, 2018},  {6, 17, 1989, 1990},
    {6, 23, 1931, 1932}, {6, 24, 1892, 1893}, {6, 36, 1786, 1791}, {7, 11, 1918, 1919},
    {7, 21, 2045, 2046}, {7, 27, 1951, 1952}, {7, 12, 2065, 2066}, {7, 43, 2062, 2063},
    {7, 35, 1782, 1787}, {0, 90, 2286, 2286}, {1, 90, 2285, 2285}, {4, 90, 2283, 2283},
    {5, 90, 2284, 2284}, {3, 90, 2282, 2282}, {2, 90, 2287, 2287}, {-1, 91, 0, 0},
};
MainCharacterVoice playerIdleVoicesByCharacter[] = {
    {0, 1468, 1462}, {4, 1459, 1465}, {6, 1463, 1469}, {2, 1463, 1469}, {1, 1467, 1461},
    {5, 1460, 1466}, {7, 1464, 1458}, {3, 1458, 1464}, {-1, -1, 0},
};



void CreatePlayerFluteEffect(s32 player)
{
    SpeedFlameWork *effect;
    task *tp;
    u8 baseCharacter;

    tp = CreateElementalTask(0U, LEV_4, psExecuteFlute, player_sub_psexecuteflute_text);
    if (tp != NULL) {
        effect = syCalloc(1U, 0x2CU);
        if (effect == NULL) {
            FreeTask(tp);
            return;
        }
        tp->awp = (anywk *)effect;
        effect->player = (s8)player;
        effect->opacity = 0.0f;
        effect->active = 0;
        effect->object = &player_note_emitter_root;
        baseCharacter = (u8)playerpwp[player]->basechar;
        switch ((s8)baseCharacter) { /* irregular */
        case 7:
            effect->motion = &playerFluteBaseCharacterSevenMotion.motion;
            break;
        case 6:
            effect->motion = &playerFluteBaseCharacterSixMotion.motion;
            break;
        default:
            effect->motion = &playerFluteDefaultMotion.motion;
            break;
        }
        tp->disp = psExecuteFlute_Display;
    }
}


/* Original contains fused arithmetic. */

static inline void SpawnSpeedFlameParticle(SpeedFlameWork *work)
{
    NJS_VECTOR spawnPosition;

    work->timer = (s16)(18.0f * (3.0517578e-05f * (f32)rand()));
    spawnPosition = work->position;
    spawnPosition.x += 2.0f * work->direction.x;
    spawnPosition.y += 2.0f * work->direction.y;
    spawnPosition.z += 2.0f * work->direction.z;
    CreatePlayerNoteParticle((s32)(s8)(u8)work->player, &spawnPosition, &work->direction);
}

void psExecuteFlute(task *effect)
{
    u8 framePad[8]; // stack padding
    playerwk *player;
    SpeedFlameWork *work;
    f32 currentFrame;
    f32 fadeFrames;
    f32 motionFrames;
    s16 action;
    s16 previousTimer;

    player = playerpwp[(work = (SpeedFlameWork *)effect->awp)->player];
    action = player->m.action;
    if ((action == 0x52) || (action == 0x53)) {
        work->active = 1;
    } else {
        work->active = 0;
    }
    /* Both walkers use the same fade window as the default character. */
    switch ((s8)player->basechar) {
    case PLNO_EGG_WALKER:
        fadeFrames = 5.0f;
        break;
    case PLNO_TAILS_WALKER:
        fadeFrames = 5.0f;
        break;
    default:
        fadeFrames = 5.0f;
        break;
    }
    currentFrame = player->m.nframe;
    motionFrames = (f32)work->motion->nbFrame;
    if (currentFrame < fadeFrames) {
        work->opacity = currentFrame / fadeFrames;
    } else if (currentFrame > ((motionFrames - fadeFrames) - 1.0f)) {
        work->opacity = ((motionFrames - currentFrame) - 1.0f) / fadeFrames;
    } else {
        work->opacity = 1.0f;
        previousTimer = work->timer;
        work->timer = previousTimer - 1;
        if (previousTimer <= 0) {
            SpawnSpeedFlameParticle(work);
        }
    }
    if (((s16)player->m.action != 0x52) && ((s16)player->m.reqaction != 0x52)) {
        FreeTask(effect);
    }
}


void psExecuteFlute_Display(task *effect)
{
    SpeedFlameWork *work;
    f32 scaledAlpha;
    taskwk *ownerTask;
    playerwk *player;
    u32 dimAlpha;
    s32 *chunk;
    u32 color;
    u32 recolored;
    s32 vertexCount;
    s32 i;
    u32 alpha;
    u8 playerIndex;

    work = (SpeedFlameWork *)effect->awp;
    playerIndex = (u8)work->player;
    ownerTask = playertwp[(s8)playerIndex];
    player = playerpwp[(s8)playerIndex];
    if ((s32)(u8)work->active == 1) {
        currentNoteEmitterWork = work;
        njSetChunkMotionCallback(UpdateNoteEmitterTransform);
        njGetMatrix(&noteEmitterInverseMatrix);
        njInvertMatrix(&noteEmitterInverseMatrix);
        scaledAlpha = 255.0f * work->opacity;
        alpha = (u32)scaledAlpha;
        if ((u32)scaledAlpha > 0xFFU) {
            alpha = 0xFF;
        }
        alpha <<= 24;
        dimAlpha = (alpha >> 1) & 0x7E000000U;
        /* The second vertex-chunk header word packs the index and count. */
        chunk = &work->object->model->vlist[1];
        vertexCount = (u32)*chunk++ >> 16;
        for (i = 0; i < vertexCount; ++i) {
            NJS_POLYGON_VTX *vertex = (NJS_POLYGON_VTX *)chunk;
            color = vertex->col;
            if (color & 0xFF000000) {
                if (color & 0x01000000) {
                    recolored = (color & 0xFFFFFF) | alpha | 0x01000000;
                } else {
                    recolored = (color & 0xFFFFFF) | dimAlpha;
                }
                vertex->col = recolored;
            }
            chunk += sizeof(*vertex) / sizeof(*chunk);
        }
        njPushMatrixEx();
        njTranslateEx(&ownerTask->pos);
        njRotateZ(NULL, ownerTask->ang.z);
        njRotateX(NULL, ownerTask->ang.x);
        njRotateY(NULL, 0x8000 - ownerTask->ang.y);
        gjScaleCurrentMatrix(&ownerTask->scl);
        njCnkDrawCachedMotion(work->object, work->motion, player->m.nframe);
        njPopMatrixEx();
        currentNoteEmitterWork = NULL;
        njSetChunkMotionCallback(NULL);
    }
}


void UpdateNoteEmitterTransform(NJS_CNK_OBJECT *model)
{
    NJS_POINT3 point;
    NJS_VECTOR direction;
    point.x = point.y = point.z = 0.0f;
    if (currentNoteEmitterWork && model == &player_note_emitter_root) {
        direction.x = 1.0f;
        direction.y = direction.z = 0.0f;
        njCalcPoint(0, &point, &point);
        njCalcPoint(&noteEmitterInverseMatrix, &point, &currentNoteEmitterWork->position);
        njCalcVector(0, &direction, &direction);
        njCalcVector(&noteEmitterInverseMatrix, &direction, &currentNoteEmitterWork->direction);
    }
}


/* Original contains fused arithmetic. */

void CreatePlayerNoteParticle(s32 player, const NJS_POINT3 *position, const NJS_VECTOR *direction)
{
    task *tp = CreateElementalTask(0, 4, psExecuteNote, player_sub_psexecutenote_text);
    ParticleDragWork *work;
    f32 scale;
    f32 drift;
    if (tp != 0) {
        work = (ParticleDragWork *)syCalloc(1, sizeof(ParticleDragWork));
        if (work == 0) {
            FreeTask(tp);
            return;
        }
        tp->awp = (anywk *)work;
        work->position = *position;
        scale = 0.1f * (3.0517578e-05f * (f32)rand()) + 0.05f;
        drift = 0.05f * (3.0517578e-05f * (f32)rand()) + 0.01f;
        /* Original intentionally uses wind.x for all three components. */
        work->velocity.x = direction->x * scale - activeLandGravityVector.x * drift;
        work->velocity.y = direction->y * scale - activeLandGravityVector.x * drift;
        work->velocity.z = direction->z * scale - activeLandGravityVector.x * drift;
        work->scale = 0.1f;
        work->opacity = 0.0f;
        work->variation.x = -(3.0517578e-05f * (f32)rand());
        work->variation.y = -(3.0517578e-05f * (f32)rand());
        work->variation.z = -(3.0517578e-05f * (f32)rand());
        work->player = (s8)sa2GameState.stageFrameCount;
        tp->disp = psExecuteNote_Display;
    }
}


/* Original contains fused arithmetic. */

void psExecuteNote(task *object)
{
    ParticleDragWork *work = (ParticleDragWork *)object->awp;
    Float drag;
    if (work->timer++ > 120)
        work->opacity = ApproachFloat(work->opacity, -1.0f, 0.05f);
    if (work->opacity <= -1.0f) {
        FreeTask(object);
        return;
    }
    work->scale = ApproachFloat(work->scale, 1.0f, 0.04f);
    njAddVector(&work->position, &work->velocity);
    drag = 0.003f * njScalor(&work->velocity);
    work->velocity.x = 0.996f * work->velocity.x - activeLandGravityVector.x * drag;
    work->velocity.y = 0.996f * work->velocity.y - activeLandGravityVector.y * drag;
    work->velocity.z = 0.996f * work->velocity.z - activeLandGravityVector.z * drag;
}

void psExecuteNote_Display(task *tp)
{
    ParticleDragWork *work = (ParticleDragWork *)tp->awp;
    NJS_CNK_MODEL *model;
    if (work->player & 1)
        model = &playerNotePlayerTwoAsset.model;
    else
        model = &playerNotePlayerOneAsset.model;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    constant_material_set(work->opacity, work->variation.x, work->variation.y, work->variation.z);
    njPushMatrixEx();
    njTranslateEx(&work->position);
    njRotateY(0, pCameraLocations[CurrentCameraNumber]->ang.y);
    njScale(0, work->scale, work->scale, work->scale);
    njCnkCacheDrawModel(model);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
}


void PlayPlayerIdleVoice(taskwk *work, playerwk *player, s32 voiceFlags)
{
    s32 stage;
    s32 character;
    s16 voice;
    f32 draw;
    MainCharacterVoice *line;
    MainStageVoice *entry;
    s8 entryStage;

    character = (s8)player->character;
    stage = GetStageNum();
    voice = -1;
    if ((s8)player->player != 0 || (s8)sa2GameState.TWO_PLAYER != 0) {
        return;
    }

    if ((s32)(s8)sa2GameState.stopped39 == 0 && stage != 0x5A) {
        draw = (1.0f / 32768.0f) * (f32)rand();
        if (draw > 0.5f) {
            for (line = playerIdleVoicesByCharacter; line->character != -1; ++line) {
                if (line->character == character) {
                    if (voiceFlags & 1) {
                        voice = line->second;
                    } else {
                        voice = line->first;
                    }
                    break;
                }
            }
        } else {
            for (entry = playerIdleVoicesByStage; (s32)(entryStage = entry->stage) != 0x5B;
                 ++entry) {
                if (entryStage == stage && entry->character == character) {
                    if ((s32)((f32)sa2GameState.stageFrameCount * draw) & 1) {
                        voice = entry->first;
                    } else {
                        voice = entry->second;
                    }
                    break;
                }
            }
        }
        if (voice != -1) {
            voice_play_priority_2(voice);
        }
    }
}



void CreateTwoPlayerStartPose(void)
{
    playerwk *player0;
    playerwk *player1;
    task *event;

    if (((s8)(u8)sa2GameState.TWO_PLAYER != 0) && (GetStageNum() <= 0x3C)) {
        event = CreateElementalTask(8U, LEV_0, PoseEffect2PStartMan,
                                    player_sub_poseeffect2pstartman_text);
        if (event != NULL) {
            playertwp[0]->mode = 0x36;
            playertwp[1]->mode = 0x36;
            playertwp[1]->smode = 0;
            playertwp[0]->wtimer = 0;
            playertwp[1]->wtimer = 0;
            playertwp[0]->flag = 0;
            playertwp[1]->flag = 0;
            player0 = playerpwp[0];
            RestorePlayerActionPlayback(&player0->m);
            player0->m.reqaction = (u16)(s16)twoPlayerStartActions[(s8)player0->character];
            player1 = playerpwp[1];
            RestorePlayerActionPlayback(&player1->m);
            player1->m.reqaction = (u16)(s16)twoPlayerStartActions[(s8)player1->character];
            PlacePlayerForStageEvent(0);
            PlacePlayerForStageEvent(1);
            event->awp->work.sb[0] = -1;
            sa2GameState.controllerAndMenuBytes[0xB] = 1;
            sa2GameState.missionAndAttackBytes[3] = 1;
            StartPlayerResultCamera(playertwp[0], playerpwp[0], 1);
        }
    }
}


void PoseEffect2PStartMan(task *event)
{
    anywk *work = event->awp;
    playerwk *player;
    taskwk *player_task;
    s16 timer;
    s32 countdown;
    s32 phase;
    playertwp[0]->mode = 0x36;
    playertwp[1]->mode = 0x36;
    if ((s8)sa2GameState.TWO_PLAYER != 0) {
        versusIntroMusicFrame = -1;
        versusIntroMusicPhase = -1;
    }
    if (GetStageSubprogramStep() == 0x10) {
        switch (work->work.sb[0]) {
        case -1:
            versusIntroPoseCountdown = 0xF4;
            player_task = playertwp[0];
            player = playerpwp[0];
            work->work.sb[0] = 0;
            StartPlayerResultCamera(player_task, player, 0);
            work->work.sw[1] = 0;
            if ((s32)(u8)player->character == 8) {
                work->work.sw[1] = -60;
                versusIntroPoseCountdown += 60;
            }
            if ((s32)(u8)playerpwp[1]->character == 8)
                versusIntroPoseCountdown += 60;
            break;
        case 0:
            timer = work->work.sw[1]++;
            if (timer > 120) {
                sa2GameState.controllerAndMenuBytes[11] = 2;
                player_task = playertwp[1];
                player = playerpwp[1];
                work->work.sb[0] = 1;
                StartPlayerResultCamera(player_task, player, 0);
                work->work.sw[1] = 0;
                if ((s32)(u8)player->character == 8)
                    work->work.sw[1] = -60;
            }
            break;
        case 1:
            timer = work->work.sw[1]++;
            if (timer > 120) {
                sa2GameState.controllerAndMenuBytes[11] = 0;
                sa2GameState.missionAndAttackBytes[3] = 0;
                SetInputP(0, 15, 0);
                SetInputP(1, 15, 0);
                RestorePlayerCheckpoint(0);
                RestorePlayerCheckpoint(1);
                RestartCameraTask();
                DestroyTask(event);
                return;
            }
            break;
        }
        if ((s8)sa2GameState.TWO_PLAYER != 0) {
            versusIntroMusicFrame = work->work.sw[1];
            countdown = versusIntroPoseCountdown - 1;
            phase = work->work.sb[0];
            versusIntroPoseCountdown = countdown;
            versusIntroMusicPhase = phase;
        }
    }
}



/* The fixed camera-motion data bank starts at lbl_80197400 and also owns
 * the typed character asset. Use its GSNE8P byte offset within that bank.
 */

enum { PLAYER_EVENT_CHARACTER_ASSET_OFFSET = 0x801B2E4CU - 0x80197400U };

#define EVENT_CHARACTER_RECORD(bankAddress, character) \
    (*(MainEventCharacter *)((bankAddress) + PLAYER_EVENT_CHARACTER_ASSET_OFFSET + \
      offsetof(PlayerEventCharacterAsset, characters) + (u32)((character) * (int)sizeof(MainEventCharacter))))
/** Starts the character's result camera at the player's position and selects the result voice. */
void StartPlayerResultCamera(taskwk *work, playerwk *player, s32 mode)
{
    CameraMotionInput input;
    int character;
    s32 defaultOpponent;
    s32 sameCharacterOpponent;
    s32 differentCharacterOpponent;
    s32 voice;

    character = (s8)player->character;
    input.origin = &work->pos;
    input.yaw = 0x8000 - work->ang.y;
    input.motion = NULL;
    input.flags = 0x51;
    input.on_finish = NULL;
    input.motion = playerResultEvents[character].camera_motion;
    if (mode == 1) {
        input.speed = (0.0f);
    } else {
        input.speed = playerResultEvents[character].camera_speed;
    }
    if (input.motion != NULL) {
        if (GetActiveCameraTaskLevel(0) > 0xD) {
            ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
        }
        SkipCameraIntro();
        StartCameraMotion(0, &input);
        if (mode == 0) {
            if ((s8)sa2GameState.controllerAndMenuBytes[0xE] == -1) {
                defaultOpponent = FindOtherLivePlayer((s32)(s8)(u8)player->player);
                voice = playerResultEvents[character].voice_default;
                if (defaultOpponent >= 0) {
                    switch (character) {
                    case 0:
                        if ((s32)(u8)player->costume == 1) {
                            voice = 0x633;
                        }
                        break;
                    case 1:
                        if ((s32)(u8)player->costume == 1) {
                            voice = 0x5B5;
                        }
                        break;
                    case 4:
                        if ((s32)(u8)player->costume == 1) {
                            voice = 0x51E;
                        }
                        break;
                    case 5:
                        if ((s32)(u8)player->costume == 1) {
                            voice = 0x8EC;
                        }
                        break;
                    case 6:
                        if ((s32)(u8)player->costume == 1) {
                            voice = 0x8E2;
                        }
                        break;
                    case 7:
                        if ((s32)(u8)player->costume == 1) {
                            voice = 0x812;
                        }
                        break;
                    case 8:
                        if ((s8)playerpwp[defaultOpponent]->character == 0) {
                            voice = 0xA7E;
                        } else if (((3.0517578e-05f) * (f32)rand()) > (0.5f)) {
                            voice = 0xA67;
                        } else {
                            voice = 0xA7D;
                        }
                        break;
                    case 15:
                        if (((3.0517578e-05f) * (f32)rand()) > (0.5f)) {
                            voice = 0xAA5;
                        } else {
                            voice = 0xAA6;
                        }
                        break;
                    }
                }
            } else if ((s8)(u8)player->character == (s8)sa2GameState.controllerAndMenuBytes[0xE]) {
                sameCharacterOpponent = FindOtherLivePlayer((s32)(s8)(u8)player->player);
                voice = playerResultEvents[character].voice_same_character;
                if (sameCharacterOpponent >= 0) {
                    switch (character) {
                    case 8:
                        if ((s8)playerpwp[sameCharacterOpponent]->character == 0) {
                            voice = 0xA7D;
                        }
                        break;
                    }
                }
            } else {
                differentCharacterOpponent = FindOtherLivePlayer((s32)(s8)(u8)player->player);
                voice = playerResultEvents[character].voice_other_character;
                if (differentCharacterOpponent >= 0) {
                    switch (character) {
                    case 8:
                        if ((s8)playerpwp[differentCharacterOpponent]->character != 0) {
                            voice = 0xA7C;
                        }
                        break;
                    }
                }
            }
            if (voice > 0) {
                voice_play_priority_2(voice);
            }
            player->m.reqaction = (u16)(s16)playerResultEvents[character].action;
        }
    }
}

#undef EVENT_CHARACTER_RECORD



void CreatePlayerPoseEffect(s32 player, s32 action)
{
    PlayerEventCameraTracks *tracks = &playerPoseCameraTracks;
    playerwk **playerSlot;
    taskwk *work;
    playerwk *playerWork;
    task *event;

    work = playertwp[player];
    playerSlot = &playerpwp[player];
    playerWork = *playerSlot;
    if ((s32)sa2GameState.controllerAndMenuBytes[4] == 1 ||
        (s32)sa2GameState.controllerAndMenuBytes[5] == 1) {
        return;
    }
    event = CreateElementalTask(8U, LEV_0, PoseEffectMan, player_sub_poseeffectman_text);
    if (event != NULL) {
        CameraMotionInput input;
        event->disp = PoseEffectMan_Display;
        RestorePlayerActionPlayback(&(*playerSlot)->m);
        playerWork->m.reqaction = (u16)(s16)action;
        work->mode = 0x36;
        event->awp->work.ub[0] = (u8)(s8)player;
        event->awp->work.ul[1] = (u32)action;
        playermwp[player]->ang_aim.y = work->ang.y;
        if (player == 0) {
            sa2GameState.controllerAndMenuBytes[0xB] = 1;
        } else {
            sa2GameState.controllerAndMenuBytes[0xB] = 2;
        }
        sa2GameState.missionAndAttackBytes[3] = 1;
        sa2GameState.hiddenViewportMask = 1;
        input.origin = &work->pos;
        input.yaw = 0x8000 - work->ang.y;
        input.motion = NULL;
        input.flags = 0x50;
        input.on_finish = NULL;
        switch ((s8)playerWork->basechar) {
        case 0:
            if ((s32)(u8)playerWork->character == 8) {
                input.motion = &tracks->amyPoseCamera.motion;
            } else {
                input.motion = &tracks->sonicPoseCamera.motion;
            }
            input.speed = (0.96f);
            break;
        case 1:
            input.motion = &tracks->shadowPoseCamera.motion;
            input.speed = (0.96f);
            break;
        case 5:
            if ((s32)(u8)playerWork->character == 5) {
                input.motion = &tracks->rougePoseCamera.motion;
            } else {
                input.motion = &tracks->chaosPoseCamera.motion;
            }
            input.speed = (0.96f);
            break;
        case 6:
            input.motion = &tracks->tailsWalkerPoseCamera.motion;
            input.speed = (0.96f);
            break;
        case 7:
            input.motion = &tracks->eggWalkerPoseCamera.motion;
            input.speed = (0.96f);
            break;
        case 4:
            if ((s32)(u8)playerWork->character == 0xF) {
                input.motion = &tracks->tikalPoseCamera.motion;
            } else {
                input.motion = &tracks->knucklesPoseCamera.motion;
            }
            input.speed = (0.96f);
            break;
        }
        if (input.motion != NULL) {
            ClearCameraShake(0);
            if (GetActiveCameraTaskLevel(0) > 0xD) {
                ClearCameraTaskLevel(0, GetActiveCameraTaskLevel(0));
            }
            StartCameraMotion(0, &input);
        }
    }
}


void PoseEffectMan(task *event)
{
    anywk *eventWork;
    taskwk *work;
    playerwk *player;
    s32 action;
    s8 playerIndex;

    eventWork = event->awp;
    playerIndex = event->awp->work.ub[0];
    action = event->awp->work.sl[1];
    work = playertwp[playerIndex];
    player = playerpwp[playerIndex];
    if ((u32)sa2GameState.stageFrameCount < 60) {
        FreeTask(event);
        return;
    }
    if ((s32)sa2GameState.controllerAndMenuBytes[4] == 1 ||
        (s32)sa2GameState.controllerAndMenuBytes[5] == 1) {
        DestroyTask(event);
        sa2GameState.controllerAndMenuBytes[0xB] = 0;
        sa2GameState.hiddenViewportMask &= ~1;
        return;
    }
    if (work->mode != 0x36 ||
        ((s16)player->m.action != action && (s16)player->m.lastaction == action) ||
        ((s16)player->m.lastaction == action && (player->m.flag & 1))) {
        DestroyTask(event);
        sa2GameState.controllerAndMenuBytes[0xB] = 0;
        sa2GameState.missionAndAttackBytes[3] = 0;
        SetInputP(playerIndex, 0xF, 0);
        sa2GameState.hiddenViewportMask &= ~1;
        return;
    }
    eventWork->work.f[2] += 1.0f;
}

/* The GSNE8P camera-motion bank at lbl_80197400 also holds the model
 * and motion records used by the event renderer.
 */
#define EVENT_RENDER_OBJECT(bank, address) \
    ((NJS_CNK_OBJECT *)((bank) + ((address) - 0x80197400U + offsetof(PlayerEventObjectAsset, object))))
#define EVENT_RENDER_MOTION(bank, address) \
    ((NJS_MOTION *)((bank) + ((address) - 0x80197400U + offsetof(PlayerEventMotionAsset, motion))))

void PoseEffectMan_Display(task *event)
{
    /* The event controllers dispatch only the character models listed below. */
    NJS_CNK_OBJECT *object;
    NJS_MOTION *motion;
    anywk *eventWork;
    s32 playerIndex;
    taskwk **playerSlot;
    u8 fogFlag;
    s8 character;

    playerIndex = event->awp->work.sb[0];
    character = (s8)playerpwp[playerIndex]->character;
    switch (character) {
    case 0:
        object = &sonic_pose_effect_root;
        motion = &sonic_pose_effect_motion;
        break;
    case 1:
        object = &shadow_pose_effect_root;
        motion = &shadow_pose_effect_motion;
        break;
    case 8:
        object = &amy_pose_effect_root;
        motion = &amy_pose_effect_motion;
        break;
    case 4:
        object = &knuckles_pose_effect_root;
        motion = &knuckles_pose_effect_motion;
        break;
    case 5:
        object = &rouge_pose_effect_root;
        motion = &rouge_pose_effect_motion;
        break;
    case 15:
        object = &tikal_pose_effect_root;
        motion = &tikal_pose_effect_motion;
        break;
    case 16:
        object = &chaos_pose_effect_root;
        motion = &chaos_pose_effect_motion;
        break;
    case 6:
        object = &tailsWalker_pose_effect_root;
        motion = &tailsWalker_pose_effect_motion;
        break;
    case 7:
        object = &eggWalker_pose_effect_root;
        motion = &eggWalker_pose_effect_motion;
        break;
    case 13:
        object = &chaoWalker_pose_effect_root;
        motion = &chaoWalker_pose_effect_motion;
        break;
    case 14:
        object = &darkWalker_pose_effect_root;
        motion = &darkWalker_pose_effect_motion;
        break;
    }
    fogFlag = ginjaFogEnabled;
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    playerSlot = &playertwp[playerIndex];
    njTranslateEx(&(*playerSlot)->pos);
    njRotateY(NULL, (*playerSlot)->ang.y);
    eventWork = event->awp;
    njCnkDrawCachedMotion(object, motion, eventWork->work.f[2]);
    njPopMatrixEx();
    ginjaFogEnabled = fogFlag;
    gjSetFog();
}

#undef EVENT_RENDER_MOTION
#undef EVENT_RENDER_OBJECT


void ChaonadeExec(task *tp)
{
    taskwk *work = tp->twp;
    taskwk *playerWork = playertwp[(signed char)work->smode];
    playerwk *state = playerpwp[(signed char)work->smode];
    if (!playerWork || playerWork->mode != 43) {
        FreeTask(tp);
        return;
    }
    work->pos = state->righthand_pos;
    CCL_Entry(tp);
    if ((unsigned int)work->wtimer++ == 30) {
        int tone = -1;
        switch (state->character) {
        case 0:
            tone = 0x5ED;
            break;
        case 1:
            tone = 0x5EC;
            break;
        case 2:
            tone = 0x6C1;
            break;
        case 3:
            tone = 0x6BE;
            break;
        case 4:
            tone = 0x4DA;
            break;
        case 5:
            tone = 0x4DB;
            break;
        }
        if (tone != -1)
            voice_play_priority_2(tone);
    }
}


void CreatePlayerModeLoopSound(int tone, int player, int mode)
{
    task *tp =
        CreateElementalTask(8, 3, LoopSECallForTheMode, player_sub_loopsecallforthemode_text);
    if (tp) {
        ((ModeSound *)tp->awp)->tone = tone;
        ((ModeSound *)tp->awp)->player = player;
        ((ModeSound *)tp->awp)->mode = (short)mode;
    }
}


void LoopSECallForTheMode(task *tp)
{
    ModeSound *data = (ModeSound *)tp->awp;
    taskwk *work = playertwp[data->player];
    if (work && (signed char)work->mode == data->mode)
        SE_CallV2_Timer(data->tone, tp, 1, 0, 2, &work->pos);
    else
        DestroyTask(tp);
}


void CreateDelayedPlayerSound(int tone, int timer)
{
    task *tp = CreateElementalTask(8, 3, PSubCallSEWithWait, player_sub_psubcallsewithwait_text);
    if (tp) {
        ((DelayedSound *)tp->awp)->tone = tone;
        ((DelayedSound *)tp->awp)->timer = timer;
    }
}

void PSubCallSEWithWait(task *tp)
{
    DelayedSound *data = (DelayedSound *)tp->awp;
    if (!--data->timer) {
        SE_Call(data->tone, 0, 0, 0);
        DestroyTask(tp);
    }
}



void player_splash(s32 index, const NJS_POINT3 *position, const Angle3 *angle)
{
    // DEV: The retail switch reaches the callback with f31 unchanged for an unrecognized base character.
    f32 height;

    if (stagePlayerEffectCallbacks.callback24 != NULL) {
        if (!(njScalor(&playerpwp[index]->spd) <= 1.0f)) {
            playerwk *const *playerSlot = &playerpwp[index];
            f32 clearance;
            clearance = playertwp[index]->pos.y - (*playerSlot)->shadow.y_bottom;
            if (__fabsf(clearance) > 8.0f) {
                switch ((*playerSlot)->basechar) {
                case PLNO_SONIC:
                case PLNO_SHADOW:
                case PLNO_KNUCKLES:
                case PLNO_ROUGE:
                    height = 1.0f;
                    break;
                case PLNO_MILES:
                    height = 0.8f;
                    break;
                case PLNO_EGGMAN:
                    height = 2.0f;
                    break;
                case PLNO_TAILS_WALKER:
                case PLNO_EGG_WALKER:
                    height = 3.0f;
                    break;
                }
            } else {
                height = 0.0f;
            }
            stagePlayerEffectCallbacks.callback24(position, angle, height,
                                                  njScalor(&playermwp[index]->spd) * 0.5f);
            SE_CallAtPoint(0x7001, 0, 0, 0, position);
        }
    }
}


void player_ripple(s32 index, const NJS_POINT3 *position, const Angle3 *unusedAngle)
{
    NJS_VECTOR velocity;
    f32 vertical_speed;
    taskwk *work = playertwp[index];
    playerwk *player = playerpwp[index];
    if (stagePlayerEffectCallbacks.callback1C != 0 &&
        !(position->y > work->pos.y + player->p.height) && 0.0f != njScalor(&player->spd) &&
        !((1.0f / 32768.0f) * (f32)rand() <= 0.85f)) {
        vertical_speed = 0.005f * -player->spd.y;
        velocity.x = 0.03f + vertical_speed;
        velocity.y = 0.0f;
        velocity.z = 0.85f;
        stagePlayerEffectCallbacks.callback1C(position, &velocity, 0.1f * player->p.rad);
    }
}


void CreatePlayerMotionAfterimageIfSingle(NJS_CNK_OBJECT *model, NJS_MOTION *motion,
                                          NJS_TEXLIST *textures, Float frame, NJS_MATRIX *matrix,
                                          int player)
{
    if (sa2GameState.TWO_PLAYER == 0) {
        CreatePlayerMotionAfterimage(model, motion, textures, matrix, player, frame);
    }
}



void CreatePlayerMotionAfterimage(NJS_CNK_OBJECT *model, NJS_MOTION *motion, NJS_TEXLIST *textures,
                                  NJS_MATRIX *matrix, int player, Float frame)
{
    task *object;
    ModelAfterimageWork *work;
    object = CreateElementalTask(0, 1, ExecutePlayerDrawMotionWithAlphaReducing,
                                 player_sub_executeplayerdrawmotionwithalphareducing_text);
    if (!object)
        return;
    work = MAlloc(sizeof(ModelAfterimageWork));
    if (!work) {
        DestroyTask(object);
        return;
    }
    object->awp = (anywk *)work;
    work->player = (Sint8)player;
    if (!matrix)
        njGetMatrix(&work->matrix);
    else
        njSetMatrix(&work->matrix, matrix);
    work->opacity = -0.2f;
    work->frame = frame;
    work->object = model;
    work->motion = motion;
    work->textures = textures;
    object->disp = ExecutePlayerDrawMotionWithAlphaReducing_Display;
}


void ExecutePlayerDrawMotionWithAlphaReducing(task *object)
{
    ModelAfterimageWork *work = (ModelAfterimageWork *)object->awp;
    if (!playertwp[work->player]) {
        DestroyTask(object);
        return;
    }
    work->opacity -= 0.04f;
    if (work->opacity <= -1.0f)
        DestroyTask(object);
}

void ExecutePlayerDrawMotionWithAlphaReducing_Display(task *object)
{
    ModelAfterimageWork *work = (ModelAfterimageWork *)object->awp;
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    SaveConstantAttr();
    SaveControl3D();
    constant_material_set(work->opacity, 0.0f, 0.0f, 0.0f);
    OnControl3D(0x800);
    OffControl3D(4);
    SetConstantAttrBits(0, 0x800);
    OffConstantAttr(0, 0x7700);
    njSetTexture(work->textures);
    njPushMatrixEx();
    njMultiMatrix(0, &work->matrix);
    if (work->motion)
        njCnkDrawCachedMotion(work->object, work->motion, work->frame);
    else
        njCnkDrawCachedObject(work->object);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
}

/** Updates the player's look pose from their movement heading or the current look target. */
void PlayerLookControllerExec(task *controller)
{
    CCL_INFO *targetCollision;
    CCL_INFO *lookCollision;
    ControllerWork *look;
    playerwk *player;
    s32 timer;
    taskwk *work;
    motionwk *motion;

    look = (ControllerWork *)controller->mwp;
    work = playertwp[(s8)look->player];
    motion = playermwp[(s8)look->player];
    player = playerpwp[(s8)look->player];
    if ((task *)controller->ptp == NULL) {
        look->mode = 4U;
    } else if ((s8)(u8)player->look.mode != 0) {
        look->mode = 3U;
    } else {
        look->mode = 1U;
        player->look.mode = 0;
    }
    {
        NJS_ANGLE3 lookAngles;
        switch ((s8)look->mode) { /* switch 1; irregular */
        case 1: /* switch 1 */
            look->targetX = -SubAngle(work->ang.y, motion->ang_aim.y);
            look->targetZ = 0;
            UpdatePlayerLookCenterObject(look);
            look->targetY = 0;
            look->targetSideZ = 0;
            UpdatePlayerLookSideObjects(look);
            return;
        case 2: /* switch 1 */
        {
            NJS_VECTOR targetOffset;
            NJS_VECTOR forward;
            targetCollision = work->cwp->info;
            forward.z = 0.0f;
            forward.y = 0.0f;
            forward.x = 1.0f;
            PlayerVectorToWorld(work, &forward);
            if (pCameraLocations[(s8)look->player] != NULL) {
                targetOffset = pCameraLocations[(s8)look->player]->pos;
            } else {
                targetOffset = pCameraLocations[0]->pos;
            }
            njSubVector(&targetOffset, &targetCollision->center);
            VectorToRelativeAngles(&targetOffset, &forward, &lookAngles);
            look->targetX = -lookAngles.y;
            look->targetZ = lookAngles.z;
            UpdatePlayerLookCenterObject(look);
            look->targetY = lookAngles.y + look->currentX;
            look->targetSideZ = lookAngles.z - look->currentZ;
            UpdatePlayerLookSideObjects(look);
            return;
        }
        case 3: /* switch 1 */
        {
            NJS_VECTOR lookOffset;
            NJS_VECTOR lookForward;
            timer = player->look.timer;
            if (timer == 0) {
                look->mode = 1U;
                player->look.mode = 0;
                return;
            }
            if ((s8)(u8)player->look.mode == 0) {
                look->mode = 1U;
                return;
            }
            lookCollision = work->cwp->info;
            if (timer >= 0) {
                player->look.timer = timer - 1;
            }
            switch ((s8)(u8)player->look.mode) { /* switch 2; irregular */
            case 3: /* switch 2 */
                lookAngles.y = player->look.ang.y;
                lookAngles.z = player->look.ang.z;
                break;
            case 2: /* switch 2 */
                lookForward.z = 0.0f;
                lookForward.y = 0.0f;
                lookForward.x = 1.0f;
                PlayerVectorToWorld(work, &lookForward);
                lookOffset = player->look.pos;
                njSubVector(&lookOffset, &lookCollision->center);
                VectorToRelativeAngles(&lookOffset, &lookForward, &lookAngles);
                break;
            case 1: /* switch 2 */
                if ((player->look.obj == NULL) ||
                    (((void (*)(task *))player->look.obj->exec) == DestroyTask)) {
                    player->look.mode = 0;
                } else {
                    taskwk *targetWork = player->look.obj->twp;
                    if (targetWork == NULL) {
                        player->look.mode = 0;
                    } else {
                        lookForward.z = 0.0f;
                        lookForward.y = 0.0f;
                        lookForward.x = 1.0f;
                        PlayerVectorToWorld(work, &lookForward);
                        njPushMatrix(&nj_unit_matrix);
                        njRotateZ(NULL, targetWork->ang.z);
                        njRotateX(NULL, targetWork->ang.x);
                        njRotateY(NULL, targetWork->ang.y);
                        njCalcVector(NULL, &player->look.pos, &lookOffset);
                        njPopMatrixEx();
                        njAddVector(&lookOffset, &targetWork->pos);
                        njSubVector(&lookOffset, &lookCollision->center);
                        VectorToRelativeAngles(&lookOffset, &lookForward, &lookAngles);
                    }
                }
                break;
            default: /* switch 2 */
                lookAngles.y = 0;
                lookAngles.z = 0;
                break;
            }
            look->targetX = -lookAngles.y;
            look->targetZ = lookAngles.z;
            UpdatePlayerLookCenterObject(look);
            look->targetY = lookAngles.y + look->currentX;
            look->targetSideZ = lookAngles.z - look->currentZ;
            UpdatePlayerLookSideObjects(look);
            return;
        }
        default: /* switch 1 */
            FreeTask(controller);
            return;
        }
    }
}

void RestorePlayerLookObjectAngles(task *tp)
{
    ControllerWork *work = (ControllerWork *)tp->mwp;
    work->objects[0]->ang.x = work->originalAngles[0].x;
    work->objects[0]->ang.y = work->originalAngles[0].y;
    work->objects[0]->ang.z = work->originalAngles[0].z;
    work->objects[2]->ang.x = work->originalAngles[2].x;
    work->objects[2]->ang.y = work->originalAngles[2].y;
    work->objects[2]->ang.z = work->originalAngles[2].z;
    work->objects[1]->ang.x = work->originalAngles[1].x;
    work->objects[1]->ang.y = work->originalAngles[1].y;
    work->objects[1]->ang.z = work->originalAngles[1].z;
}


s32 CreatePlayerLookController(s32 player, NJS_CNK_OBJECT **objects)
{
    task *tp = CreateChildTask(0, PlayerLookControllerExec, playertp[player]);
    ControllerWork *work;
    const int *settings;

    if (tp != NULL) {
        work = (ControllerWork *)syCalloc(1, sizeof(ControllerWork));
        if (work == NULL) {
            FreeTask(tp);
            return 0;
        }

        tp->mwp = (motionwk *)work;
        work->player = (s8)player;
        /* Both Ninja object records use the same flags and angle fields. */
        work->objects[0] = (NJS_OBJECT *)objects[0];
        work->objects[1] = (NJS_OBJECT *)objects[1];
        work->objects[2] = (NJS_OBJECT *)objects[2];
        work->mode = 1;
        work->originalAngles[0].x = work->objects[0]->ang.x;
        work->originalAngles[0].y = work->objects[0]->ang.y;
        work->originalAngles[0].z = work->objects[0]->ang.z;
        work->originalAngles[1].x = work->objects[1]->ang.x;
        work->originalAngles[1].y = work->objects[1]->ang.y;
        work->originalAngles[1].z = work->objects[1]->ang.z;
        work->originalAngles[2].x = work->objects[2]->ang.x;
        work->originalAngles[2].y = work->objects[2]->ang.y;
        work->originalAngles[2].z = work->objects[2]->ang.z;
        settings = playerLookControllerSettings[playerpwp[player]->basechar].values;
        work->parameters.centerXMax = *settings++;
        work->parameters.centerXMin = *settings++;
        work->parameters.centerZMax = *settings++;
        work->parameters.centerZMin = *settings++;
        work->parameters.leftYMax = *settings++;
        work->parameters.leftYMin = *settings++;
        work->parameters.copiedSideZMax = *settings++;
        work->parameters.copiedSideZMin = *settings++;
        work->parameters.rightYMax = *settings++;
        work->parameters.rightYMin = *settings++;
        work->parameters.sideZMax = *settings++;
        work->parameters.sideZMin = *settings++;
        work->objects[0]->evalflags &= ~2;
        work->objects[1]->evalflags &= ~2;
        work->objects[2]->evalflags &= ~2;
        tp->dest = RestorePlayerLookObjectAngles;
    } else {
        return 0;
    }
    return 1;
}


void UpdatePlayerLookSideObjects(ControllerWork *work)
{
    int angle;
    angle = AdjustAngle(work->leftY, work->targetY, 0x800);
    if (angle & 0x8000)
        angle |= 0xFFFF0000;
    if (angle > work->parameters.leftYMax)
        angle = work->parameters.leftYMax;
    else if (angle < work->parameters.leftYMin)
        angle = work->parameters.leftYMin;
    work->leftY = angle;
    work->objects[1]->ang.y = work->leftY + work->originalAngles[1].y;
    angle = AdjustAngle(work->rightY, work->targetY, 0x800);
    if (angle & 0x8000)
        angle |= 0xFFFF0000;
    if (angle < work->parameters.rightYMin)
        angle = work->parameters.rightYMin;
    else if (angle > work->parameters.rightYMax)
        angle = work->parameters.rightYMax;
    work->rightY = angle;
    work->objects[2]->ang.y = work->rightY + work->originalAngles[2].y;
    angle = AdjustAngle(work->leftZ, work->targetSideZ, 0x800);
    if (angle & 0x8000)
        angle |= 0xFFFF0000;
    if (angle < work->parameters.sideZMin)
        angle = work->parameters.sideZMin;
    else if (angle > work->parameters.sideZMax)
        angle = work->parameters.sideZMax;
    work->leftZ = angle;
    work->objects[1]->ang.z = work->leftZ + work->originalAngles[1].z;
    work->rightZ = angle;
    work->objects[2]->ang.z = work->rightZ + work->originalAngles[2].z;
}


void UpdatePlayerLookCenterObject(ControllerWork *work)
{
    int angle;
    angle = AdjustAngle(work->currentX, work->targetX, 0x1000);
    if (angle > 0x8000)
        angle |= 0xFFFF0000;
    if (angle > work->parameters.centerXMax)
        angle = work->parameters.centerXMax;
    else if (angle < work->parameters.centerXMin)
        angle = work->parameters.centerXMin;
    work->currentX = angle;
    work->objects[0]->ang.x = (work->currentX + work->originalAngles[0].x) & 0xFFFF;
    angle = AdjustAngle(work->currentZ, work->targetZ, 0x1000);
    if (angle > 0x8000)
        angle |= 0xFFFF0000;
    if (angle > work->parameters.centerZMax)
        angle = work->parameters.centerZMax;
    else if (angle < work->parameters.centerZMin)
        angle = work->parameters.centerZMin;
    work->currentZ = angle;
    work->objects[0]->ang.z = (work->currentZ + work->originalAngles[0].z) & 0xFFFF;
}

/** Starts the petting pose and creates its short-range Chao contact task. */
void StartPlayerChaoPet(taskwk *taskwork, playerwk *work)
{
    task *object;
    int player;
    work->waittimer = 0;
    taskwork->mode = 43;
    work->m.reqaction = 78;
    taskwork->flag &= ~0x2500;
    player = work->player;
    object = CreateElementalTask(2, 2, ChaonadeExec, player_sub_chaonadeexec_text);
    if (object) {
        CCL_Init(object, &start_player_chao_pet_collision_shapes, 1, 6);
        object->twp->smode = player;
    }
}


void player_pull_heavy(taskwk *work, playerwk *player)
{
    player->waittimer = 0;
    work->mode = 0x29;
    player->m.reqaction = 0x45;
    work->flag &= ~0x2500;
    if (player->spd.x >= player->p.jog_speed) {
        player->spd.x = player->p.jog_speed;
    }
}

void player_call(taskwk *work, playerwk *player)
{
    s32 tone;
    s32 delay;
    task *tp;
    work->mode = 42;
    player->m.reqaction = 72;
    work->flag &= (s16)~0x2500;
    switch (player->basechar) {
    case PLNO_SONIC:
        tone = 0x2005;
        delay = 20;
        break;
    case PLNO_SHADOW:
        tone = 0x2006;
        delay = 20;
        break;
    case PLNO_KNUCKLES:
        tone = 0x2005;
        delay = 20;
        break;
    case PLNO_ROUGE:
        tone = 0x2006;
        delay = 20;
        break;
    case PLNO_EGG_WALKER:
        tone = 0x2006;
        delay = 20;
        break;
    case PLNO_TAILS_WALKER:
        tone = 0x2005;
        delay = 20;
        break;
    case PLNO_EGGMAN:
        tone = 0x2006;
        delay = 42;
        break;
    case PLNO_MILES:
        tone = 0x2005;
        delay = 20;
        break;
    }
    /* Invalid basechar values leave both locals indeterminate in Original. */
    tp = CreateElementalTask(8, LEV_3, PSubCallSEWithWait, player_sub_psubcallsewithwait_text);
    if (tp != NULL) {
        tp->awp->work.sl[0] = tone;
        tp->awp->work.sl[1] = delay;
    }
}


void player_release_and_stand(taskwk *work, motionwk *motion, playerwk *state)
{
    ReleasePlayerHeldTask(work, motion, state);
    if (work->mode != 54 || !(((signed char *)&sa2GameState)[0x49] & (1 << state->player))) {
        work->mode = 0;
        state->waittimer = 0;
        player_stand_anim(work, motion, state);
    }
}


void StartPlayerPutDown(taskwk *work, motionwk *motion, playerwk *state)
{
    work->mode = 20;
    state->m.reqaction = 53;
    work->flag &= ~0x2500;
    ClearPlayerVelocities(motion, state);
}


void StartPlayerThrowChaoOnMachine(taskwk *work, playerwk *state)
{
    work->mode = 44;
    state->m.reqaction = 73;
    work->flag &= ~0x2500;
}


void StartPlayerGroundThrow(taskwk *work, playerwk *state)
{
    work->mode = 26;
    work->flag &= ~0x2500;
    if (HasPlayerTarget(state->player))
        state->m.reqaction = 49;
    else
        state->m.reqaction = 50;
}


void StartPlayerAirThrow(taskwk *work, playerwk *state)
{
    work->mode = 33;
    work->flag &= ~0x2500;
    if (HasPlayerTarget(state->player))
        state->m.reqaction = 51;
    else
        state->m.reqaction = 52;
}


void StartPlayerGrabReverse(taskwk *work, playerwk *state)
{
    work->mode = 23;
    state->m.reqaction = 43;
    work->flag &= ~0x2500;
}


void player_pull_buried(taskwk *work, playerwk *state)
{
    work->mode = 49;
    state->m.reqaction = 69;
    work->flag &= ~0x2500;
    state->waittimer = 0;
    if (state->spd.x >= state->p.jog_speed)
        state->spd.x = state->p.jog_speed;
}


void StartPlayerPickUp(taskwk *work, playerwk *state)
{
    work->mode = 19;
    state->m.reqaction = 31;
    state->m.nextaction = 35;
    work->flag &= ~0x2500;
    state->waittimer = 60;
    if (state->spd.x >= state->p.jog_speed)
        state->spd.x = state->p.jog_speed;
}

/** Enters the grab action and records the touched object as held by the player. */
void StartPlayerGrabObject(taskwk *work, playerwk *state)
{
    work->mode = 22;
    state->m.reqaction = 43;
    work->flag &= ~0x2500;
    if (state->ttp)
        state->htp = state->ttp;
    else
        state->htp = work->cwp->hit_cwp->mytask;
    work->flag |= 0x800;
}


void StartPlayerFall(taskwk *work, playerwk *state)
{
    work->mode = 10;
    ClearPlayerVelocities(0, state);
    state->m.reqaction = 15;
    state->rspd = 0.0f;
    work->flag &= ~0x500;
}


void StartPlayerShrineLook(taskwk *work, playerwk *state)
{
    work->mode = 48;
    state->m.reqaction = 84;
    state->m.nextaction = 0;
    work->flag &= ~0x2500;
}


void StartPlayerMelodyLoop(taskwk *work, playerwk *state)
{
    work->mode = 46;
    state->m.reqaction = 82;
    state->m.nextaction = 83;
    work->flag &= ~0x2500;
    CreatePlayerFluteEffect((s8)state->player);
}


void StartPlayerMelody(taskwk *work, playerwk *state)
{
    work->mode = 45;
    state->m.reqaction = 82;
    state->m.nextaction = 0;
    work->flag &= ~0x2500;
    CreatePlayerFluteEffect((s8)state->player);
}


void StartPlayerMonitorLook(taskwk *work, playerwk *state)
{
    work->mode = 50;
    state->m.reqaction = 0;
    work->flag &= ~0x2500;
}

/** Starts the pushing pose and faces into the object's contact normal. */
void StartPlayerPush(taskwk *work, motionwk *motion, playerwk *state)
{
    NJS_VECTOR direction;
    float x;
    float y;
    work->mode = 14;
    state->m.reqaction = 19;
    work->flag &= ~0x2500;
    if (!GetPlayerInteractionNormal(work, state, &direction))
        CCL_GetContactNormal(work, &direction);
    if (0.0f == activeLandGravityVector.y) {
        if (*(int *)&activeGravityPitch == 0) {
            x = -direction.z;
            y = -direction.y;
        } else if (*(int *)&activeGravityYaw == 0) {
            x = direction.y;
            y = -direction.x;
        } else {
            x = -direction.z;
            y = direction.x;
        }
        if (DiffAngle(activeGravityPitch, 0x4000) > 0x4000)
            x = -x;
        if (DiffAngle(activeGravityYaw, 0x4000) > 0x4000)
            y = -y;
        motion->ang_aim.y = (int)(10430.38043493439 * atan2f(x, y));
    } else if (activeLandGravityVector.y >= 0.0f)
        motion->ang_aim.y = (int)(10430.38043493439 * atan2f(-direction.z, direction.x));
    else
        motion->ang_aim.y = (int)(10430.38043493439 * atan2f(-direction.z, -direction.x));
}


int OfferPlayerWhistle(taskwk *work, playerwk *state)
{
    if ((signed char)work->mode)
        return 0;
    if (!state->action_num)
        state->action_list[state->action_num++ & 7] = 3;
    state->action_list[state->action_num++ & 7] = 42;
    return 1;
}

/** Picks the contextual action prompt from the held object's kind, player speed and floor contact. */
int OfferPlayerHeldActions(taskwk *work, playerwk *state)
{
    if (!(work->flag & 0x800))
        return 0;
    if (!(GetPlayerInteractionFlags(work, state) & 0x200))
        return 0;
    if (!(work->flag & 3))
        state->action_list[state->action_num++ & 7] = 33;
    else if ((unsigned int)state->htp->twp->cwp->info->kind == 6)
        state->action_list[state->action_num++ & 7] = 26;
    else if (state->spd.x < state->p.jog_speed)
        state->action_list[state->action_num++ & 7] = 20;
    else
        state->action_list[state->action_num++ & 7] = 26;
    return 1;
}


int OfferPlayerGrabRelease(taskwk *work, playerwk *state)
{
    if ((signed char)work->mode != 22 && (signed char)work->mode != 23)
        return 0;
    if (GetPlayerInteractionFlags(work, state) & 0xC00) {
        state->action_list[state->action_num++ & 7] = 24;
        return 1;
    }
    return 0;
}


static inline Float absolute(Float value)
{
    return __fabsf(value);
}

static inline int context_flags(taskwk *work, playerwk *state)
{
    return player_normal_kind_flag(work, state);
}
/** Rebuilds contact-based object prompts for the current character and movement state. */
int OfferPlayerObjectActions(taskwk *work, motionwk *motion, playerwk *state)
{
    int flags;
    int selected;
    if (!(work->flag & 3))
        return 0;
    if (work->flag & 0x800)
        return 0;
    if ((signed char)work->mode >= 18 && (signed char)work->mode < 59)
        return 0;
    if ((state->basechar == 4 || state->basechar == 5) && (signed char)work->mode >= 61 &&
        (signed char)work->mode <= 76)
        return 0;
    if ((state->shadow.Attr_top & 2) &&
        absolute(state->shadow.y_top - state->shadow.y_bottom) > 7.0f && GetStageNum() != 90)
        return 0;
    flags = GetPlayerInteractionFlags(work, state);
    if (flags) {
        selected = 0;
        switch (player_face_offer(work, motion, state)) {
        case 1:
        case 2:
        case 3:
        case 4:
            if (flags & 0x400) {
                state->action_list[state->action_num++ & 7] = 22;
                selected = 1;
            }
            if (flags & 0x200) {
                task *target = CCL_FindNearestHitKindInAngle(playertp[state->player],
                                                             0x4000 - work->ang.y, 0x2000, 146);
                if (target) {
                    if (!(absolute(target->twp->pos.y - work->pos.y) > 1.499f))
                        state->action_list[state->action_num++ & 7] = 43;
                    state->action_list[state->action_num++ & 7] = 19;
                } else if (CCL_FindNearestChaoHitInAngle(playertp[state->player],
                                                         0x4000 - work->ang.y, 0x2000))
                    state->action_list[state->action_num++ & 7] = 19;
                else if (context_flags(work, state))
                    state->action_list[state->action_num++ & 7] = 19;
                else
                    state->action_list[state->action_num++ & 7] = 41;
                selected = 1;
            }
            if (flags & 0x800) {
                state->action_list[state->action_num++ & 7] = 23;
                selected = 1;
            }
            if (flags & 0x1000) {
                state->action_list[state->action_num++ & 7] = 49;
                selected = 1;
            }
            return selected;
        }
    }
    return 0;
}

/** Offers the selected melody when the player is idle and has the appropriate equipment. */
int QueuePlayerMelodyAction(taskwk *work, playerwk *state)
{
    if (work->mode != 0)
        return 0;
    if (!((state->basechar == 0 && (state->equipment & 0x20)) ||
          (state->basechar == 1 && (state->equipment & 0x80000)) ||
          (state->basechar == 4 && (state->equipment & 0x4000)) ||
          (state->basechar == 5 && (state->equipment & 0x10000000)) ||
          (state->basechar == 7 && (state->equipment & 0x1000000)) ||
          (state->basechar == 6 && (state->equipment & 0x200)))) {
        if (state->action_sel == 45 || state->action_sel == 48) {
            state->action_list[state->action_num++ & 7] = 48;
            return 1;
        }
    } else {
        if (state->action_sel == 46) {
            state->action_list[state->action_num++ & 7] = 46;
            return 1;
        } else if (state->action_sel == 45) {
            state->action_list[state->action_num++ & 7] = 45;
            return 1;
        }
    }
    return 0;
}

/** Queues the selected ground-only action when the character is standing or running. */
int RegisterSelectedGroundAction(taskwk *work, playerwk *state)
{
    if (!(work->flag & 3))
        return 0;
    if ((signed char)work->mode != 0 && (signed char)work->mode != 1)
        return 0;
    if (*(char *)&state->action_sel == 50) {
        state->action_list[state->action_num++ & 7] = 50;
        return 1;
    }
    return 0;
}

/** Approaches the selected Chao within the petting action's distance, height and time limits. */
int MovePlayerToChaoPetTarget(taskwk *work, motionwk *motion, playerwk *state)
{
    NJS_VECTOR delta;
    Float threshold;
    task *target;
    u8 framePadding[4]; // stack padding: Original delta is SP+0x18; SP+0x14..0x17 is unused.
    if (state->waittimer < 60)
        state->waittimer++;
    target =
        CCL_FindNearestHitKindInAngle(playertp[state->player], 0x4000 - work->ang.y, 0x2000, 146);
    if (target && !(__fabsf(target->twp->pos.y - work->pos.y) > 1.499f) &&
        (((signed char *)playerActionButtonHeld)[state->player] || state->waittimer < 60)) {
        if (state->waittimer < 60) {
            delta = target->twp->pos;
            njSubVector(&delta, &work->pos);
            motion->ang_aim.y = AdjustAngle(
                motion->ang_aim.y, (int)(10430.38043493439 * atan2f(delta.z, delta.x)), 0x800);
            work->ang.y = AdjustAngle(work->ang.y, motion->ang_aim.y, 0xC00);
            switch ((unsigned char)state->basechar) {
            case 2:
                threshold = 5.5f;
                break;
            default:
                threshold = 4.5f;
                break;
            }
            if (njScalor(&delta) >= threshold) {
                if (njScalor(&delta) >= 1.0f + threshold)
                    njUnitVector(&delta);
                else {
                    threshold = njScalor(&delta) - threshold;
                    njUnitVector(&delta);
                    delta.x *= threshold;
                    delta.y *= threshold;
                    delta.z *= threshold;
                }
                work->pos.x += delta.x;
                work->pos.y += delta.y;
                work->pos.z += delta.z;
            }
        }
        return 1;
    }
    return 0;
}


int CheckPlayerHoldWait(taskwk *work, playerwk *player)
{
    if (player->waittimer == 0) {
        if (!player_read_stick(work, player, 0, 0))
            return 1;
    } else {
        if (!(playerHoldObjectButtonMask & pds_peripheral_table[player->player].on)) {
            player->waittimer = 0;
            return 1;
        }
        player->waittimer--;
        if (player->waittimer < 0) {
            player->waittimer = 60;
            return 1;
        }
    }
    return 0;
}

int CheckHeldObjectMoveInput(taskwk *work, playerwk *player)
{
    if (!(playerHoldObjectButtonMask & pds_peripheral_table[player->player].on)) {
        player->waittimer = 0;
        return 0;
    }
    if (player->htp->twp->id != 10)
        return 0;
    if (player_read_stick(work, player, 0, 0)) {
        player->waittimer = 0;
        return 1;
    }
    if (player->waittimer >= 60 && player->waittimer++ >= 120)
        return 1;
    return 0;
}


int AdvancePlayerWaitAction(taskwk *work, motionwk *motion, playerwk *player)
{
    player_approach_touched(work, motion, player);
    if ((player->waittimer++ >= 300 || playerActionButtonPressed[player->player]) &&
        (Sint16)player->m.reqaction == 70) {
        player->m.reqaction = 71;
        player->m.nextaction = 0;
    }
    if ((Sint16)player->m.reqaction == 0) {
        if (work->mode != 54 || !(((Sint8 *)&sa2GameState)[0x49] & (1 << player->player))) {
            work->mode = 0;
            player->waittimer = 0;
            player_stand_anim(work, motion, player);
        }
    }
    return 0;
}

/** Clears the held-object link and separates the player from the object when required. */
void ReleasePlayerHeldTask(taskwk *work, motionwk *motion, playerwk *player)
{
    NJS_VECTOR velocity;
    int flags;
    if (work->flag & 0x800) {
        taskwk *held = player->htp->twp;
        if (held)
            held->flag &= ~0x8000;
        work->flag &= ~0x800;
        flags = GetPlayerInteractionFlags(work, player);
        if (flags & 0x200) {
            velocity.x = 1.0f;
            velocity.y = 1.0f;
            velocity.z = 0.0f;
            PlayerVectorToWorld(work, &velocity);
            player->htp->mwp->spd = velocity;
        } else if (flags & 0x400) {
            PushPlayerOutsideObject(work, player->htp->twp, player);
        }
        player->htp = 0;
    }
}


int CheckPlayerHoldingLost(taskwk *work, motionwk *motion, playerwk *player)
{
    if (!(work->flag & 0x800)) {
        if (work->flag & 3) {
            if (work->mode != 54 || !(((Sint8 *)&sa2GameState)[0x49] & (1 << player->player))) {
                work->mode = 0;
                player->waittimer = 0;
                player_stand_anim(work, motion, player);
            }
        } else {
            work->mode = 10;
            player->m.reqaction = 15;
        }
        if (player->htp) {
            player->htp->twp->flag &= ~0x8000;
            player->htp = 0;
        }
        return 1;
    }
    return 0;
}

/** Starts pushing when the hold button, direction and contacted object permit it. */
int TryPlayerPushOffer(taskwk *work, motionwk *motion, playerwk *player)
{
    int direction;
    if (!(playerHoldObjectButtonMask & pds_peripheral_table[player->player].press)) {
        direction = player_stick_into_offer(work, player);
        if (!direction)
            return 0;
        if (GetPlayerInteractionFlags(work, player) & 0x800) {
            int sound = -1;
            work->mode = 34;
            player->m.reqaction = 41;
            switch (player->player) {
            case 3:
                sound = 0x6C0;
                break;
            case 2:
                sound = 0x6C3;
                break;
            }
            if (sound != -1)
                voice_play_priority_2(sound);
            return 1;
        }
        if (direction == 4) {
            work->mode = 14;
            player->m.reqaction = 19;
            return 1;
        }
        work->mode = 32;
        player->m.reqaction = 40;
        return 1;
    }
    return 0;
}

/** Leaves the skid for a stand or run pose once speed falls below the jog threshold. */
int EndPlayerSkidAtLowSpeed(taskwk *work, motionwk *motion, playerwk *player)
{
    if (player->spd.x < player->p.jog_speed) {
        if (player->spd.x <= 0.0f) {
            work->mode = 0;
            player->waittimer = 0;
        } else
            work->mode = 1;
        player->m.reqaction = 26;
        work->flag &= ~0x500;
        return 1;
    }
    return 0;
}

/** Enters the appropriate falling action after the player loses support and control checks allow it. */
s32 TryPlayerFall(taskwk *work, motionwk *motion, playerwk *player)
{
    s32 tone;
    f32 gravity_y;
    if (work->flag & 3)
        goto blocked;
    if (!IsPlayerPadReadEnabled(player->player))
        goto fallback;
    if (player->last_attr & 0x08000000)
        goto fallback;
    if (player->basechar == 6 || player->basechar == 7)
        goto fallback;
    if (work->mode != 1) {
        if ((u8)player->basechar > 1)
            goto fallback;
        if (work->mode < 0x3D || work->mode > 0x44)
            goto fallback;
    }
    if (player->nocontimer)
        goto fallback;
    if (!(njInnerProduct(&player->floor_normal, &activeLandGravityVector) < -0.9848f))
        goto fallback;
    if (!(player->spd.x >= player->p.jog_speed))
        goto fallback;
    if (njScalor(&player->wall_normal) != 0.0f)
        goto fallback;
    gravity_y = activeLandGravityVector.y;
    if (gravity_y < -0.99999f && player->shadow.y_bottom <= work->pos.y - 6e+01f)
        goto special;
    if (!(gravity_y > 0.99999f))
        goto normal_fall;
    if (!(player->shadow.y_top >= 6e+01f + work->pos.y))
        goto normal_fall;
special:
    if (player->shadow.Attr_top & 0x2002)
        goto normal_fall;
    work->mode = 11;
    player->m.reqaction = 0x3D;
    ClearPlayerVelocities(motion, player);
    if (player->basechar == 7 || player->basechar == 6)
        GetPlayerTransformHistory(player->player, 3, &work->pos, &work->ang);
    else
        GetPlayerTransformHistory(player->player, 2, &work->pos, &work->ang);
    player->waittimer = 0;
    tone = -1;
    switch (player->character) {
    case 0:
        tone = 0x3002;
        break;
    case 1:
        tone = 0x3014;
        break;
    case 4:
        tone = 0x3002;
        break;
    case 5:
        tone = 0x3013;
        break;
    case 7:
        tone = 0x300C;
        break;
    case 3:
        voice_play_priority_2(0x65E);
        break;
    case 6:
        tone = 0x3002;
        break;
    case 2:
        voice_play_priority_2(0x65F);
        break;
    case 8:
        voice_play_priority_2(0xA72);
        break;
    case 15:
        tone = 0x3022;
        break;
    case 13:
        tone = 0x3014;
        break;
    case 14:
        tone = 0x301A;
        break;
    }
    if (tone != -1)
        SE_CallAtPoint(tone, NULL, 0, 127, &work->pos);
    return 1;
fallback:
    if (work->flag & 0x100) {
        work->mode = 6;
        return 1;
    }
    if (work->flag & 0x800) {
        if (GetPlayerInteractionFlags(work, player) & 0x200) {
            work->mode = 0x1C;
            player->m.reqaction = 0x2F;
            return 1;
        }
        ReleasePlayerHeldTask(work, motion, player);
    }
normal_fall:
    work->mode = 10;
    player->m.reqaction = 15;
    return 1;
blocked:
    return 0;
}


int TryPlayerStopMoving(taskwk *work, motionwk *motion, playerwk *player)
{
    if (!player_read_stick(work, player, 0, 0) && 0.0f == player->spd.x) {
        if (work->flag & 0x800) {
            int flags = GetPlayerInteractionFlags(work, player);
            if (flags & 0x800) {
                work->mode = 23;
                player->m.reqaction = 44;
            } else if (flags & 0x400) {
                work->mode = 22;
                player->m.reqaction = 44;
            } else {
                work->mode = 21;
                player->m.reqaction = 35;
            }
        } else if (work->mode != 54 || !(((Sint8 *)&sa2GameState)[0x49] & (1 << player->player))) {
            work->mode = 0;
            player->waittimer = 0;
            player_stand_anim(work, motion, player);
        }
        return 1;
    }
    return 0;
}


/* Original contains fused arithmetic. */

void player_run_anim(taskwk *work, motionwk *motion, playerwk *player)
{
    Float speed = 5.0f * player->excessTractionForce + player->spd.x;
    Angle lean;
    Angle3 oldangle;
    int action = (Sint16)player->m.reqaction;
    if (action == 26 || action == 27 || action == 34)
        return;
    if (work->flag & 0x800) {
        if (speed > player->p.run_speed)
            player->m.reqaction = 32;
        else
            player->m.reqaction = 38;
    } else {
        if (speed > player->p.dash_speed)
            player->m.reqaction = 10;
        else if (speed > player->p.rush_speed)
            player->m.reqaction = 9;
        else if (speed > player->p.run_speed)
            player->m.reqaction = 8;
        else if (speed > player->p.jog_speed)
            player->m.reqaction = 7;
        else
            player->m.reqaction = 6;
    }
    if (player->spd.x >= player->p.run_speed) {
        GetPlayerTransformHistory(player->player, 3, 0, &oldangle);
        lean = AdjustAngle(0, SubAngle(work->ang.y, oldangle.y) << 2, 0x1D00);
    } else
        lean = 0;
    player->lean = AdjustAngle(player->lean, lean, DiffAngle(player->lean, lean) >> 2);
    player->rspd = 2e+01f * player->excessTractionForce + player->spd.x;
}

void player_hold_stand_anim(taskwk *work, motionwk *motion, playerwk *player)
{
    NJS_PLANE slopePlane;
    NJS_VECTOR forward;
    NJS_VECTOR slopeDown;
    NJS_VECTOR slopeForward;
    f32 floorDot;
    s32 action;
    s32 angle;

    action = (s16)player->m.reqaction;
    if ((s16)action == 0x21 || (s16)action == 0x22 || (s16)action == 0x30 || (s16)action == 0x4F) {
        return;
    }

    floorDot = -njInnerProduct(&activeLandGravityVector, &player->floor_normal);
    if (floorDot > njCos(0x11C7)) {
        if ((s16)player->m.reqaction != 0x23) {
            player->m.reqaction = 0x23;
        }
    } else if (!(player->attr & 0x100) && (floorDot > njCos(0x2000))) {
        slopePlane.vx = player->floor_normal.x;
        slopePlane.vy = player->floor_normal.y;
        slopePlane.vz = player->floor_normal.z;
        slopePlane.pz = 0.0f;
        forward.x = 1.0f;
        slopePlane.py = 0.0f;
        forward.z = 0.0f;
        slopePlane.px = 0.0f;
        forward.y = 0.0f;
        PlayerVectorToWorld(work, &forward);
        njDistanceP2PL(&forward, &slopePlane, &slopeForward);
        njUnitVector(&slopeForward);
        njDistanceP2PL(&activeLandGravityVector, &slopePlane, &slopeDown);
        njUnitVector(&slopeDown);
        angle = VectorAngle(&slopeForward, &slopeDown, &player->floor_normal);
        if ((angle > 0xC000) || (angle < 0x4000)) {
            player->m.reqaction = 0x25;
            return;
        }
        player->m.reqaction = 0x24;
    }
}


void player_stand_anim(taskwk *work, motionwk *motion, playerwk *player)
{
    NJS_PLANE slopePlane;
    NJS_VECTOR forward;
    NJS_VECTOR slopeDown;
    NJS_VECTOR slopeForward;
    f32 randomChoice;
    f32 floorDot;
    s32 idleAction;
    s32 currentAction;
    s32 initialAction;
    s32 slopeAngle;
    s32 variation;
    u8 characterByte;
    u8 currentCharacter;
    s32 idleCharacter;

    initialAction = (s16)player->m.reqaction;
    if (initialAction == 0x1A || (u16)(initialAction - 0x3F) <= 1U ||
        (u16)(initialAction - 0x10) <= 1U || initialAction == 0x1B ||
        (((s8)(characterByte = (u8)player->basechar) == PLNO_KNUCKLES ||
          (s8)characterByte == PLNO_ROUGE) &&
         initialAction == 0x74)) {
        return;
    }

    floorDot = -njInnerProduct(&activeLandGravityVector, &player->floor_normal);
    if ((floorDot > njCos(0x11C7)) || (player->attr & 0x100)) {
        currentAction = (s16)player->m.reqaction;
        if ((s32)(u8)player->basechar == PLNO_ROUGE && playerMotionCatalog[0xD8].mot != 0U &&
            stagePlayerEffectCallbacks.callback2C != NULL &&
            stagePlayerEffectCallbacks.callback2C() != 0) {
            player->m.reqaction = 0xD8;
        } else if (currentAction != 0 && currentAction != 1 && currentAction != 2 &&
                   currentAction != 3 &&
                   (((s8)(currentCharacter = (u8)player->basechar) != PLNO_SONIC) ||
                    (currentAction < 0x58) || (currentAction > 0x5A)) &&
                   (((s8)currentCharacter != PLNO_SHADOW) || (currentAction < 0xB0) ||
                    (currentAction > 0xB2)) &&
                   (((s8)currentCharacter != PLNO_MILES) || (currentAction < 0x57) ||
                    (currentAction > 0x59)) &&
                   (((s8)currentCharacter != PLNO_EGGMAN) || (currentAction < 0x57) ||
                    (currentAction > 0x59)) &&
                   (((s8)currentCharacter != PLNO_KNUCKLES) || (currentAction < 0x57) ||
                    (currentAction > 0x59)) &&
                   (((s8)currentCharacter != PLNO_ROUGE) || (currentAction < 0x8D) ||
                    (currentAction > 0x8F)) &&
                   (((s8)currentCharacter != PLNO_EGG_WALKER) || (currentAction < 0x57) ||
                    (currentAction > 0x59)) &&
                   (((s8)currentCharacter != PLNO_TAILS_WALKER) || (currentAction < 0x8B) ||
                    (currentAction > 0x8D))) {
            player->m.reqaction = 0;
        } else if (((s16)player->m.reqaction == 1) && ((s16)player->waittimer > 0xB4)) {
            player->waittimer = 0;
            player->m.reqaction = 0;
        } else if ((s16)player->waittimer > 0x384) {
            randomChoice = njRandom();
            randomChoice *= 1.99f;
            randomChoice = njRoundOff(randomChoice);
            player->waittimer = 0;
            variation = (s32)randomChoice;
            switch (player->basechar) {
            case PLNO_SONIC:
                player->m.reqaction = variation + 0x58;
                break;
            case PLNO_SHADOW:
                player->m.reqaction = variation + 0xB0;
                break;
            case PLNO_MILES:
                player->m.reqaction = variation + 0x57;
                break;
            case PLNO_EGGMAN:
                player->m.reqaction = variation + 0x57;
                break;
            case PLNO_KNUCKLES:
                player->m.reqaction = variation + 0x57;
                break;
            case PLNO_ROUGE:
                player->m.reqaction = variation + 0x8D;
                break;
            case PLNO_EGG_WALKER:
                player->m.reqaction = variation + 0x57;
                break;
            case PLNO_TAILS_WALKER:
                player->m.reqaction = variation + 0x8B;
                break;
            }
            PlayPlayerIdleVoice(work, player, variation);
            player->m.nextaction = 0;
        }
    } else if (!(player->attr & 0x100) && (floorDot > njCos(0x2000))) {
        if (DiffAngle(motion->ang_aim.y, work->ang.y) > 0x200) {
            player->m.reqaction = 6;
            player->rspd = 0.1f;
        } else {
            slopePlane.vx = player->floor_normal.x;
            slopePlane.vy = player->floor_normal.y;
            slopePlane.vz = player->floor_normal.z;
            slopePlane.pz = 0.0f;
            forward.x = 1.0f;
            slopePlane.py = 0.0f;
            forward.z = 0.0f;
            slopePlane.px = 0.0f;
            forward.y = 0.0f;
            PlayerVectorToWorld(work, &forward);
            njDistanceP2PL(&forward, &slopePlane, &slopeForward);
            njUnitVector(&slopeForward);
            njDistanceP2PL(&activeLandGravityVector, &slopePlane, &slopeDown);
            njUnitVector(&slopeDown);
            slopeAngle = VectorAngle(&slopeForward, &slopeDown, &player->floor_normal);
            if ((slopeAngle > 0xC000) || (slopeAngle < 0x4000)) {
                player->m.reqaction = 5;
            } else {
                player->m.reqaction = 4;
            }
        }
    }

    idleCharacter = player->basechar;
    idleAction = (s16)player->m.reqaction;
    if (((idleCharacter != PLNO_SONIC) || (idleAction < 0x58) || (idleAction > 0x5A)) &&
        ((idleCharacter != PLNO_SHADOW) || (idleAction < 0xB0) || (idleAction > 0xB2)) &&
        ((idleCharacter != PLNO_MILES) || (idleAction < 0x57) || (idleAction > 0x59)) &&
        ((idleCharacter != PLNO_EGGMAN) || (idleAction < 0x57) || (idleAction > 0x59)) &&
        ((idleCharacter != PLNO_KNUCKLES) || (idleAction < 0x57) || (idleAction > 0x59)) &&
        ((idleCharacter != PLNO_ROUGE) || (idleAction < 0x8D) || (idleAction > 0x8F)) &&
        ((idleCharacter != PLNO_EGG_WALKER) || (idleAction < 0x57) || (idleAction > 0x59)) &&
        ((idleCharacter != PLNO_TAILS_WALKER) || (idleAction < 0x8B) || (idleAction > 0x8D))) {
        player->waittimer += 1;
        return;
    }
    if (sa2GameState.stageFrameCount & 1) {
        player->waittimer += 1;
    }
}


void player_stand(taskwk *work, motionwk *motion, playerwk *state)
{
    if (work->mode != 54 || !(((signed char *)&sa2GameState)[0x49] & (1 << state->player))) {
        work->mode = 0;
        state->waittimer = 0;
        player_stand_anim(work, motion, state);
    }
}

/** Chooses whether to hang, climb or drop as inputs and ledge clearance change. */
int TryPlayerLedgeMove(taskwk *work, motionwk *motion, playerwk *player)
{
    int direction;
    if (!CheckPlayerLedgeClearance(work, player)) {
        work->mode = 10;
        player->m.reqaction = 15;
        return 1;
    }
    if (work->mode == 40)
        return 0;
    if (player_jump_pressed(work, player)) {
        work->mode = 40;
        player->m.reqaction = 64;
        return 1;
    }
    direction = player_stick_into_wall(work, player);
    if (direction >= 3) {
        work->mode = 40;
        player->m.reqaction = 63;
        return 1;
    }
    if (direction) {
        work->mode = 10;
        player->m.reqaction = 15;
        player->nocontimer = 4;
        return 1;
    }
    return 0;
}

/** Uses the character's climb offset to move from the hanging pose onto the platform. */
void MovePlayerOntoLedge(taskwk *work, motionwk *motion, playerwk *state)
{
    NJS_VECTOR offset;
    /* The original switch supplies distances only for base characters 0 through 5. */
    switch (state->basechar) {
    case 0:
    case 1:
    case 4:
    case 5:
        offset.x = 3.12f;
        break;
    case 3:
        offset.x = 4.34f;
        break;
    case 2:
        offset.x = 3.76f;
        break;
    }
    offset.y = state->front_shadow.y_bottom - work->pos.y;
    offset.z = 0.0f;
    PlayerVectorToWorld(work, &offset);
    njAddVector(&work->pos, &offset);
}


/* Original contains fused arithmetic. */
/** Faces the ledge and aligns the player at a distance set by their character's collision radius. */
void StartPlayerLedgeGrab(taskwk *work, motionwk *motion, playerwk *player)
{
    f32 distance;
    s32 tone;
    s32 angle;
    u8 framePadding
        [24]; // stack padding
    /* TODO: Original leaves f31 uninitialized for invalid basechar (<0 or >=6).
       Retain that incomplete domain; no fabricated incoming floating argument. */
    if (0.0f != njScalor(&player->wall_normal)) {
        angle = (s32)(10430.38043493439 * atan2f(-player->wall_normal.z, -player->wall_normal.x));
        work->ang.y = angle;
        motion->ang_aim.y = angle;
        switch (player->basechar) {
        case 0:
        case 1:
        case 4:
        case 5:
            distance = 0.65f * player->p.rad;
            break;
        case 3:
            return;
        case 2:
            distance = 0.7f * player->p.rad;
            break;
        }
        work->pos.x = (-player->wall_normal.x * distance) + work->pos.x;
        work->pos.y = (-player->wall_normal.y * distance) + player->front_shadow.y_bottom;
        switch (player->basechar) {
        case 0:
        case 1:
        case 4:
        case 5:
            work->pos.y -= player->p.height;
            break;
        case 3:
            work->pos.y -= 1.0f + player->p.height;
            break;
        case 2:
            work->pos.y -= player->p.height - 4.0f;
            break;
        }
        work->pos.z = (-player->wall_normal.z * distance) + work->pos.z;
        ClearPlayerVelocities(motion, player);
        work->mode = 0x27;
        tone = -1;
        player->m.reqaction = 0x3E;
        switch (player->character) {
        case 0:
            tone = 0x3003;
            break;
        case 1:
            tone = 0x3015;
            break;
        case 4:
            tone = 0x3003;
            break;
        case 15:
            tone = 0x3020;
            break;
        case 5:
            tone = 0x3014;
            break;
        case 2:
            voice_play_priority_2(0x6B7);
            break;
        case 3:
            voice_play_priority_2(0x6B4);
            break;
        case 8:
            voice_play_priority_2(0xA69);
            break;
        }
        if (tone != -1)
            SE_CallAtPoint(tone, 0, 0, 0x7F, &work->pos);
    }
}

/** Requires a clear ledge, descending motion and input into the contacted wall before grabbing. */
int CanPlayerGrabLedge(taskwk *work, motionwk *motion, playerwk *player)
{
    if (CheckPlayerLedgeClearance(work, player) && motion->spd.y <= 0.0f &&
        player->nocontimer == 0) {
        int direction = player_stick_into_wall(work, player);
        if (direction >= 3)
            return 1;
        if (direction != 1 && direction != 2) {
            if (player_face_wall(work, player) >= 3)
                return 1;
        }
    }
    return 0;
}


/** Handles contact damage when the current action and protection state allow it. */
s32 CheckPlayerDamage(taskwk *twp, playerwk *pwp)
{
    s32 voice = -1;
    f32 previousHealth;
    if (((s8 *)&sa2GameState)[0x42])
        return 0;
    if (twp->id == 2)
        return 0;
    switch (twp->mode) {
    case 55:
    case 56:
    case 57:
        return 0;
    }

    if ((twp->flag & 4) &&
        (pwp->basechar == PLNO_TAILS_WALKER || pwp->basechar == PLNO_EGG_WALKER)) {
        task *self = playertp[pwp->player];
        if (!CCL_GetEnemyHitTask(self) && !CCL_IsHitPlayer(self)) {
            s32 child = -1;
            task *other;
            while ((other = CCL_GetBulletHitTask(self)) != NULL) {
                if (other->ptp == self) {
                    child = 0;
                    continue;
                }
                child = 1;
            }
            if (child == 0)
                twp->flag &= ~4;
        }
    }
    if ((twp->flag & 4) && GetStageNum() == 42) {
        task *self = playertp[pwp->player];
        if (CCL_GetObjectHitTask(self) || CCL_GetEnemyHitTask(self))
            twp->flag &= ~4;
    }
    if ((twp->flag & 4) ||
        (pwp && (s32)CCL_GetDefensePower(playertp[pwp->player], 0) != 3 && (pwp->attr & 0x400))) {
        twp->wtimer = 120;
        if (GetStageNum() == 66)
            SetPlayerRumblePulsed(0, 7, 59, 24);
        else
            SetPlayerRumblePulsed(pwp->player, 7, 59, 24);
        if (pwp->equipment & EQUIP_SUPER) {
            pwp->spd.x *= 0.5f;
            return 0;
        }
        if (pwp->item & 0x4000)
            return 0;
        if (twp->mode != 56) {
            twp->mode = 15;
            if (pwp->character == PLNO_DARK_WALKER) {
                task *self = playertp[pwp->player];
                if (CCL_SearchHitKindTask(self, 8) && CCL_SearchHitKindTask(self, 10) &&
                    CCL_SearchHitKindTask(self, 9))
                    pwp->m.reqaction = 21;
            } else
                pwp->m.reqaction = 21;
            twp->flag &= ~4;
            pwp->spd.y = pwp->p.jmp_y_spd;
            pwp->spd.x = -pwp->p.run_speed;
        }
        twp->flag &= ~0x2500;
        {
            task *hit;
            s32 player;
            NJS_VECTOR direction;
            if ((hit = CCL_SearchHitKindTask(playertp[pwp->player], 7)) != NULL) {
                player = IsThisTaskPlayer(hit);
                if (player == -1) {
                    CreatePlayerBurstStars(pwp->player);
                    CreatePlayerBurstStars(pwp->player);
                    CreatePlayerBurstStars(pwp->player);
                    CreatePlayerBurstStars(pwp->player);
                    CreatePowderEffects(pwp->player, 48, &pwp->user0_pos, &pwp->user0_vec);
                } else {
                    if (playerpwp[player]->basechar == PLNO_EGG_WALKER) {
                        CreatePlayerBurstStars(pwp->player);
                        CreatePlayerBurstStars(pwp->player);
                    } else
                        CreatePowderEffects(pwp->player, 48, &pwp->user0_pos, &pwp->user0_vec);
                }
                direction = twp->pos;
                njSubVector(&direction, &hit->twp->pos);
                njUnitVector(&direction);
                player_face_along(pwp->player, -direction.x, 0.0f, -direction.z);
                direction.x *= 8.0f;
                direction.y *= 8.0f;
                direction.z *= 8.0f;
                playermwp[pwp->player]->spd = direction;
                PlayerVectorToLocal(twp, &direction);
                pwp->spd = direction;
                pwp->nocontimer = 60;
                twp->mode = 67;
                pwp->m.reqaction = 24;
            }
        }
        if (pwp->item & 3) {
            pwp->item &= ~3;
            return 1;
        }
        stagePlayerEffectCallbacks.callback00(pwp->player);
        ((s8 *)&sa2GameState)[pwp->player * 3 + 0x2D] = 0;
        ((s8 *)&sa2GameState)[pwp->player * 3 + 0x2E] = 0;
        ((s8 *)&sa2GameState)[pwp->player * 3 + 0x2F] = 0;

        if (pwp->basechar == PLNO_EGG_WALKER || pwp->basechar == PLNO_TAILS_WALKER) {
            previousHealth = pwp->hp;
            CheckVersusPlayerContactDamage(twp, pwp);
            if (twp->id != 3) {
                if (!(pwp->hp <= 0.0f)) {
                    if (previousHealth > 3.0f && pwp->hp <= 3.0f) {
                        if (pwp->character == PLNO_CHAO_WALKER)
                            voice = 0xA83;
                        else if (pwp->character == PLNO_DARK_WALKER)
                            voice = 0xA8E;
                        else if (pwp->character == PLNO_TAILS_WALKER)
                            voice = 0x67F;
                        else if (pwp->character == PLNO_EGG_WALKER)
                            voice = 0x67E;
                    } else if (previousHealth > 6.0f && pwp->hp <= 6.0f) {
                        if (pwp->character == PLNO_CHAO_WALKER)
                            voice = 0xA82;
                        else if (pwp->character == PLNO_DARK_WALKER)
                            voice = 0xA8D;
                        else if (pwp->character == PLNO_TAILS_WALKER)
                            voice = 0x67D;
                        else if (pwp->character == PLNO_EGG_WALKER)
                            voice = 0x67C;
                    }
                }
                if (voice != -1)
                    voice_play_priority_2(voice);
            } else {
                switch (GetStageNum()) {
                case 20:
                    if (previousHealth >= 5.0f && pwp->hp < 5.0f) {
                        if (pwp->character == PLNO_TAILS_WALKER)
                            voice = 0x8D8;
                        else if (pwp->character == PLNO_EGG_WALKER)
                            voice = 0x818;
                    }
                    break;
                case 29:
                    if (previousHealth >= 5.0f && pwp->hp < 5.0f) {
                        if (pwp->character == PLNO_TAILS_WALKER)
                            voice = 0x8E0;
                        else if (pwp->character == PLNO_EGG_WALKER)
                            voice = 0x821;
                    }
                    break;
                }
                if (voice != -1) {
                    s32 channel;
                    for (channel = 0; channel < 2; channel++) {
                        if (CanUseVoiceChannel(3, channel) == 1)
                            Serif_StopNum(channel);
                    }
                    voice_play(voice, 3);
                }
            }
        } else if (twp->id == 3) {
            previousHealth = pwp->hp;
            pwp->hp = ApproachFloat(previousHealth, 0.0f, 1.0f);
            if (pwp->hp <= 0.0f)
                KillPlayer(pwp->player);
            else if (previousHealth > 1.0f && pwp->hp <= 1.0f) {
                switch (GetStageNum()) {
                case 19:
                    if (pwp->character == PLNO_SONIC)
                        voice = 0x8BF;
                    else if (pwp->character == PLNO_SHADOW)
                        voice = 0x8A7;
                    break;
                case 42:
                    if (pwp->character == PLNO_SONIC)
                        voice = 0x8C9;
                    else if (pwp->character == PLNO_SHADOW)
                        voice = 0x8B2;
                    break;
                case 33:
                    if (pwp->character == PLNO_KNUCKLES)
                        voice = 0x83E;
                    else if (pwp->character == PLNO_ROUGE)
                        voice = 0x895;
                    break;
                }
                if (voice != -1) {
                    s32 channel;
                    for (channel = 0; channel < 2; channel++) {
                        if (CanUseVoiceChannel(3, channel) == 1)
                            Serif_StopNum(channel);
                    }
                    voice_play(voice, 3);
                }
            }
        }

        if (((twp->flag & 0x1000) && twp->smode == 37) ||
            (twp->id == 3 && pwp->hp <= 0.0f && !(playerpwp[0]->item & 0x4000))) {
            ReleasePlayerHeldTask(twp, playermwp[pwp->player], pwp);
            if (voice == -1) {
                if (twp->id != 3) {
                    switch (pwp->character) {
                    case PLNO_SONIC:
                    case PLNO_SUPER_SONIC:
                        voice = 0x61F;
                        break;
                    case PLNO_SHADOW:
                    case PLNO_SUPER_SHADOW:
                        voice = 0x61C;
                        break;
                    case PLNO_KNUCKLES:
                        voice = 0x514;
                        break;
                    case PLNO_ROUGE:
                        voice = 0x515;
                        break;
                    case PLNO_EGGMAN:
                    case PLNO_EGG_WALKER:
                        voice = 0x68C;
                        break;
                    case PLNO_MILES:
                    case PLNO_TAILS_WALKER:
                        voice = 0x68D;
                        break;
                    case PLNO_AMY:
                        voice = 0xA6B;
                        break;
                    case PLNO_TICAL:
                        voice = 0xA9D;
                        break;
                    }
                    if (voice != -1)
                        voice_play_priority_2(voice);
                } else {
                    s32 stage = GetStageNum();
                    switch (pwp->character) {
                    case PLNO_SONIC:
                        if (stage == 19)
                            voice = 0x8C2;
                        else if (stage == 42)
                            voice = 0x8CC;
                        break;
                    case PLNO_SHADOW:
                        if (stage == 19)
                            voice = 0x8AA;
                        else if (stage == 42)
                            voice = 0x8B3;
                        break;
                    case PLNO_KNUCKLES:
                        voice = 0x83F;
                        break;
                    case PLNO_ROUGE:
                        voice = 0x896;
                        break;
                    case PLNO_EGG_WALKER:
                        if (stage == 20)
                            voice = 0x819;
                        else if (stage == 29)
                            voice = 0x822;
                        break;
                    case PLNO_TAILS_WALKER:
                        if (stage == 20)
                            voice = 0x8D9;
                        else if (stage == 29)
                            voice = 0x8E1;
                        break;
                    }
                    if (voice != -1) {
                        s32 channel;
                        for (channel = 0; channel < 2; channel++) {
                            if (CanUseVoiceChannel(3, channel) == 1)
                                Serif_StopNum(channel);
                        }
                        voice_play(voice, 3);
                    }
                }
            }
            if (twp->id != 3 || pwp->hp <= 0.0f) {
                twp->mode = 57;
                pwp->m.reqaction = 59;
                twp->flag &= ~0x2500;
            }
        } else if (voice == -1) {
            if (twp->id != 3) {
                s32 tone = -1;
                switch (pwp->character) {
                case PLNO_SONIC:
                case PLNO_SUPER_SONIC:
                    tone = 0x300B;
                    break;
                case PLNO_SHADOW:
                case PLNO_SUPER_SHADOW:
                    tone = 0x301D;
                    break;
                case PLNO_KNUCKLES:
                    tone = 0x300A;
                    break;
                case PLNO_ROUGE:
                    tone = 0x301B;
                    break;
                case PLNO_EGGMAN:
                case PLNO_EGG_WALKER:
                    tone = 0x300F;
                    break;
                case PLNO_MILES:
                case PLNO_TAILS_WALKER:
                    tone = 0x3005;
                    break;
                case PLNO_AMY:
                    tone = 0x3026;
                    break;
                case PLNO_CHAO_WALKER:
                    tone = 0x3017;
                    break;
                case PLNO_DARK_WALKER:
                    tone = 0x301D;
                    break;
                case PLNO_TICAL:
                    tone = 0x3027;
                    break;
                }
                if (tone != -1)
                    SE_Call(tone, NULL, 0, 0);
            } else {
                s32 stage = GetStageNum();
                f32 health = pwp->hp;
                switch (pwp->character) {
                case PLNO_SONIC:
                    if (stage == 19) {
                        if (health > 2.0f)
                            voice = 0x8BD;
                        else
                            voice = 0x8BE;
                    } else if (stage == 42) {
                        if (health > 2.0f)
                            voice = 0x8BD;
                        else
                            voice = 0x8C8;
                    }
                    break;
                case PLNO_SHADOW:
                    if (stage == 19) {
                        if (health > 2.0f)
                            voice = 0x8A5;
                        else
                            voice = 0x8A6;
                    } else if (stage == 42) {
                        if (health > 2.0f)
                            voice = 0x8A5;
                        else
                            voice = 0x8B1;
                    }
                    break;
                case PLNO_KNUCKLES:
                    if (health >= 3.0f)
                        voice = 0x83C;
                    else
                        voice = 0x83D;
                    break;
                case PLNO_ROUGE:
                    if (health >= 3.0f)
                        voice = 0x893;
                    else
                        voice = 0x894;
                    break;
                case PLNO_EGG_WALKER:
                    if (health > 6.0f)
                        voice = 0x814;
                    else
                        voice = 0x815;
                    break;
                case PLNO_TAILS_WALKER:
                    if (stage == 20) {
                        if (health > 6.0f)
                            voice = 0x8D4;
                        else
                            voice = 0x8D5;
                    } else if (stage == 29) {
                        if (health > 6.0f)
                            voice = 0x8D4;
                        else
                            voice = 0x8DF;
                    }
                    break;
                }
                if (voice != -1) {
                    s32 channel;
                    for (channel = 0; channel < 2; channel++) {
                        if (CanUseVoiceChannel(3, channel) == 1)
                            Serif_StopNum(channel);
                    }
                    voice_play(voice, 3);
                }
            }
        }
        return 1;
    }
    return 0;
}


/** Clears the prior action prompts and rebuilds them from the player's contacts and movement. */
void UpdatePlayerContactActions(task *playerTask, taskwk *work, motionwk *motion, playerwk *player)
{
    f32 uprightThreshold;
    f32 surfaceThreshold;
    s32 floorPitch;
    s32 floorRoll;
    s32 requestedAction;
    Bool movingTowardSurface;
    task *contactTask;
    u8 contactCharacter;
    u8 contactMode;
    u8 landingCharacter;
    u8 transitionMode;
    u8 landingMode;

    movingTowardSurface = 0;
    player->action_num = 0;
    player->ttp = NULL;
    switch (CCL_GetOffsetAxisMode()) {
    case 0:
        movingTowardSurface = motion->spd.x >= -1e-05f;
        break;
    case 1:
        movingTowardSurface = motion->spd.x <= 1e-05f;
        break;
    case 2:
        movingTowardSurface = motion->spd.y >= -1e-05f;
        break;
    case 3:
        movingTowardSurface = motion->spd.y <= 1e-05f;
        break;
    case 4:
        movingTowardSurface = motion->spd.z >= -1e-05f;
        break;
    case 5:
        movingTowardSurface = motion->spd.z <= 1e-05f;
        break;
    }
    if (((s8)sa2GameState.controllerAndMenuBytes[4] != 1) && ((s32)sa2GameState.stopped39 != 1) &&
        ((s32)(u8)work->mode != 0x36)) {
        contactTask = CCL_SearchHitKindTask(playerTask, 0x11U);
    } else {
        contactTask = NULL;
    }
    if (contactTask != NULL) {
        NJS_VECTOR nearest;
        NJS_LINE line;

        line.px = contactTask->twp->pos.x;
        line.py = contactTask->twp->pos.y;
        line.pz = contactTask->twp->pos.z;
        nearest.x = 0.0f;
        nearest.y = 1.0f;
        nearest.z = 0.0f;
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njRotateY(NULL, contactTask->twp->ang.y);
        njRotateZ(NULL, contactTask->twp->ang.z);
        njCalcVector(NULL, &nearest, &nearest);
        njPopMatrixEx();
        line.vx = nearest.x;
        line.vy = nearest.y;
        line.vz = nearest.z;
        njDistanceP2L(&work->pos, &line, &nearest);
        njSubVector(&nearest, &work->pos);
        if (njScalor(&nearest) < 5.0f) {
            if (((s8)sa2GameState.controllerAndMenuBytes[4] != 1) && (work->flag & 0x20) &&
                (movingTowardSurface == 1)) {
                Angle alignX;
                Angle alignZ;
                switch (CCL_GetOffsetAxisMode()) {
                case 0:
                    alignX = 0;
                    alignZ = 0x4000;
                    break;
                case 1:
                    alignZ = 0xC000;
                    alignX = 0;
                    break;
                case 2:
                    alignZ = 0x8000;
                    alignX = 0;
                    break;
                case 3:
                    alignX = 0;
                    alignZ = 0;
                    break;
                case 4:
                    alignX = 0xC000;
                    alignZ = 0;
                    break;
                case 5:
                    alignX = 0x4000;
                    alignZ = 0;
                    break;
                }
                work->ang.x = alignX;
                motion->ang_aim.x = alignX;
                work->ang.z = alignZ;
                motion->ang_aim.z = alignZ;
                work->flag |= 2;
            }
        } else {
            njUnitVector(&nearest);
            if (njInnerProduct(&nearest, &activeLandGravityVector) > 0.5f) {
                NJS_VECTOR oldForward;
                NJS_VECTOR newForward;
                Angle currentX;
                Angle currentZ;

                work->flag |= 2;
                oldForward.x = 1.0f;
                oldForward.y = 0.0f;
                oldForward.z = 0.0f;
                PlayerVectorToWorld(work, &oldForward);
                currentX = activeGravityPitch;
                work->ang.x = currentX;
                motion->ang_aim.x = currentX;
                currentZ = activeGravityYaw;
                work->ang.z = currentZ;
                motion->ang_aim.z = currentZ;
                newForward.x = 1.0f;
                newForward.y = 0.0f;
                newForward.z = 0.0f;
                PlayerVectorToWorld(work, &newForward);
                if (njInnerProduct(&oldForward, &newForward) < 0.0f) {
                    motion->ang_aim.y += 0x8000;
                    work->ang.y += 0x8000;
                }
            }
        }
    } else if (((s8)sa2GameState.controllerAndMenuBytes[4] != 1) && (work->flag & 0x20) &&
               (movingTowardSurface == 1) &&
               ((CCL_GetEnemyHitTask(playerTask) == 0) ||
                (CCL_GetObjectHitTask(playerTask) != 0)) &&
               (CCL_SearchHitKindTask(playerTask, 0xBU) == NULL) &&
               (((contactCharacter = (u8)player->basechar, (((s8)contactCharacter == 4) == 0)) &&
                 ((s8)contactCharacter != 5)) ||
                (contactMode = (u8)work->mode, (((s8)contactMode == 0x4F) == 0)) ||
                ((s8)contactMode != 0x50))) {
        player->sctp = CCL_GetOutgoingAttackTask(playerTask, 0);
        if ((work->cwp->info->attr & 0x4000) && (player->sctp->twp->cwp->info->attr & 0x4000)) {
            work->flag &= 0xFFFFFFFD;
            player->sctp = NULL;
        } else {
            Angle alignX;
            Angle alignZ;
            switch (CCL_GetOffsetAxisMode()) {
            case 0:
                alignX = 0;
                alignZ = 0x4000;
                break;
            case 1:
                alignZ = 0xC000;
                alignX = 0;
                break;
            case 2:
                alignZ = 0x8000;
                alignX = 0;
                break;
            case 3:
                alignX = 0;
                alignZ = 0;
                break;
            case 4:
                alignX = 0xC000;
                alignZ = 0;
                break;
            case 5:
                alignX = 0x4000;
                alignZ = 0;
                break;
            }
            work->ang.x = alignX;
            motion->ang_aim.x = alignX;
            work->ang.z = alignZ;
            motion->ang_aim.z = alignZ;
            work->flag |= 2;
        }
    } else {
        work->flag &= 0xFFFFFFFD;
        player->sctp = NULL;
    }
    if (!(work->flag & 3)) {
        landingMode = (u8)work->mode;
        if (((s8)landingMode != 0x35) && ((s8)landingMode != 0x12) &&
            (((landingCharacter = (u8)player->basechar, (((s8)landingCharacter == 4) == 0)) &&
              ((s8)landingCharacter != 5)) ||
             ((s8)landingMode != 0x45)) &&
            (IsPlayerPadReadEnabled((s32)(s8)(u8)player->player) != 0) &&
            (activeLandGravityVector.y < -0.99999f) &&
            (player->shadow.y_bottom >= (work->pos.y - player->p.weight)) &&
            !(player->shadow.Attr_bottom & 0x102102)) {
            NJS_VECTOR bodyUp;
            NJS_VECTOR surface;
            NJS_VECTOR up;

            shadowwk *floor = &player->shadow;
            up.x = -activeLandGravityVector.x;
            up.y = -activeLandGravityVector.y;
            up.z = -activeLandGravityVector.z;
            bodyUp.x = 0.0f;
            bodyUp.y = 1.0f;
            bodyUp.z = 0.0f;
            surface.x = 0.0f;
            surface.y = 1.0f;
            surface.z = 0.0f;
            PlayerVectorToWorld(work, &bodyUp);
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njRotateZ(NULL, floor->angz);
            njRotateX(NULL, floor->angx);
            njCalcVector(NULL, &surface, &surface);
            njPopMatrixEx();
            uprightThreshold = njCos(0x2000);
            if (njInnerProduct(&bodyUp, &up) >= uprightThreshold) {
                surfaceThreshold = njCos(0x2000);
                if (njInnerProduct(&bodyUp, &surface) >= surfaceThreshold) {
                    if ((s8)sa2GameState.stopped39 == 0) {
                        work->pos.y = floor->y_bottom;
                    }
                    player->attr = floor->Attr_bottom;
                    if ((DiffAngle(work->ang.x, floor->angx) > 0x4000) &&
                        (DiffAngle(work->ang.z, floor->angz) < 0x4000)) {
                        floor->angx += 0x8000;
                    } else if ((DiffAngle(work->ang.z, floor->angz) > 0x4000) &&
                               (DiffAngle(work->ang.x, floor->angx) < 0x4000)) {
                        floor->angz += 0x8000;
                    }
                    floorPitch = floor->angx;
                    work->ang.x = floorPitch;
                    motion->ang_aim.x = floorPitch;
                    floorRoll = floor->angz;
                    work->ang.z = floorRoll;
                    motion->ang_aim.z = floorRoll;
                    work->flag |= 1;
                }
            }
        }
    }
    if ((s32)(u8)work->smode == 0x24) {
        work->flag &= 0xFFFFFFC3;
        work->flag &= 0xFFFFF0FF;
        work->flag &= 0xFFFF1FFF;
        player->item &= 0xFFFF3FFC;
        player->mlotp = NULL;
        RestorePlayerActionPlayback(&player->m);
        playerpwp[player->player]->m.flag |= 4;
        if (((s32)(u8)work->mode != 0x36) ||
            !((s8)sa2GameState.controllerAndMenuBytes[0xB] & (1 << (s8)(u8)player->player))) {
            work->mode = 0;
            player->waittimer = 0;
            player_stand_anim(work, motion, player);
        }
        player_anim_step(&player->m);
    }
    transitionMode = (u8)work->mode;
    if ((((s8)transitionMode == 0x39) || ((s8)transitionMode == 0x37)) &&
        ((s32)(u8)work->smode == 9) &&
        ((requestedAction = player->inputModeArgument, ((requestedAction == 0x36) != 0)) ||
         ((requestedAction == 0x55) && ((s8)(u8)sa2GameState.TWO_PLAYER != 0)))) {
        work->mode = 0x12;
        player->m.reqaction = (u16)(s16)player->inputModeArgument;
        ClearPlayerVelocities(motion, player);
        work->flag &= ~0x2500;
        work->wtimer = 0;
    }
}

/** Checks rival-player collision and attack state for damage during a versus match. */
void CheckVersusPlayerContactDamage(taskwk *work, playerwk *player)
{
    colliwk *hitCollision;
    f32 damage;
    motionwk *hitMotion;
    playerwk *otherPlayer;
    u16 hitId;
    u8 playerNumber;

    playerNumber = (u8)player->player;
    if ((s8)playerNumber == 0) {
        otherPlayer = playerpwp[1];
    } else {
        otherPlayer = playerpwp[0];
    }
    if (((s8)(u8)sa2GameState.TWO_PLAYER != 0) &&
        ((s32)sa2GameState.missionAndAttackBytes[0] == 1)) {
        damage = 0.0f;
    } else if ((player != NULL) && (player->attr & 0x400)) {
        damage = 3.0f;
    } else {
        hitCollision = work->cwp->hit_cwp;
        if ((hitCollision != NULL) &&
            ((hitId = hitCollision->id, ((hitId == 2) != 0)) || (hitId == 3)) &&
            (hitMotion = hitCollision->mytask->mwp, ((hitMotion == NULL) == 0))) {
            /* Observed extended hit-work field; canonical motionwk ends earlier. */
            damage = (*(const f32 *)((const u8 *)hitMotion + 0x54));
        } else if (CCL_SearchHitKindTask(playertp[(s8)playerNumber], 8U) != NULL) {
            damage = 4.9f;
            if ((otherPlayer != NULL) && ((s32)(u8)otherPlayer->character == 0xE)) {
                damage *= 1.2f;
            }
        } else if (CCL_SearchHitKindTask(playertp[(s8)(u8)player->player], 0xAU) != NULL) {
            damage = 3.0f;
            if ((otherPlayer != NULL) && ((s32)(u8)otherPlayer->character == 0xE)) {
                damage *= 1.2f;
            }
        } else if (CCL_SearchHitKindTask(playertp[(s8)(u8)player->player], 9U) != NULL) {
            damage = 3.0f;
            if ((otherPlayer != NULL) && ((s32)(u8)otherPlayer->character == 0xE)) {
                damage *= 1.2f;
            }
        } else if (CCL_SearchHitKindTask(playertp[(s8)(u8)player->player], 7U) != NULL) {
            damage = 1.0f;
        } else {
            damage = 3.0f;
        }
    }
    if ((s32)(u8)player->character == 0xE) {
        damage *= 0.7f;
    }
    if ((otherPlayer != NULL) && ((s32)(u8)otherPlayer->character == 0xD)) {
        damage *= 0.8f;
    }
    if (damage <= 2.0f) {
        SE_Call(0x2014, NULL, 0, 0);
    } else {
        SE_Call(0x2015, NULL, 0, 0);
    }
    AddMechHP((s32)(s8)(u8)player->player, -damage);
    if (player->hp <= 0.0f) {
        KillPlayer((s32)(s8)(u8)player->player);
    }
}

/** Tests floor and overhead clearance ahead of the player before allowing a ledge action. */
int CheckPlayerLedgeClearance(taskwk *work, playerwk *player)
{
    shadowwk *front = &player->front_shadow;
    Float floor;
    Float height;
    NJS_VECTOR normal;
    if (activeLandGravityVector.y >= -0.99999f)
        return 0;
    if (work->flag & 0x100)
        return 0;
    if (front->Attr_bottom & 0x09003282)
        return 0;
    floor = front->y_bottom;
    switch (player->basechar) {
    case PLNO_EGGMAN:
        return 0;
    case PLNO_MILES:
        height = work->pos.y + player->p.height - 5.0f;
        break;
    case PLNO_SONIC:
    case PLNO_SHADOW:
    case PLNO_KNUCKLES:
    case PLNO_ROUGE:
    default:
        height = work->pos.y + player->p.height - 3.0f;
        break;
    }
    if (floor < height)
        return 0;
    if (floor > 4.0f + height)
        return 0;
    normal.x = 0.0f;
    normal.y = 1.0f;
    normal.z = 0.0f;
    njPushMatrix(&nj_unit_matrix);
    njRotateZ(0, front->angz);
    njRotateX(0, front->angx);
    njCalcVector(0, &normal, &normal);
    njPopMatrixEx();
    if (normal.y < 0.9848f)
        return 0;
    if (work->pos.y - player->shadow.y_bottom < 5.0f)
        return 0;
    return 1;
}

NJS_MATRIX noteEmitterInverseMatrix ATTRIBUTE_ALIGN(8);
s32 versusIntroMusicFrame;
s32 versusIntroMusicPhase;
s32 versusIntroPoseCountdown;
SpeedFlameWork *currentNoteEmitterWork;

const char player_sub_psexecuteflute_text[15] ATTRIBUTE_ALIGN(8) = "psExecuteFlute";
const char player_sub_psexecutenote_text[14] ATTRIBUTE_ALIGN(4) = "psExecuteNote";
const char player_sub_poseeffect2pstartman_text[21] ATTRIBUTE_ALIGN(4) = "PoseEffect2PStartMan";
const char player_sub_poseeffectman_text[14] ATTRIBUTE_ALIGN(4) = "PoseEffectMan";
const char player_sub_chaonadeexec_text[13] ATTRIBUTE_ALIGN(4) = "ChaonadeExec";
const char player_sub_loopsecallforthemode_text[21] ATTRIBUTE_ALIGN(4) = "LoopSECallForTheMode";
const char player_sub_psubcallsewithwait_text[19] ATTRIBUTE_ALIGN(4) = "PSubCallSEWithWait";
const char player_sub_executeplayerdrawmotionwithalphareducing_text[41] ATTRIBUTE_ALIGN(4) =
    "ExecutePlayerDrawMotionWithAlphaReducing";
