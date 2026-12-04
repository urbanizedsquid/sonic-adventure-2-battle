#include "assets/stg37D/explosion_textures.inc"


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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char ExplosionTexture01Name[6];
extern char ExplosionTexture02Name[6];
extern char ExplosionTexture03Name[6];
extern char ExplosionTexture04Name[6];
extern char ExplosionTexture05Name[6];
extern char ExplosionTexture06Name[6];
extern char ExplosionTexture07Name[6];
extern char ExplosionTexture08Name[6];
extern NJS_TEXNAME ExplosionTextureNames[8];
extern NJS_TEXLIST ExplosionTextureList;

char ExplosionTexture04Name[6] __attribute__((aligned(4))) = "exp04";

char ExplosionTexture05Name[6] __attribute__((aligned(4))) = "exp05";

char ExplosionTexture06Name[6] __attribute__((aligned(4))) = "exp06";

char ExplosionTexture07Name[6] __attribute__((aligned(4))) = "exp07";

char ExplosionTexture08Name[6] __attribute__((aligned(4))) = "exp08";

NJS_TEXNAME ExplosionTextureNames[8] = {
#include "assets/stg37D/ExplosionTextureNames.inc"
    { ExplosionTextureNames_fields_0(ExplosionTexture01Name) },
    { ExplosionTextureNames_fields_1(ExplosionTexture02Name) },
    { ExplosionTextureNames_fields_2(ExplosionTexture03Name) },
    { ExplosionTextureNames_fields_3(ExplosionTexture04Name) },
    { ExplosionTextureNames_fields_4(ExplosionTexture05Name) },
    { ExplosionTextureNames_fields_5(ExplosionTexture06Name) },
    { ExplosionTextureNames_fields_6(ExplosionTexture07Name) },
    { ExplosionTextureNames_fields_7(ExplosionTexture08Name) },
};

NJS_TEXLIST ExplosionTextureList = {
#include "assets/stg37D/ExplosionTextureList.inc"
    ExplosionTextureList_fields_0(ExplosionTextureNames)
};

#include "include/chao/shared/al_particle_gc_local.h"

extern NJS_TEXLIST ExplosionTextureList;
extern s32 FlashParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

AL_PARTICLE_GC_DESCRIPTOR FlashParticleStyle = {
    0x101u, &ExplosionTextureList, 0, 8,
    0.400000006f, 1.0f, 0.0f, 0.0f,
    FlashParticleUpdate, 75000.0f, NULL, 0u, NULL, NULL,
};

char FlashManagerName[13] __attribute__((aligned(4))) = "FlashManager";

NJS_VECTOR FlashBurstHookData = {
ASSET_FlashBurstHookData
};

NJS_VECTOR FlashHookDataRecord = {
ASSET_FlashHookDataRecord
};

#include "assets/stg37D/item_icon_textures.inc"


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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

extern char hud_item_icon_archive_name_itemp_10ring[13];
extern char hud_item_icon_archive_name_itemp_20ring[13];
extern char hud_item_icon_archive_name_itemp_5ring[12];
extern char hud_item_icon_archive_name_itemp_barrier[14];
extern char hud_item_icon_archive_name_itemp_bomb[11];
extern char hud_item_icon_archive_name_itemp_life[11];
extern char hud_item_icon_archive_name_itemp_magnet[13];
extern char hud_item_icon_archive_name_itemp_randomring[17];
extern char hud_item_icon_archive_name_itemp_speed[12];
extern char hud_item_icon_archive_name_itemp_super[12];
extern char hud_item_icon_archive_name_itemp_1up[10];
extern char hud_item_icon_archive_name_itemp_1up4[11];
extern char hud_item_icon_archive_name_itemp_1up3[11];
extern char hud_item_icon_archive_name_itemp_1up6[11];
extern char hud_item_icon_archive_name_itemp_1up2[11];
extern char hud_item_icon_archive_name_itemp_1up5[11];
extern NJS_TEXNAME hud_item_icon_texture_name_table[19];
extern NJS_TEXLIST HUDItemIconTextures;

char hud_item_icon_archive_name_itemp_10ring[13] __attribute__((aligned(4))) = "itemp_10ring";

char hud_item_icon_archive_name_itemp_20ring[13] __attribute__((aligned(4))) = "itemp_20ring";

char hud_item_icon_archive_name_itemp_5ring[12] __attribute__((aligned(4))) = "itemp_5ring";

char hud_item_icon_archive_name_itemp_barrier[14] __attribute__((aligned(4))) = "itemp_barrier";

