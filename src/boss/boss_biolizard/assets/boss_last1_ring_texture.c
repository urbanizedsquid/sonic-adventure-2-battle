char boss_last1_ring_texture_names_ring01_name[7] __attribute__((aligned(4))) = "ring01";
char boss_last1_ring_texture_names_ring02_name[7] __attribute__((aligned(4))) = "ring02";
char boss_last1_ring_texture_names_ring03_name[7] __attribute__((aligned(4))) = "ring03";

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
extern char boss_last1_ring_texture_names_ring01_name[7];
extern char boss_last1_ring_texture_names_ring02_name[7];
extern char boss_last1_ring_texture_names_ring03_name[7];
extern char boss_last1_ring04_name[7];
extern char boss_last1_ring05_name[7];
extern char boss_last1_ring06_name[7];
extern char boss_last1_ring07_name[7];
extern char boss_last1_ring08_name[7];
extern NJS_TEXNAME boss_last1_scene_05_texture_names[8];
extern NJS_TEXLIST boss_last1_scene_texture_list_05;

char boss_last1_ring04_name[7] __attribute__((aligned(4))) = "ring04";

char boss_last1_ring05_name[7] __attribute__((aligned(4))) = "ring05";

char boss_last1_ring06_name[7] __attribute__((aligned(4))) = "ring06";

char boss_last1_ring07_name[7] __attribute__((aligned(4))) = "ring07";

char boss_last1_ring08_name[7] __attribute__((aligned(4))) = "ring08";

NJS_TEXNAME boss_last1_scene_05_texture_names[8] = {
#include "assets/boss_last1D/boss_last1_scene_05_texture_names.inc"
    { boss_last1_scene_05_texture_names_fields_0(boss_last1_ring_texture_names_ring01_name) },
    { boss_last1_scene_05_texture_names_fields_1(boss_last1_ring_texture_names_ring02_name) },
    { boss_last1_scene_05_texture_names_fields_2(boss_last1_ring_texture_names_ring03_name) },
    { boss_last1_scene_05_texture_names_fields_3(boss_last1_ring04_name) },
    { boss_last1_scene_05_texture_names_fields_4(boss_last1_ring05_name) },
    { boss_last1_scene_05_texture_names_fields_5(boss_last1_ring06_name) },
    { boss_last1_scene_05_texture_names_fields_6(boss_last1_ring07_name) },
    { boss_last1_scene_05_texture_names_fields_7(boss_last1_ring08_name) },
};

NJS_TEXLIST boss_last1_scene_texture_list_05 = {
#include "assets/boss_last1D/boss_last1_scene_texture_list_05.inc"
    boss_last1_scene_texture_list_05_fields_0(boss_last1_scene_05_texture_names)
};
