#include "assets/stg44D/route_platform_light_positions.inc"

#include "samt/core.h"
#include "samt/ninja/njcommon.h"

NJS_POINT3 LightPositions[2] = {
ASSET_LightPositions
};

#include "assets/stg44D/route_platform_light_positions_motion_channels.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
typedef struct {
    Uint16 count;
    Uint16 countPadding;
    OBJ_ITEMENTRY *entries;
} StageItemTableGC;
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern NJS_MKEY_A mad_space_scene_angle_keys_01[16];
extern NJS_MKEY_A mad_space_scene_angle_keys_02[16];
extern NJS_MKEY_A mad_space_scene_angle_keys_03[16];
extern NJS_MKEY_A mad_space_scene_angle_keys_04[16];
extern NJS_MKEY_A mad_space_scene_angle_keys_05[16];
extern NJS_MKEY_A mad_space_scene_angle_keys_06[16];
extern NJS_MKEY_A mad_space_scene_angle_keys_07[16];
extern NJS_MKEY_A mad_space_scene_angle_keys_08[14];
extern NJS_MKEY_A mad_space_scene_angle_keys_09[16];
extern NJS_MKEY_A mad_space_scene_angle_keys_10[16];
extern NJS_MKEY_A mad_space_scene_angle_keys_11[16];
extern NJS_MKEY_A mad_space_scene_angle_keys_12[13];
extern NJS_MKEY_A mad_space_scene_angle_keys_13[16];
extern NJS_MKEY_A mad_space_scene_angle_keys_14[16];
extern NJS_MKEY_A mad_space_scene_angle_keys_15[13];
extern NJS_MKEY_A mad_space_scene_angle_keys_16[16];
extern NJS_MKEY_A mad_space_scene_angle_keys_17[16];
extern NJS_MKEY_A mad_space_scene_angle_keys_18[16];
extern NJS_MKEY_A mad_space_scene_angle_keys_19[16];
extern NJS_MKEY_A mad_space_scene_angle_keys_20[16];
extern NJS_MKEY_A mad_space_scene_angle_keys_21[16];
extern NJS_MKEY_A mad_space_scene_angle_keys_22[16];
extern NJS_MKEY_A mad_space_scene_angle_keys_23[16];
extern NJS_MKEY_A mad_space_scene_angle_keys_24[13];
extern NJS_MKEY_A mad_space_scene_angle_keys_25[13];
extern NJS_MKEY_A mad_space_scene_angle_keys_26[16];
extern NJS_MDATA2 mad_space_scene_01_motion_tracks[62];
extern NJS_MOTION mad_space_scene_motion_01;

NJS_MKEY_A mad_space_scene_angle_keys_01[16] = {
ASSET_mad_space_scene_angle_keys_01
};

NJS_MKEY_A mad_space_scene_angle_keys_02[16] = {
ASSET_mad_space_scene_angle_keys_02
};

NJS_MKEY_A mad_space_scene_angle_keys_03[16] = {
ASSET_mad_space_scene_angle_keys_03
};

NJS_MKEY_A mad_space_scene_angle_keys_04[16] = {
ASSET_mad_space_scene_angle_keys_04
};

NJS_MKEY_A mad_space_scene_angle_keys_05[16] = {
ASSET_mad_space_scene_angle_keys_05
};

NJS_MKEY_A mad_space_scene_angle_keys_06[16] = {
ASSET_mad_space_scene_angle_keys_06
};

NJS_MKEY_A mad_space_scene_angle_keys_07[16] = {
ASSET_mad_space_scene_angle_keys_07
};

NJS_MKEY_A mad_space_scene_angle_keys_08[14] = {
ASSET_mad_space_scene_angle_keys_08
};

NJS_MKEY_A mad_space_scene_angle_keys_09[16] = {
ASSET_mad_space_scene_angle_keys_09
};

NJS_MKEY_A mad_space_scene_angle_keys_10[16] = {
ASSET_mad_space_scene_angle_keys_10
};

NJS_MKEY_A mad_space_scene_angle_keys_11[16] = {
ASSET_mad_space_scene_angle_keys_11
};

NJS_MKEY_A mad_space_scene_angle_keys_12[13] = {
ASSET_mad_space_scene_angle_keys_12
};

NJS_MKEY_A mad_space_scene_angle_keys_13[16] = {
ASSET_mad_space_scene_angle_keys_13
};

NJS_MKEY_A mad_space_scene_angle_keys_14[16] = {
ASSET_mad_space_scene_angle_keys_14
};

NJS_MKEY_A mad_space_scene_angle_keys_15[13] = {
ASSET_mad_space_scene_angle_keys_15
};

NJS_MKEY_A mad_space_scene_angle_keys_16[16] = {
ASSET_mad_space_scene_angle_keys_16
};

NJS_MKEY_A mad_space_scene_angle_keys_17[16] = {
ASSET_mad_space_scene_angle_keys_17
};

NJS_MKEY_A mad_space_scene_angle_keys_18[16] = {
ASSET_mad_space_scene_angle_keys_18
};

NJS_MKEY_A mad_space_scene_angle_keys_19[16] = {
ASSET_mad_space_scene_angle_keys_19
};