char hud_item_icon_archive_name_itemp_bomb[11] __attribute__((aligned(4))) = "itemp_bomb";

char hud_item_icon_archive_name_itemp_life[11] __attribute__((aligned(4))) = "itemp_life";

char hud_item_icon_archive_name_itemp_magnet[13] __attribute__((aligned(4))) = "itemp_magnet";

char hud_item_icon_archive_name_itemp_randomring[17] __attribute__((aligned(4))) = "itemp_randomring";

char hud_item_icon_archive_name_itemp_speed[12] __attribute__((aligned(4))) = "itemp_speed";

char hud_item_icon_archive_name_itemp_super[12] __attribute__((aligned(4))) = "itemp_super";

char hud_item_icon_archive_name_itemp_1up[10] __attribute__((aligned(4))) = "itemp_1up";

char hud_item_icon_archive_name_itemp_1up4[11] __attribute__((aligned(4))) = "itemp_1up4";

char hud_item_icon_archive_name_itemp_1up3[11] __attribute__((aligned(4))) = "itemp_1up3";

char hud_item_icon_archive_name_itemp_1up6[11] __attribute__((aligned(4))) = "itemp_1up6";

char hud_item_icon_archive_name_itemp_1up2[11] __attribute__((aligned(4))) = "itemp_1up2";

char hud_item_icon_archive_name_itemp_1up5[11] __attribute__((aligned(4))) = "itemp_1up5";

NJS_TEXNAME hud_item_icon_texture_name_table[19] = {
#include "assets/stg37D/shared_item_icon_textures_texture_names_copy_2.inc"
    { shared_item_icon_textures_texture_names_copy_2_fields_0(hud_item_icon_archive_name_itemp_10ring) },
    { shared_item_icon_textures_texture_names_copy_2_fields_1(hud_item_icon_archive_name_itemp_20ring) },
    { shared_item_icon_textures_texture_names_copy_2_fields_2(hud_item_icon_archive_name_itemp_5ring) },
    { shared_item_icon_textures_texture_names_copy_2_fields_3(hud_item_icon_archive_name_itemp_barrier) },
    { shared_item_icon_textures_texture_names_copy_2_fields_4(hud_item_icon_archive_name_itemp_bomb) },
    { shared_item_icon_textures_texture_names_copy_2_fields_5(hud_item_icon_archive_name_itemp_life) },
    { shared_item_icon_textures_texture_names_copy_2_fields_6(hud_item_icon_archive_name_itemp_magnet) },
    { shared_item_icon_textures_texture_names_copy_2_fields_7(hud_item_icon_archive_name_itemp_randomring) },
    { shared_item_icon_textures_texture_names_copy_2_fields_8(hud_item_icon_archive_name_itemp_speed) },
    { shared_item_icon_textures_texture_names_copy_2_fields_9(hud_item_icon_archive_name_itemp_super) },
    { shared_item_icon_textures_texture_names_copy_2_fields_10(hud_item_icon_archive_name_itemp_1up) },
    { shared_item_icon_textures_texture_names_copy_2_fields_11(hud_item_icon_archive_name_itemp_1up4) },
    { shared_item_icon_textures_texture_names_copy_2_fields_12(hud_item_icon_archive_name_itemp_1up3) },
    { shared_item_icon_textures_texture_names_copy_2_fields_13(hud_item_icon_archive_name_itemp_1up6) },
    { shared_item_icon_textures_texture_names_copy_2_fields_14(hud_item_icon_archive_name_itemp_1up2) },
    { shared_item_icon_textures_texture_names_copy_2_fields_15(hud_item_icon_archive_name_itemp_1up5) },
    { shared_item_icon_textures_texture_names_copy_2_fields_16(hud_item_icon_archive_name_itemp_1up3) },
    { shared_item_icon_textures_texture_names_copy_2_fields_17(hud_item_icon_archive_name_itemp_1up6) },
    { shared_item_icon_textures_texture_names_copy_2_fields_18(hud_item_icon_archive_name_itemp_1up) },
};

NJS_TEXLIST HUDItemIconTextures = {
#include "assets/stg37D/HUDItemIconTextures.inc"
    HUDItemIconTextures_fields_0(hud_item_icon_texture_name_table)
};

#include "samt/core.h"
#include "samt/ninja/njdraw.h"
#include "samt/sonic/task.h"

NJS_TEXTURE_VTX WorldItemIconVertices[4] = {
ASSET_WorldItemIconVertices
};

task *HUDItemIconTasks[2] = { NULL, NULL };

char HUDItemIconTaskName[15] = {
ASSET_HUDItemIconTaskName
};
