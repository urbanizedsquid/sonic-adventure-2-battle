#include "assets/stg58D/device_debris_and_textures.inc"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/ef_crash3D.h"

size_assert(ExplosionPiece_t, 32);

extern NJS_TEXLIST DeviceTextures;
extern NJS_TEXLIST shared_device_model_resources_texture_lists_1;
extern NJS_TEXLIST shared_device_model_resources_texture_lists_2;
extern NJS_TEXLIST shared_device_model_resources_texture_lists_3;
extern NJS_TEXLIST iron_gate_2p_spring_particle_texture_names_texture_list;
extern NJS_CNK_MODEL shared_device_model_resources_chunk_models_1;
extern NJS_CNK_MODEL shared_device_model_resources_chunk_models_3;
extern NJS_CNK_MODEL shared_device_model_resources_chunk_models_2;

NJS_TEXLIST *iron_gate_2p_device_debris_texture_list_table[6] = {
#include "assets/stg58D/iron_gate_2p_device_debris_texture_list_table.inc"
    iron_gate_2p_device_debris_texture_list_table_fields_0(&DeviceTextures, &shared_device_model_resources_texture_lists_1, &shared_device_model_resources_texture_lists_2, &shared_device_model_resources_texture_lists_3, &iron_gate_2p_spring_particle_texture_names_texture_list),
};

ExplosionPiece_t DeviceFragments[6] = {
#include "assets/stg58D/DeviceFragments_stg58D.inc"
DeviceFragments_stg58D_fields_0(&shared_device_model_resources_texture_lists_1, &shared_device_model_resources_chunk_models_1, &shared_device_model_resources_texture_lists_1, &shared_device_model_resources_chunk_models_1, &shared_device_model_resources_texture_lists_1, &shared_device_model_resources_chunk_models_1, &shared_device_model_resources_texture_lists_1, &shared_device_model_resources_chunk_models_1, &shared_device_model_resources_texture_lists_3, &shared_device_model_resources_chunk_models_3, &shared_device_model_resources_texture_lists_2, &shared_device_model_resources_chunk_models_2)
};

#include "samt/sonic/c_colli/ccl_info.h"

Uint32 DeviceColorA =
ASSET_DeviceColorA
;
Uint32 DeviceColorB =
ASSET_DeviceColorB
;

Float DeviceSmokeChance =
ASSET_DeviceSmokeChance
;
Float DeviceSmokeBase =
ASSET_DeviceSmokeBase
;
Float DeviceSmokeRange =
ASSET_DeviceSmokeRange
;
NJS_VECTOR DeviceSmokeVelocity = {
ASSET_DeviceSmokeVelocity
};

CCL_INFO DeviceCollision[1] = {
ASSET_DeviceCollision
};

CCL_INFO SideCollision[1] = {
ASSET_SideCollision
};

#include "assets/stg58D/device_debris_and_textures_motion_channels.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv


extern NJS_MKEY_F shared_player_motion_shutdown_float_keys_bank_1[2];
extern NJS_MKEY_F shared_player_motion_shutdown_float_keys_bank_2[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_1[2];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_2[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_3[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_4[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_5[2];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_6[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_7[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_8[12];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_9[2];
extern NJS_MKEY_F shared_player_motion_shutdown_float_keys_bank_3[2];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_10[16];
extern NJS_MKEY_F shared_player_motion_shutdown_float_keys_bank_4[2];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_11[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_12[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_13[15];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_14[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_15[16];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_16[15];
extern NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_17[16];
extern NJS_MDATA2 shared_player_motion_shutdown_motion_tracks_bank[33];
extern NJS_MOTION shared_player_motion_shutdown_motion_bank;

NJS_MKEY_F shared_player_motion_shutdown_float_keys_bank_1[2] = {
ASSET_shared_player_motion_shutdown_float_keys_bank_1
};

NJS_MKEY_F shared_player_motion_shutdown_float_keys_bank_2[16] = {
ASSET_shared_player_motion_shutdown_float_keys_bank_2
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_1[2] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_1
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_2[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_2
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_3[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_3
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_4[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_4
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_5[2] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_5
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_6[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_6
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_7[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_7
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_8[12] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_8
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_9[2] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_9
};

NJS_MKEY_F shared_player_motion_shutdown_float_keys_bank_3[2] = {
ASSET_shared_player_motion_shutdown_float_keys_bank_3
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_10[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_10
};

NJS_MKEY_F shared_player_motion_shutdown_float_keys_bank_4[2] = {
ASSET_shared_player_motion_shutdown_float_keys_bank_4
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_11[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_11
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_12[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_12
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_13[15] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_13
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_14[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_14
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_15[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_15
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_16[15] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_16
};

NJS_MKEY_A shared_player_motion_shutdown_angle_keys_bank_17[16] = {
ASSET_shared_player_motion_shutdown_angle_keys_bank_17
};

NJS_MDATA2 shared_player_motion_shutdown_motion_tracks_bank[33] = {
#include "assets/stg58D/shared_player_motion_shutdown_motion_tracks_bank.inc"
    shared_player_motion_shutdown_motion_tracks_bank_fields_0(shared_player_motion_shutdown_float_keys_bank_1, shared_player_motion_shutdown_float_keys_bank_2, shared_player_motion_shutdown_angle_keys_bank_1, shared_player_motion_shutdown_angle_keys_bank_2, shared_player_motion_shutdown_angle_keys_bank_3, shared_player_motion_shutdown_angle_keys_bank_4, shared_player_motion_shutdown_angle_keys_bank_5, shared_player_motion_shutdown_angle_keys_bank_6, shared_player_motion_shutdown_angle_keys_bank_7, shared_player_motion_shutdown_angle_keys_bank_8, shared_player_motion_shutdown_angle_keys_bank_9, shared_player_motion_shutdown_float_keys_bank_3, shared_player_motion_shutdown_angle_keys_bank_10, shared_player_motion_shutdown_float_keys_bank_4, shared_player_motion_shutdown_angle_keys_bank_11, shared_player_motion_shutdown_angle_keys_bank_12, shared_player_motion_shutdown_angle_keys_bank_13, shared_player_motion_shutdown_angle_keys_bank_14, shared_player_motion_shutdown_angle_keys_bank_15, shared_player_motion_shutdown_angle_keys_bank_16, shared_player_motion_shutdown_angle_keys_bank_17)
};

NJS_MOTION shared_player_motion_shutdown_motion_bank = {
#include "assets/stg58D/shared_player_motion_shutdown_motion_bank.inc"
    shared_player_motion_shutdown_motion_bank_fields_0(shared_player_motion_shutdown_motion_tracks_bank)
};


#include <samt/sonic/player.h>

playermot IronGate2pPlayerMotionShutdownTable[2] = {
#include "assets/stg58D/IronGate2pPlayerMotionShutdownTable.inc"
    { IronGate2pPlayerMotionShutdownTable_fields_0(&shared_player_motion_shutdown_motion_bank) },
    { IronGate2pPlayerMotionShutdownTable_fields_1(NULL) },
};