NJS_MKEY_A mad_space_scene_angle_keys_20[16] = {
ASSET_mad_space_scene_angle_keys_20
};

NJS_MKEY_A mad_space_scene_angle_keys_21[16] = {
ASSET_mad_space_scene_angle_keys_21
};

NJS_MKEY_A mad_space_scene_angle_keys_22[16] = {
ASSET_mad_space_scene_angle_keys_22
};

NJS_MKEY_A mad_space_scene_angle_keys_23[16] = {
ASSET_mad_space_scene_angle_keys_23
};

NJS_MKEY_A mad_space_scene_angle_keys_24[13] = {
ASSET_mad_space_scene_angle_keys_24
};

NJS_MKEY_A mad_space_scene_angle_keys_25[13] = {
ASSET_mad_space_scene_angle_keys_25
};

NJS_MKEY_A mad_space_scene_angle_keys_26[16] = {
ASSET_mad_space_scene_angle_keys_26
};

NJS_MDATA2 mad_space_scene_01_motion_tracks[62] = {
#include "assets/stg44D/mad_space_scene_01_motion_tracks.inc"
    { mad_space_scene_01_motion_tracks_fields_0(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_1(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_3(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_4(NULL, mad_space_scene_angle_keys_01) },
    { mad_space_scene_01_motion_tracks_fields_5(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_6(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_7(NULL, mad_space_scene_angle_keys_02) },
    { mad_space_scene_01_motion_tracks_fields_8(NULL, mad_space_scene_angle_keys_03) },
    { mad_space_scene_01_motion_tracks_fields_9(NULL, mad_space_scene_angle_keys_04) },
    { mad_space_scene_01_motion_tracks_fields_10(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_11(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_12(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_13(NULL, mad_space_scene_angle_keys_05) },
    { mad_space_scene_01_motion_tracks_fields_14(NULL, mad_space_scene_angle_keys_06) },
    { mad_space_scene_01_motion_tracks_fields_15(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_16(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_17(NULL, mad_space_scene_angle_keys_07) },
    { mad_space_scene_01_motion_tracks_fields_18(NULL, mad_space_scene_angle_keys_08) },
    { mad_space_scene_01_motion_tracks_fields_19(NULL, mad_space_scene_angle_keys_09) },
    { mad_space_scene_01_motion_tracks_fields_20(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_21(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_22(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_23(NULL, mad_space_scene_angle_keys_10) },
    { mad_space_scene_01_motion_tracks_fields_24(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_25(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_26(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_27(NULL, mad_space_scene_angle_keys_11) },
    { mad_space_scene_01_motion_tracks_fields_28(NULL, mad_space_scene_angle_keys_12) },
    { mad_space_scene_01_motion_tracks_fields_29(NULL, mad_space_scene_angle_keys_13) },
    { mad_space_scene_01_motion_tracks_fields_30(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_31(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_32(NULL, mad_space_scene_angle_keys_14) },
    { mad_space_scene_01_motion_tracks_fields_33(NULL, mad_space_scene_angle_keys_15) },
    { mad_space_scene_01_motion_tracks_fields_34(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_35(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_36(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_37(NULL, mad_space_scene_angle_keys_16) },
    { mad_space_scene_01_motion_tracks_fields_38(NULL, mad_space_scene_angle_keys_17) },
    { mad_space_scene_01_motion_tracks_fields_39(NULL, mad_space_scene_angle_keys_18) },
    { mad_space_scene_01_motion_tracks_fields_40(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_41(NULL, mad_space_scene_angle_keys_19) },
    { mad_space_scene_01_motion_tracks_fields_42(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_43(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_44(NULL, mad_space_scene_angle_keys_20) },
    { mad_space_scene_01_motion_tracks_fields_45(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_46(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_47(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_48(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_49(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_50(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_51(NULL, mad_space_scene_angle_keys_21) },
    { mad_space_scene_01_motion_tracks_fields_52(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_53(NULL, mad_space_scene_angle_keys_22) },
    { mad_space_scene_01_motion_tracks_fields_54(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_55(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_56(NULL, mad_space_scene_angle_keys_23) },
    { mad_space_scene_01_motion_tracks_fields_57(NULL, mad_space_scene_angle_keys_24) },
    { mad_space_scene_01_motion_tracks_fields_58(NULL, mad_space_scene_angle_keys_25) },
    { mad_space_scene_01_motion_tracks_fields_59(NULL, NULL) },
    { mad_space_scene_01_motion_tracks_fields_60(NULL, mad_space_scene_angle_keys_26) },
    { mad_space_scene_01_motion_tracks_fields_61(NULL, NULL) },
};

NJS_MOTION mad_space_scene_motion_01 = {
#include "assets/stg44D/mad_space_scene_motion_01.inc"
    mad_space_scene_motion_01_fields_0(mad_space_scene_01_motion_tracks)
};

#include "samt/sonic/player_resource_records.h"

extern NJS_MOTION mad_space_scene_motion_01;

playermot MadSpacePlayerMotionShutdownTable[2] = {
#include "assets/stg44D/MadSpacePlayerMotionShutdownTable.inc"
    { MadSpacePlayerMotionShutdownTable_fields_0(&mad_space_scene_motion_01) },
    { MadSpacePlayerMotionShutdownTable_fields_1(NULL) },
};
