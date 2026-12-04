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
#include <OBJECT/chunk_geometry.h>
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
extern NJS_TEXLIST mad_space_scene_texture_list_02_01;
extern NJS_CNK_OBJECT mad_space_scene_object_165;
extern NJS_CNK_OBJECT mad_space_scene_object_166;
extern NJS_CNK_OBJECT mad_space_scene_object_167;
extern NJS_CNK_OBJECT mad_space_scene_object_168;
extern NJS_CNK_OBJECT mad_space_scene_object_169;
extern NJS_CNK_OBJECT mad_space_scene_object_170;
extern NJS_CNK_OBJECT mad_space_scene_object_171;
extern NJS_CNK_OBJECT mad_space_scene_object_172;
extern NJS_CNK_OBJECT mad_space_scene_object_173;
extern NJS_CNK_OBJECT mad_space_scene_object_174;
extern NJS_CNK_OBJECT mad_space_scene_object_175;
extern NJS_CNK_OBJECT mad_space_scene_object_176;
extern NJS_CNK_OBJECT mad_space_scene_object_177;
extern NJS_CNK_OBJECT mad_space_scene_object_178;
extern NJS_CNK_OBJECT mad_space_scene_object_179;
extern NJS_CNK_OBJECT mad_space_scene_object_180;
extern NJS_CNK_OBJECT mad_space_scene_object_181;
extern NJS_CNK_OBJECT mad_space_scene_object_182;
extern NJS_CNK_OBJECT mad_space_scene_object_183;
extern NJS_CNK_OBJECT mad_space_scene_object_184;
extern NJS_CNK_OBJECT mad_space_scene_object_185;
extern NJS_CNK_OBJECT mad_space_scene_object_186;
extern NJS_CNK_OBJECT mad_space_scene_object_187;
extern NJS_CNK_OBJECT mad_space_scene_object_188;
extern NJS_CNK_OBJECT mad_space_scene_object_189;
extern NJS_CNK_OBJECT mad_space_scene_object_190;
extern NJS_CNK_OBJECT mad_space_scene_object_191;
extern NJS_CNK_OBJECT mad_space_scene_object_192;
extern NJS_CNK_OBJECT mad_space_scene_object_193;
extern NJS_CNK_OBJECT mad_space_scene_object_194;
extern NJS_CNK_OBJECT mad_space_scene_object_195;
extern NJS_CNK_OBJECT mad_space_scene_object_196;
extern NJS_CNK_OBJECT mad_space_scene_object_197;
extern NJS_CNK_OBJECT mad_space_scene_object_198;
extern NJS_CNK_OBJECT mad_space_scene_object_199;
extern NJS_CNK_OBJECT mad_space_scene_object_200;
extern NJS_CNK_OBJECT mad_space_scene_object_201;
extern NJS_CNK_OBJECT mad_space_scene_object_202;
extern NJS_CNK_OBJECT mad_space_scene_object_203;
extern NJS_CNK_OBJECT mad_space_scene_object_204;
extern NJS_CNK_OBJECT mad_space_scene_object_205;
extern NJS_CNK_OBJECT mad_space_scene_object_206;
extern NJS_CNK_OBJECT mad_space_scene_object_207;
extern NJS_CNK_OBJECT mad_space_scene_object_208;
extern NJS_CNK_OBJECT mad_space_scene_object_209;
extern NJS_CNK_OBJECT mad_space_scene_object_210;
extern NJS_CNK_OBJECT mad_space_scene_object_211;
extern NJS_CNK_OBJECT mad_space_scene_object_212;
extern NJS_CNK_OBJECT mad_space_scene_object_213;
extern NJS_CNK_OBJECT mad_space_scene_object_214;
extern NJS_CNK_OBJECT mad_space_scene_object_215;
extern NJS_CNK_OBJECT mad_space_scene_object_216;
extern NJS_CNK_OBJECT mad_space_scene_object_217;
extern NJS_CNK_OBJECT mad_space_scene_object_218;
extern OBJ_LANDENTRY mad_space_scene_land_entries_02[54];
extern char stg44_landtx44_uv_name[12];
extern OBJ_LANDTABLE mad_space_scene_land_table_02;

