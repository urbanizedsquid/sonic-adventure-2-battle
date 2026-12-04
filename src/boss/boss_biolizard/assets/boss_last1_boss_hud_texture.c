char boss_last1_boss_hud_texture_names_hyoji_hpbar_name[12] __attribute__((aligned(4))) = "hyoji_hpbar";

char boss_last1_boss_hud_texture_names_hyoji_hpbar_f0_name[15] __attribute__((aligned(4))) = "hyoji_hpbar_f0";

char boss_last1_boss_hud_texture_names_hyoji_hpbar_f1_name[15] __attribute__((aligned(4))) = "hyoji_hpbar_f1";

char boss_last1_boss_hud_texture_names_hyoji_hpbar_f2_name[15] __attribute__((aligned(4))) = "hyoji_hpbar_f2";

char boss_last1_boss_hud_texture_names_hyoji_hpbar_f3_name[15] __attribute__((aligned(4))) = "hyoji_hpbar_f3";

char boss_last1_boss_hud_texture_names_hyoji_hpbar_f4_name[15] __attribute__((aligned(4))) = "hyoji_hpbar_f4";

char boss_last1_boss_hud_texture_names_hyoji_hpbar_enemy0_name[19] __attribute__((aligned(4))) = "hyoji_hpbar_enemy0";

char boss_last1_boss_hud_texture_names_hyoji_hpbar_enemy1_name[19] __attribute__((aligned(4))) = "hyoji_hpbar_enemy1";

char boss_last1_boss_hud_texture_names_hyoji_hpbar_enemy2_name[19] __attribute__((aligned(4))) = "hyoji_hpbar_enemy2";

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
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC)==8)?1:-1];
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion)==8)?1:-1];
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap)==12)?1:-1];
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding)==16)?1:-1];
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding)==16)?1:-1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#include <OBJECT/chunk_geometry.h>
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT)==8)?1:-1];
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference)==8)?1:-1];

typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];

typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char boss_last1_boss_hud_texture_names_hyoji_hpbar_name[12];
extern char boss_last1_boss_hud_texture_names_hyoji_hpbar_f0_name[15];
extern char boss_last1_boss_hud_texture_names_hyoji_hpbar_f1_name[15];
extern char boss_last1_boss_hud_texture_names_hyoji_hpbar_f2_name[15];
extern char boss_last1_boss_hud_texture_names_hyoji_hpbar_f3_name[15];
extern char boss_last1_boss_hud_texture_names_hyoji_hpbar_f4_name[15];
extern char boss_last1_boss_hud_texture_names_hyoji_hpbar_enemy0_name[19];
extern char boss_last1_boss_hud_texture_names_hyoji_hpbar_enemy1_name[19];
extern char boss_last1_boss_hud_texture_names_hyoji_hpbar_enemy2_name[19];
extern char boss_last1_hyoji_hpbar_enemy3_name[19];
extern char boss_last1_hyoji_hpbar_enemy4_name[19];
extern char boss_last1_hyoji_hpbar_f5_name[15];
extern NJS_TEXNAME boss_last1_scene_texture_names_16[12];
#include <common/boss_gauge.h>

char boss_last1_hyoji_hpbar_enemy3_name[19] __attribute__((aligned(4))) = "hyoji_hpbar_enemy3";

char boss_last1_hyoji_hpbar_enemy4_name[19] __attribute__((aligned(4))) = "hyoji_hpbar_enemy4";

char boss_last1_hyoji_hpbar_f5_name[15] __attribute__((aligned(4))) = "hyoji_hpbar_f5";

NJS_TEXNAME boss_last1_scene_texture_names_16[12] = {
#include "assets/boss_last1D/boss_last1_scene_texture_names_16.inc"
    { boss_last1_scene_texture_names_16_fields_0(boss_last1_boss_hud_texture_names_hyoji_hpbar_name) },
    { boss_last1_scene_texture_names_16_fields_1(boss_last1_boss_hud_texture_names_hyoji_hpbar_f0_name) },
    { boss_last1_scene_texture_names_16_fields_2(boss_last1_boss_hud_texture_names_hyoji_hpbar_f1_name) },
    { boss_last1_scene_texture_names_16_fields_3(boss_last1_boss_hud_texture_names_hyoji_hpbar_f2_name) },
    { boss_last1_scene_texture_names_16_fields_4(boss_last1_boss_hud_texture_names_hyoji_hpbar_f3_name) },
    { boss_last1_scene_texture_names_16_fields_5(boss_last1_boss_hud_texture_names_hyoji_hpbar_f4_name) },
    { boss_last1_scene_texture_names_16_fields_6(boss_last1_boss_hud_texture_names_hyoji_hpbar_enemy0_name) },
    { boss_last1_scene_texture_names_16_fields_7(boss_last1_boss_hud_texture_names_hyoji_hpbar_enemy1_name) },
    { boss_last1_scene_texture_names_16_fields_8(boss_last1_boss_hud_texture_names_hyoji_hpbar_enemy2_name) },
    { boss_last1_scene_texture_names_16_fields_9(boss_last1_hyoji_hpbar_enemy3_name) },
    { boss_last1_scene_texture_names_16_fields_10(boss_last1_hyoji_hpbar_enemy4_name) },
    { boss_last1_scene_texture_names_16_fields_11(boss_last1_hyoji_hpbar_f5_name) },
};

NJS_TEXLIST BossGaugeGCTextureList = {
#include "assets/boss_last1D/BossGaugeGCTextureList.inc"
    BossGaugeGCTextureList_fields_0(boss_last1_scene_texture_names_16)
};