OBJ_LANDENTRY mad_space_scene_land_entries_02[54] __attribute__((aligned(8))) = {
#include "assets/stg44D/mad_space_scene_land_entries_02.inc"
    { mad_space_scene_land_entries_02_fields_0((ANY_OBJECT*)&mad_space_scene_object_218, NULL) },
    { mad_space_scene_land_entries_02_fields_1((ANY_OBJECT*)&mad_space_scene_object_217, NULL) },
    { mad_space_scene_land_entries_02_fields_2((ANY_OBJECT*)&mad_space_scene_object_216, NULL) },
    { mad_space_scene_land_entries_02_fields_3((ANY_OBJECT*)&mad_space_scene_object_215, NULL) },
    { mad_space_scene_land_entries_02_fields_4((ANY_OBJECT*)&mad_space_scene_object_214, NULL) },
    { mad_space_scene_land_entries_02_fields_5((ANY_OBJECT*)&mad_space_scene_object_213, NULL) },
    { mad_space_scene_land_entries_02_fields_6((ANY_OBJECT*)&mad_space_scene_object_212, NULL) },
    { mad_space_scene_land_entries_02_fields_7((ANY_OBJECT*)&mad_space_scene_object_211, NULL) },
    { mad_space_scene_land_entries_02_fields_8((ANY_OBJECT*)&mad_space_scene_object_210, NULL) },
    { mad_space_scene_land_entries_02_fields_9((ANY_OBJECT*)&mad_space_scene_object_209, NULL) },
    { mad_space_scene_land_entries_02_fields_10((ANY_OBJECT*)&mad_space_scene_object_208, NULL) },
    { mad_space_scene_land_entries_02_fields_11((ANY_OBJECT*)&mad_space_scene_object_207, NULL) },
    { mad_space_scene_land_entries_02_fields_12((ANY_OBJECT*)&mad_space_scene_object_206, NULL) },
    { mad_space_scene_land_entries_02_fields_13((ANY_OBJECT*)&mad_space_scene_object_205, NULL) },
    { mad_space_scene_land_entries_02_fields_14((ANY_OBJECT*)&mad_space_scene_object_204, NULL) },
    { mad_space_scene_land_entries_02_fields_15((ANY_OBJECT*)&mad_space_scene_object_203, NULL) },
    { mad_space_scene_land_entries_02_fields_16((ANY_OBJECT*)&mad_space_scene_object_202, NULL) },
    { mad_space_scene_land_entries_02_fields_17((ANY_OBJECT*)&mad_space_scene_object_201, NULL) },
    { mad_space_scene_land_entries_02_fields_18((ANY_OBJECT*)&mad_space_scene_object_200, NULL) },
    { mad_space_scene_land_entries_02_fields_19((ANY_OBJECT*)&mad_space_scene_object_199, NULL) },
    { mad_space_scene_land_entries_02_fields_20((ANY_OBJECT*)&mad_space_scene_object_198, NULL) },
    { mad_space_scene_land_entries_02_fields_21((ANY_OBJECT*)&mad_space_scene_object_197, NULL) },
    { mad_space_scene_land_entries_02_fields_22((ANY_OBJECT*)&mad_space_scene_object_196, NULL) },
    { mad_space_scene_land_entries_02_fields_23((ANY_OBJECT*)&mad_space_scene_object_180, NULL) },
    { mad_space_scene_land_entries_02_fields_24((ANY_OBJECT*)&mad_space_scene_object_195, NULL) },
    { mad_space_scene_land_entries_02_fields_25((ANY_OBJECT*)&mad_space_scene_object_194, NULL) },
    { mad_space_scene_land_entries_02_fields_26((ANY_OBJECT*)&mad_space_scene_object_179, NULL) },
    { mad_space_scene_land_entries_02_fields_27((ANY_OBJECT*)&mad_space_scene_object_178, NULL) },
    { mad_space_scene_land_entries_02_fields_28((ANY_OBJECT*)&mad_space_scene_object_177, NULL) },
    { mad_space_scene_land_entries_02_fields_29((ANY_OBJECT*)&mad_space_scene_object_176, NULL) },
    { mad_space_scene_land_entries_02_fields_30((ANY_OBJECT*)&mad_space_scene_object_175, NULL) },
    { mad_space_scene_land_entries_02_fields_31((ANY_OBJECT*)&mad_space_scene_object_174, NULL) },
    { mad_space_scene_land_entries_02_fields_32((ANY_OBJECT*)&mad_space_scene_object_173, NULL) },
    { mad_space_scene_land_entries_02_fields_33((ANY_OBJECT*)&mad_space_scene_object_172, NULL) },
    { mad_space_scene_land_entries_02_fields_34((ANY_OBJECT*)&mad_space_scene_object_171, NULL) },
    { mad_space_scene_land_entries_02_fields_35((ANY_OBJECT*)&mad_space_scene_object_170, NULL) },
    { mad_space_scene_land_entries_02_fields_36((ANY_OBJECT*)&mad_space_scene_object_193, NULL) },
    { mad_space_scene_land_entries_02_fields_37((ANY_OBJECT*)&mad_space_scene_object_192, NULL) },
    { mad_space_scene_land_entries_02_fields_38((ANY_OBJECT*)&mad_space_scene_object_191, NULL) },
    { mad_space_scene_land_entries_02_fields_39((ANY_OBJECT*)&mad_space_scene_object_169, NULL) },
    { mad_space_scene_land_entries_02_fields_40((ANY_OBJECT*)&mad_space_scene_object_190, NULL) },
    { mad_space_scene_land_entries_02_fields_41((ANY_OBJECT*)&mad_space_scene_object_189, NULL) },
    { mad_space_scene_land_entries_02_fields_42((ANY_OBJECT*)&mad_space_scene_object_188, NULL) },
    { mad_space_scene_land_entries_02_fields_43((ANY_OBJECT*)&mad_space_scene_object_168, NULL) },
    { mad_space_scene_land_entries_02_fields_44((ANY_OBJECT*)&mad_space_scene_object_187, NULL) },
    { mad_space_scene_land_entries_02_fields_45((ANY_OBJECT*)&mad_space_scene_object_186, NULL) },
    { mad_space_scene_land_entries_02_fields_46((ANY_OBJECT*)&mad_space_scene_object_185, NULL) },
    { mad_space_scene_land_entries_02_fields_47((ANY_OBJECT*)&mad_space_scene_object_167, NULL) },
    { mad_space_scene_land_entries_02_fields_48((ANY_OBJECT*)&mad_space_scene_object_184, NULL) },
    { mad_space_scene_land_entries_02_fields_49((ANY_OBJECT*)&mad_space_scene_object_183, NULL) },
    { mad_space_scene_land_entries_02_fields_50((ANY_OBJECT*)&mad_space_scene_object_182, NULL) },
    { mad_space_scene_land_entries_02_fields_51((ANY_OBJECT*)&mad_space_scene_object_166, NULL) },
    { mad_space_scene_land_entries_02_fields_52((ANY_OBJECT*)&mad_space_scene_object_181, NULL) },
    { mad_space_scene_land_entries_02_fields_53((ANY_OBJECT*)&mad_space_scene_object_165, NULL) },
};

char stg44_landtx44_uv_name[12] __attribute__((aligned(4))) = "landtx44_uv";

OBJ_LANDTABLE mad_space_scene_land_table_02 = {
#include "assets/stg44D/mad_space_scene_land_table_02.inc"
    mad_space_scene_land_table_02_fields_0(mad_space_scene_land_entries_02, NULL, stg44_landtx44_uv_name, &mad_space_scene_texture_list_02_01)
};
