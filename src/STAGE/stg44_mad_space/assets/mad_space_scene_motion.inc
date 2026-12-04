#include "assets/stg44D/mad_space_scene_motion.inc"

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
extern char mad_space_scene_enemy2_texture_name[7];
extern char mad_space_scene_enemy_01_texture_name[9];
extern char mad_space_scene_gun01_texture_name[6];
extern char mad_space_scene_gun_logo001_texture_name[12];
extern char mad_space_scene_gun_num02_texture_name[10];
extern NJS_TEXNAME mad_space_scene_texture_names_56[5];

char mad_space_scene_enemy2_texture_name[7] __attribute__((aligned(4))) = "enemy2";

char mad_space_scene_enemy_01_texture_name[9] __attribute__((aligned(4))) = "enemy_01";

char mad_space_scene_gun01_texture_name[6] __attribute__((aligned(4))) = "gun01";

char mad_space_scene_gun_logo001_texture_name[12] __attribute__((aligned(4))) = "gun_logo001";

char mad_space_scene_gun_num02_texture_name[10] __attribute__((aligned(4))) = "gun_num02";

NJS_TEXNAME mad_space_scene_texture_names_56[5] = {
#include "assets/stg44D/mad_space_scene_texture_names_56.inc"
    { mad_space_scene_texture_names_56_fields_0(mad_space_scene_enemy2_texture_name) },
    { mad_space_scene_texture_names_56_fields_1(mad_space_scene_enemy_01_texture_name) },
    { mad_space_scene_texture_names_56_fields_2(mad_space_scene_gun01_texture_name) },
    { mad_space_scene_texture_names_56_fields_3(mad_space_scene_gun_logo001_texture_name) },
    { mad_space_scene_texture_names_56_fields_4(mad_space_scene_gun_num02_texture_name) },
};

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */












/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */










#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
typedef char CheckSize_CnkNormalStream11[(sizeof(CnkNormalStream11) == 276) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22) == 540) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
typedef char CheckSize_CnkNormalStream12[(sizeof(CnkNormalStream12) == 300) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
typedef char CheckSize_CnkNormalStream33[(sizeof(CnkNormalStream33) == 804) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14) == 348) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
typedef char CheckSize_CnkNormalStream39[(sizeof(CnkNormalStream39) == 948) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} CnkNormalStream31;
typedef char CheckSize_CnkNormalStream31[(sizeof(CnkNormalStream31) == 756) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[46];
    Uint32 end;
} CnkNormalStream46;
typedef char CheckSize_CnkNormalStream46[(sizeof(CnkNormalStream46) == 1116) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
typedef char CheckSize_CnkNormalStream18[(sizeof(CnkNormalStream18) == 444) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
typedef char CheckSize_CnkNormalStream21[(sizeof(CnkNormalStream21) == 516) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[23];
    Uint32 end;
} CnkNormalStream23;
typedef char CheckSize_CnkNormalStream23[(sizeof(CnkNormalStream23) == 564) ? 1 : -1];
extern NJS_TEXLIST ai_enemy_texture_list;
extern Sint16 mad_space_scene_polygons_61[124];
extern CnkNormalStream11 mad_space_scene_vertices_64_02;
extern NJS_CNK_MODEL mad_space_scene_303_model;
extern NJS_CNK_OBJECT mad_space_scene_object_303;
extern Sint16 mad_space_scene_polygons_62[240];
extern CnkNormalStream22 mad_space_scene_vertices_65_02;
extern NJS_CNK_MODEL mad_space_scene_304_model;
extern NJS_CNK_OBJECT mad_space_scene_object_304;
extern Sint16 mad_space_scene_polygons_63[164];
extern CnkNormalStream12 mad_space_scene_vertices_66_02;
extern NJS_CNK_MODEL mad_space_scene_305_model;
extern NJS_CNK_OBJECT mad_space_scene_object_305;
extern Sint16 mad_space_scene_polygons_64[288];
extern CnkNormalStream33 mad_space_scene_vertices_67;
extern NJS_CNK_MODEL mad_space_scene_306_model;
extern NJS_CNK_OBJECT mad_space_scene_object_306;
extern Sint16 mad_space_scene_polygons_65[94];
extern CnkNormalStream14 mad_space_scene_vertices_68;
extern NJS_CNK_MODEL mad_space_scene_307_model;
extern NJS_CNK_OBJECT mad_space_scene_object_307;
extern Sint16 mad_space_scene_polygons_66[142];
extern CnkNormalStream12 mad_space_scene_vertices_69;
extern NJS_CNK_MODEL mad_space_scene_308_model;
extern NJS_CNK_OBJECT mad_space_scene_object_308;
extern Sint16 mad_space_scene_polygons_67[124];
extern CnkNormalStream11 mad_space_scene_vertices_70;
extern NJS_CNK_MODEL mad_space_scene_309_model;
extern NJS_CNK_OBJECT mad_space_scene_object_309;
extern Sint16 mad_space_scene_polygons_68[240];
extern CnkNormalStream22 mad_space_scene_vertices_71;
extern NJS_CNK_MODEL mad_space_scene_310_model;
extern NJS_CNK_OBJECT mad_space_scene_object_310;
extern Sint16 mad_space_scene_polygons_69[164];
extern CnkNormalStream12 mad_space_scene_vertices_72;
extern NJS_CNK_MODEL mad_space_scene_311_model;
extern NJS_CNK_OBJECT mad_space_scene_object_311;
extern Sint16 mad_space_scene_polygons_70[246];
extern CnkNormalStream39 mad_space_scene_vertices_73;
extern NJS_CNK_MODEL mad_space_scene_312_model;
extern NJS_CNK_OBJECT mad_space_scene_object_312;
extern Sint16 mad_space_scene_polygons_71[136];
extern CnkNormalStream12 mad_space_scene_vertices_74;
extern NJS_CNK_MODEL mad_space_scene_313_model;
extern NJS_CNK_OBJECT mad_space_scene_object_313;
extern Sint16 mad_space_scene_polygons_72[252];
extern CnkNormalStream31 mad_space_scene_vertices_75;
extern NJS_CNK_MODEL mad_space_scene_model_171;
extern NJS_CNK_OBJECT golem_chunk_object_01;
extern Sint16 mad_space_scene_polygons_73[442];
extern CnkNormalStream46 mad_space_scene_vertices_76;
extern NJS_CNK_MODEL mad_space_scene_314_model;
extern NJS_CNK_OBJECT mad_space_scene_object_314;
extern Sint16 mad_space_scene_polygons_74[164];
extern CnkNormalStream18 mad_space_scene_vertices_77;
extern NJS_CNK_MODEL mad_space_scene_model_173;
extern NJS_CNK_OBJECT ai_enemy_chunk_object_01;
extern Sint16 mad_space_scene_polygons_75[124];
extern CnkNormalStream11 mad_space_scene_vertices_78;
extern NJS_CNK_MODEL mad_space_scene_315_model;
extern NJS_CNK_OBJECT mad_space_scene_object_315;
extern Sint16 mad_space_scene_polygons_76[240];
extern CnkNormalStream22 mad_space_scene_vertices_79;
extern NJS_CNK_MODEL mad_space_scene_316_model;
extern NJS_CNK_OBJECT mad_space_scene_object_316;
extern Sint16 mad_space_scene_polygons_77[164];
extern CnkNormalStream12 mad_space_scene_vertices_80;
extern NJS_CNK_MODEL mad_space_scene_317_model;
extern NJS_CNK_OBJECT mad_space_scene_object_317;
extern Sint16 mad_space_scene_polygons_78[156];
extern CnkNormalStream21 mad_space_scene_vertices_81_02;
extern NJS_CNK_MODEL mad_space_scene_318_model;
extern NJS_CNK_OBJECT mad_space_scene_object_318;
extern Sint16 mad_space_scene_polygons_79[164];
extern CnkNormalStream23 mad_space_scene_vertices_82;
extern NJS_CNK_MODEL mad_space_scene_319_model;
extern NJS_CNK_OBJECT mad_space_scene_object_319;
extern Sint16 mad_space_scene_polygons_80[142];
extern CnkNormalStream12 mad_space_scene_vertices_83;
extern NJS_CNK_MODEL mad_space_scene_320_model;
extern NJS_CNK_OBJECT mad_space_scene_object_320;
extern Sint16 mad_space_scene_polygons_81[124];
extern CnkNormalStream11 mad_space_scene_vertices_84;
extern NJS_CNK_MODEL mad_space_scene_321_model;
extern NJS_CNK_OBJECT mad_space_scene_object_321;
extern Sint16 mad_space_scene_polygons_82[240];
extern CnkNormalStream22 mad_space_scene_vertices_85;
extern NJS_CNK_MODEL mad_space_scene_322_model;
extern NJS_CNK_OBJECT mad_space_scene_object_322;
extern Sint16 mad_space_scene_polygons_83[164];
extern CnkNormalStream12 mad_space_scene_vertices_86;
extern NJS_CNK_MODEL mad_space_scene_323_model;
extern NJS_CNK_OBJECT mad_space_scene_object_323;
extern Sint16 mad_space_scene_polygons_84[246];
extern CnkNormalStream39 mad_space_scene_vertices_87;
extern NJS_CNK_MODEL mad_space_scene_324_model;
extern NJS_CNK_OBJECT mad_space_scene_object_324;
extern Sint16 mad_space_scene_polygons_85[136];
extern CnkNormalStream12 mad_space_scene_vertices_88;
extern NJS_CNK_MODEL mad_space_scene_325_model;
extern NJS_CNK_OBJECT mad_space_scene_object_325;
extern Sint16 mad_space_scene_polygons_86[252];
extern CnkNormalStream31 mad_space_scene_vertices_89;
extern NJS_CNK_MODEL mad_space_scene_model_185;
extern NJS_CNK_OBJECT golem_chunk_object_02;
extern Sint16 mad_space_scene_polygons_87[442];
extern CnkNormalStream46 mad_space_scene_vertices_90;
extern NJS_CNK_MODEL mad_space_scene_326_model;
extern NJS_CNK_OBJECT mad_space_scene_object_326;
extern Sint16 mad_space_scene_polygons_88[164];
extern CnkNormalStream18 mad_space_scene_vertices_91;
extern NJS_CNK_MODEL mad_space_scene_model_187;
extern NJS_CNK_OBJECT ai_enemy_chunk_object_02;
extern Sint16 mad_space_scene_polygons_89[124];
extern CnkNormalStream11 mad_space_scene_vertices_92;
extern NJS_CNK_MODEL mad_space_scene_327_model;
extern NJS_CNK_OBJECT mad_space_scene_object_327;
extern Sint16 mad_space_scene_polygons_90[240];
extern CnkNormalStream22 mad_space_scene_vertices_93;
extern NJS_CNK_MODEL mad_space_scene_328_model;
extern NJS_CNK_OBJECT mad_space_scene_object_328;
extern Sint16 mad_space_scene_polygons_91[164];
extern CnkNormalStream12 mad_space_scene_vertices_94;
extern NJS_CNK_MODEL mad_space_scene_329_model;
extern NJS_CNK_OBJECT mad_space_scene_object_329;
extern Sint16 mad_space_scene_polygons_92[156];
extern CnkNormalStream21 mad_space_scene_vertices_95;
extern NJS_CNK_MODEL mad_space_scene_330_model;
extern NJS_CNK_OBJECT mad_space_scene_object_330;
extern Sint16 mad_space_scene_polygons_93[164];
extern CnkNormalStream23 mad_space_scene_vertices_96;
extern NJS_CNK_MODEL mad_space_scene_331_model;
extern NJS_CNK_OBJECT mad_space_scene_object_331;
extern Sint16 mad_space_scene_polygons_94[142];
extern CnkNormalStream12 mad_space_scene_vertices_97;
extern NJS_CNK_MODEL mad_space_scene_332_model;
extern NJS_CNK_OBJECT mad_space_scene_object_332;
extern Sint16 mad_space_scene_polygons_95[124];
extern CnkNormalStream11 mad_space_scene_vertices_98;
extern NJS_CNK_MODEL mad_space_scene_333_model;
extern NJS_CNK_OBJECT mad_space_scene_object_333;
extern Sint16 mad_space_scene_polygons_96[240];
extern CnkNormalStream22 mad_space_scene_vertices_99;
extern NJS_CNK_MODEL mad_space_scene_334_model;
extern NJS_CNK_OBJECT mad_space_scene_object_334;
extern Sint16 mad_space_scene_polygons_97[164];
extern CnkNormalStream12 mad_space_scene_vertices_100;
extern NJS_CNK_MODEL mad_space_scene_335_model;
extern NJS_CNK_OBJECT mad_space_scene_object_335;
extern Sint16 mad_space_scene_polygons_98[156];
extern CnkNormalStream23 mad_space_scene_vertices_101;
extern NJS_CNK_MODEL mad_space_scene_336_model;
extern NJS_CNK_OBJECT mad_space_scene_object_336;
extern Sint16 mad_space_scene_polygons_99[136];
extern CnkNormalStream12 mad_space_scene_vertices_102;
extern NJS_CNK_MODEL mad_space_scene_337_model;
extern NJS_CNK_OBJECT mad_space_scene_object_337;
extern Sint16 mad_space_scene_polygons_100[252];
extern CnkNormalStream31 mad_space_scene_vertices_103;
extern NJS_CNK_MODEL mad_space_scene_model_199;
extern NJS_CNK_OBJECT golem_chunk_object_03;
extern Sint16 mad_space_scene_polygons_101[442];
extern CnkNormalStream46 mad_space_scene_vertices_104;
extern NJS_CNK_MODEL mad_space_scene_338_model;
extern NJS_CNK_OBJECT mad_space_scene_object_338;
extern Sint16 mad_space_scene_polygons_102[164];
extern CnkNormalStream18 mad_space_scene_vertices_105;
extern NJS_CNK_MODEL mad_space_scene_model_201;
extern NJS_CNK_OBJECT ai_enemy_chunk_object_03;
extern NJS_MKEY_F mad_space_scene_vector_keys_14[14];
extern NJS_MKEY_A mad_space_scene_angle_keys_58[14];
extern NJS_MKEY_F mad_space_scene_vector_keys_15[7];
extern NJS_MKEY_A mad_space_scene_angle_keys_59[14];
extern NJS_MKEY_A mad_space_scene_angle_keys_60[14];
extern NJS_MKEY_A mad_space_scene_angle_keys_61[14];
extern NJS_MKEY_A mad_space_scene_angle_keys_62[13];
extern NJS_MKEY_A mad_space_scene_angle_keys_63[14];
extern NJS_MKEY_A mad_space_scene_angle_keys_64[14];
extern NJS_MKEY_A mad_space_scene_angle_keys_65[14];
extern NJS_MKEY_A mad_space_scene_angle_keys_66[14];
extern NJS_MKEY_A mad_space_scene_angle_keys_67[13];
extern NJS_MKEY_A mad_space_scene_angle_keys_68[14];
extern NJS_MDATA2 mad_space_scene_11_motion_tracks[14];
extern NJS_MOTION mad_space_scene_motion_11;
extern NJS_MKEY_F mad_space_scene_vector_keys_16[8];
extern NJS_MKEY_A mad_space_scene_angle_keys_69[8];
extern NJS_MKEY_A mad_space_scene_angle_keys_70[8];
extern NJS_MKEY_A mad_space_scene_angle_keys_71[8];
extern NJS_MKEY_A mad_space_scene_angle_keys_72[8];
extern NJS_MKEY_A mad_space_scene_angle_keys_73[8];
extern NJS_MKEY_A mad_space_scene_angle_keys_74[8];
extern NJS_MKEY_A mad_space_scene_angle_keys_75[8];
extern NJS_MKEY_A mad_space_scene_angle_keys_76[8];
extern NJS_MKEY_F mad_space_scene_vector_keys_17[8];
extern NJS_MKEY_A mad_space_scene_angle_keys_77[8];
extern NJS_MKEY_A mad_space_scene_angle_keys_78[8];
extern NJS_MKEY_A mad_space_scene_angle_keys_79[8];
extern NJS_MDATA2 mad_space_scene_12_motion_tracks[14];
extern NJS_MOTION mad_space_scene_motion_12;
extern NJS_MKEY_A mad_space_scene_angle_keys_80[9];
extern NJS_MKEY_F mad_space_scene_vector_keys_18[9];
extern NJS_MKEY_A mad_space_scene_angle_keys_81[9];
extern NJS_MKEY_A mad_space_scene_angle_keys_82[9];
extern NJS_MKEY_A mad_space_scene_angle_keys_83[9];
extern NJS_MKEY_A mad_space_scene_angle_keys_84[9];
extern NJS_MKEY_A mad_space_scene_angle_keys_85[9];
extern NJS_MKEY_A mad_space_scene_angle_keys_86[9];
extern NJS_MKEY_A mad_space_scene_angle_keys_87[9];
extern NJS_MKEY_F mad_space_scene_vector_keys_19[9];
extern NJS_MKEY_A mad_space_scene_angle_keys_88[9];
extern NJS_MKEY_A mad_space_scene_angle_keys_89[9];
extern NJS_MKEY_A mad_space_scene_angle_keys_90[9];
extern NJS_MDATA2 mad_space_scene_13_motion_tracks[14];
extern NJS_MOTION mad_space_scene_motion_13;
extern NJS_MKEY_A mad_space_scene_angle_keys_91[3];
extern NJS_MKEY_F mad_space_scene_vector_keys_20[3];
extern NJS_MKEY_A mad_space_scene_angle_keys_92[3];
extern NJS_MKEY_A mad_space_scene_angle_keys_93[3];
extern NJS_MKEY_A mad_space_scene_angle_keys_94[3];
extern NJS_MKEY_A mad_space_scene_angle_keys_95[3];
extern NJS_MKEY_A mad_space_scene_angle_keys_96[3];
extern NJS_MKEY_A mad_space_scene_angle_keys_97[3];
extern NJS_MDATA2 mad_space_scene_14_motion_tracks[14];
extern NJS_MOTION mad_space_scene_motion_14;
extern NJS_MKEY_F mad_space_scene_vector_keys_21[11];
extern NJS_MKEY_A mad_space_scene_angle_keys_98[11];
extern NJS_MKEY_F mad_space_scene_vector_keys_22[10];
extern NJS_MKEY_F mad_space_scene_vector_keys_23[2];
extern NJS_MKEY_A mad_space_scene_angle_keys_99[11];
extern NJS_MKEY_A mad_space_scene_angle_keys_100[11];
extern NJS_MKEY_A mad_space_scene_angle_keys_101[11];
extern NJS_MKEY_A mad_space_scene_angle_keys_102[11];
extern NJS_MKEY_A mad_space_scene_angle_keys_103[11];
extern NJS_MKEY_A mad_space_scene_angle_keys_104[11];
extern NJS_MKEY_A mad_space_scene_angle_keys_105[11];
extern NJS_MKEY_F mad_space_scene_vector_keys_24[10];
extern NJS_MKEY_F mad_space_scene_vector_keys_25[11];
extern NJS_MKEY_A mad_space_scene_angle_keys_106[11];
extern NJS_MKEY_A mad_space_scene_angle_keys_107[11];
extern NJS_MKEY_A mad_space_scene_angle_keys_108[11];
extern NJS_MDATA2 mad_space_scene_15_motion_tracks[14];
extern NJS_MOTION mad_space_scene_motion_15;
extern NJS_MKEY_F mad_space_scene_vector_keys_26[2];
extern NJS_MKEY_A mad_space_scene_angle_keys_109[2];
extern NJS_MKEY_F mad_space_scene_vector_keys_27[2];
extern NJS_MKEY_A mad_space_scene_angle_keys_110[2];
extern NJS_MKEY_A mad_space_scene_angle_keys_111[2];
extern NJS_MKEY_A mad_space_scene_angle_keys_112[2];
extern NJS_MKEY_A mad_space_scene_angle_keys_113[2];
extern NJS_MKEY_A mad_space_scene_angle_keys_114[2];
extern NJS_MKEY_A mad_space_scene_angle_keys_115[2];
extern NJS_MKEY_A mad_space_scene_angle_keys_116[2];
extern NJS_MKEY_F mad_space_scene_vector_keys_28[2];
extern NJS_MKEY_A mad_space_scene_angle_keys_117[2];
extern NJS_MKEY_A mad_space_scene_angle_keys_118[2];
extern NJS_MKEY_A mad_space_scene_angle_keys_119[2];
extern NJS_MDATA2 mad_space_scene_16_motion_tracks[14];
extern NJS_MOTION mad_space_scene_motion_16;
extern NJS_MKEY_F mad_space_scene_vector_keys_29[5];
extern NJS_MKEY_A mad_space_scene_angle_keys_120[5];
extern NJS_MKEY_F mad_space_scene_vector_keys_30[5];
extern NJS_MKEY_F mad_space_scene_vector_keys_31[2];
extern NJS_MKEY_A mad_space_scene_angle_keys_121[5];
extern NJS_MKEY_A mad_space_scene_angle_keys_122[5];
extern NJS_MKEY_A mad_space_scene_angle_keys_123[5];
extern NJS_MKEY_A mad_space_scene_angle_keys_124[5];
extern NJS_MKEY_A mad_space_scene_angle_keys_125[5];
extern NJS_MKEY_A mad_space_scene_angle_keys_126[5];
extern NJS_MKEY_A mad_space_scene_angle_keys_127[5];
extern NJS_MKEY_A mad_space_scene_angle_keys_128[5];
extern NJS_MKEY_A mad_space_scene_angle_keys_129[5];
extern NJS_MKEY_A mad_space_scene_angle_keys_130[5];
extern NJS_MDATA2 mad_space_scene_17_motion_tracks[14];
extern NJS_MOTION mad_space_scene_motion_17;
extern NJS_MKEY_F mad_space_scene_vector_keys_32[4];
extern NJS_MKEY_A mad_space_scene_angle_keys_131[4];
extern NJS_MKEY_F mad_space_scene_vector_keys_33[4];
extern NJS_MKEY_A mad_space_scene_angle_keys_132[4];
extern NJS_MKEY_A mad_space_scene_angle_keys_133[4];
extern NJS_MKEY_A mad_space_scene_angle_keys_134[4];
extern NJS_MKEY_A mad_space_scene_angle_keys_135[4];
extern NJS_MKEY_A mad_space_scene_angle_keys_136[4];
extern NJS_MKEY_A mad_space_scene_angle_keys_137[4];
extern NJS_MKEY_A mad_space_scene_angle_keys_138[4];
extern NJS_MKEY_A mad_space_scene_angle_keys_139[4];
extern NJS_MKEY_A mad_space_scene_angle_keys_140[4];
extern NJS_MKEY_A mad_space_scene_angle_keys_141[4];
extern NJS_MDATA2 mad_space_scene_18_motion_tracks[14];
extern NJS_MOTION mad_space_scene_motion_18;
extern NJS_MKEY_F mad_space_scene_vector_keys_34[8];
extern NJS_MKEY_A mad_space_scene_angle_keys_142[8];
extern NJS_MKEY_F mad_space_scene_vector_keys_35[2];
extern NJS_MKEY_A mad_space_scene_angle_keys_143[8];
extern NJS_MKEY_A mad_space_scene_angle_keys_144[8];
extern NJS_MKEY_A mad_space_scene_angle_keys_145[8];
extern NJS_MKEY_A mad_space_scene_angle_keys_146[8];
extern NJS_MKEY_A mad_space_scene_angle_keys_147[8];
extern NJS_MKEY_A mad_space_scene_angle_keys_148[8];
extern NJS_MKEY_A mad_space_scene_angle_keys_149[8];
extern NJS_MKEY_A mad_space_scene_angle_keys_150[8];
extern NJS_MKEY_A mad_space_scene_angle_keys_151[8];
extern NJS_MKEY_A mad_space_scene_angle_keys_152[8];
extern NJS_MDATA2 mad_space_scene_19_motion_tracks[14];
extern NJS_MOTION mad_space_scene_motion_19;
extern NJS_MKEY_F mad_space_scene_vector_keys_36[4];
extern NJS_MKEY_A mad_space_scene_angle_keys_153[4];
extern NJS_MKEY_F mad_space_scene_vector_keys_37[4];
extern NJS_MKEY_A mad_space_scene_angle_keys_154[4];
extern NJS_MKEY_A mad_space_scene_angle_keys_155[4];
extern NJS_MKEY_A mad_space_scene_angle_keys_156[4];
extern NJS_MKEY_A mad_space_scene_angle_keys_157[4];
extern NJS_MKEY_A mad_space_scene_angle_keys_158[4];
extern NJS_MKEY_A mad_space_scene_angle_keys_159[4];
extern NJS_MKEY_A mad_space_scene_angle_keys_160[4];
extern NJS_MKEY_A mad_space_scene_angle_keys_161[4];
extern NJS_MDATA2 mad_space_scene_20_motion_tracks[14];
extern NJS_MOTION mad_space_scene_motion_20;
extern NJS_MKEY_F mad_space_scene_vector_keys_38[13];
extern NJS_MKEY_A mad_space_scene_angle_keys_162[13];
extern NJS_MKEY_F mad_space_scene_vector_keys_39[13];
extern NJS_MKEY_A mad_space_scene_angle_keys_163[13];
extern NJS_MKEY_A mad_space_scene_angle_keys_164[13];
extern NJS_MKEY_A mad_space_scene_angle_keys_165[13];
extern NJS_MKEY_A mad_space_scene_angle_keys_166[13];
extern NJS_MKEY_A mad_space_scene_angle_keys_167[13];
extern NJS_MKEY_A mad_space_scene_angle_keys_168[13];
extern NJS_MKEY_A mad_space_scene_angle_keys_169[13];
extern NJS_MKEY_F mad_space_scene_vector_keys_40[3];
extern NJS_MKEY_A mad_space_scene_angle_keys_170[13];
extern NJS_MKEY_A mad_space_scene_angle_keys_171[13];
extern NJS_MKEY_A mad_space_scene_angle_keys_172[13];
extern NJS_MDATA2 mad_space_scene_21_motion_tracks[14];
extern NJS_MOTION mad_space_scene_motion_21;
extern NJS_MKEY_F mad_space_scene_vector_keys_41[9];
extern NJS_MKEY_A mad_space_scene_angle_keys_173[9];
extern NJS_MKEY_F mad_space_scene_vector_keys_42[9];
extern NJS_MKEY_A mad_space_scene_angle_keys_174[9];
extern NJS_MKEY_A mad_space_scene_angle_keys_175[9];
extern NJS_MKEY_A mad_space_scene_angle_keys_176[9];
extern NJS_MKEY_A mad_space_scene_angle_keys_177[9];
extern NJS_MKEY_A mad_space_scene_angle_keys_178[9];
extern NJS_MKEY_A mad_space_scene_angle_keys_179[9];
extern NJS_MKEY_A mad_space_scene_angle_keys_180[9];
extern NJS_MKEY_F mad_space_scene_vector_keys_43[9];
extern NJS_MKEY_A mad_space_scene_angle_keys_181[9];
extern NJS_MKEY_A mad_space_scene_angle_keys_182[9];
extern NJS_MKEY_A mad_space_scene_angle_keys_183[9];
extern NJS_MDATA2 mad_space_scene_22_motion_tracks[14];
extern NJS_MOTION mad_space_scene_motion_22;
extern NJS_MKEY_F mad_space_scene_vector_keys_44[5];
extern NJS_MKEY_A mad_space_scene_angle_keys_184[5];
extern NJS_MKEY_F mad_space_scene_vector_keys_45[5];
extern NJS_MKEY_A mad_space_scene_angle_keys_185[5];
extern NJS_MKEY_A mad_space_scene_angle_keys_186[5];
extern NJS_MKEY_A mad_space_scene_angle_keys_187[5];
extern NJS_MKEY_A mad_space_scene_angle_keys_188[5];
extern NJS_MKEY_A mad_space_scene_angle_keys_189[5];
extern NJS_MKEY_A mad_space_scene_angle_keys_190[5];
extern NJS_MKEY_A mad_space_scene_angle_keys_191[5];
extern NJS_MKEY_A mad_space_scene_angle_keys_192[5];
extern NJS_MDATA2 mad_space_scene_23_motion_tracks[14];
extern NJS_MOTION mad_space_scene_motion_23;

NJS_TEXLIST ai_enemy_texture_list = {
#include "assets/stg44D/ai_enemy_texture_list.inc"
    ai_enemy_texture_list_fields_0(mad_space_scene_texture_names_56)
};

Sint16 mad_space_scene_polygons_61[124] = {
ASSET_mad_space_scene_polygons_61
};

CnkNormalStream11 mad_space_scene_vertices_64_02 = {
ASSET_mad_space_scene_vertices_64_02
};

NJS_CNK_MODEL mad_space_scene_303_model = {
#include "assets/stg44D/mad_space_scene_303_model.inc"
    mad_space_scene_303_model_fields_0((Sint32*)&mad_space_scene_vertices_64_02, mad_space_scene_polygons_61)
};

NJS_CNK_OBJECT mad_space_scene_object_303 = {
#include "assets/stg44D/mad_space_scene_object_303.inc"
    mad_space_scene_object_303_fields_0(&mad_space_scene_303_model, NULL, NULL)
};

Sint16 mad_space_scene_polygons_62[240] = {
ASSET_mad_space_scene_polygons_62
};

CnkNormalStream22 mad_space_scene_vertices_65_02 = {
ASSET_mad_space_scene_vertices_65_02
};

NJS_CNK_MODEL mad_space_scene_304_model = {
#include "assets/stg44D/mad_space_scene_304_model.inc"
    mad_space_scene_304_model_fields_0((Sint32*)&mad_space_scene_vertices_65_02, mad_space_scene_polygons_62)
};

NJS_CNK_OBJECT mad_space_scene_object_304 = {
#include "assets/stg44D/mad_space_scene_object_304.inc"
    mad_space_scene_object_304_fields_0(&mad_space_scene_304_model, &mad_space_scene_object_303, NULL)
};

Sint16 mad_space_scene_polygons_63[164] = {
ASSET_mad_space_scene_polygons_63
};

CnkNormalStream12 mad_space_scene_vertices_66_02 = {
ASSET_mad_space_scene_vertices_66_02
};

NJS_CNK_MODEL mad_space_scene_305_model = {
#include "assets/stg44D/mad_space_scene_305_model.inc"
    mad_space_scene_305_model_fields_0((Sint32*)&mad_space_scene_vertices_66_02, mad_space_scene_polygons_63)
};

NJS_CNK_OBJECT mad_space_scene_object_305 = {
#include "assets/stg44D/mad_space_scene_object_305.inc"
    mad_space_scene_object_305_fields_0(&mad_space_scene_305_model, &mad_space_scene_object_304, NULL)
};

Sint16 mad_space_scene_polygons_64[288] = {
ASSET_mad_space_scene_polygons_64
};

CnkNormalStream33 mad_space_scene_vertices_67 = {
ASSET_mad_space_scene_vertices_67
};

NJS_CNK_MODEL mad_space_scene_306_model = {
#include "assets/stg44D/mad_space_scene_306_model.inc"
    mad_space_scene_306_model_fields_0((Sint32*)&mad_space_scene_vertices_67, mad_space_scene_polygons_64)
};

NJS_CNK_OBJECT mad_space_scene_object_306 = {
#include "assets/stg44D/mad_space_scene_object_306.inc"
    mad_space_scene_object_306_fields_0(&mad_space_scene_306_model, NULL, NULL)
};

Sint16 mad_space_scene_polygons_65[94] = {
ASSET_mad_space_scene_polygons_65
};

CnkNormalStream14 mad_space_scene_vertices_68 = {
ASSET_mad_space_scene_vertices_68
};

NJS_CNK_MODEL mad_space_scene_307_model = {
#include "assets/stg44D/mad_space_scene_307_model.inc"
    mad_space_scene_307_model_fields_0((Sint32*)&mad_space_scene_vertices_68, mad_space_scene_polygons_65)
};

NJS_CNK_OBJECT mad_space_scene_object_307 = {
#include "assets/stg44D/mad_space_scene_object_307.inc"
    mad_space_scene_object_307_fields_0(&mad_space_scene_307_model, &mad_space_scene_object_306, NULL)
};

Sint16 mad_space_scene_polygons_66[142] = {
ASSET_mad_space_scene_polygons_66
};

CnkNormalStream12 mad_space_scene_vertices_69 = {
ASSET_mad_space_scene_vertices_69
};

NJS_CNK_MODEL mad_space_scene_308_model = {
#include "assets/stg44D/mad_space_scene_308_model.inc"
    mad_space_scene_308_model_fields_0((Sint32*)&mad_space_scene_vertices_69, mad_space_scene_polygons_66)
};

NJS_CNK_OBJECT mad_space_scene_object_308 = {
#include "assets/stg44D/mad_space_scene_object_308.inc"
    mad_space_scene_object_308_fields_0(&mad_space_scene_308_model, &mad_space_scene_object_307, &mad_space_scene_object_305)
};

Sint16 mad_space_scene_polygons_67[124] = {
ASSET_mad_space_scene_polygons_67
};

CnkNormalStream11 mad_space_scene_vertices_70 = {
ASSET_mad_space_scene_vertices_70
};

NJS_CNK_MODEL mad_space_scene_309_model = {
#include "assets/stg44D/mad_space_scene_309_model.inc"
    mad_space_scene_309_model_fields_0((Sint32*)&mad_space_scene_vertices_70, mad_space_scene_polygons_67)
};

NJS_CNK_OBJECT mad_space_scene_object_309 = {
#include "assets/stg44D/mad_space_scene_object_309.inc"
    mad_space_scene_object_309_fields_0(&mad_space_scene_309_model, NULL, NULL)
};

Sint16 mad_space_scene_polygons_68[240] = {
ASSET_mad_space_scene_polygons_68
};

CnkNormalStream22 mad_space_scene_vertices_71 = {
ASSET_mad_space_scene_vertices_71
};

NJS_CNK_MODEL mad_space_scene_310_model = {
#include "assets/stg44D/mad_space_scene_310_model.inc"
    mad_space_scene_310_model_fields_0((Sint32*)&mad_space_scene_vertices_71, mad_space_scene_polygons_68)
};

NJS_CNK_OBJECT mad_space_scene_object_310 = {
#include "assets/stg44D/mad_space_scene_object_310.inc"
    mad_space_scene_object_310_fields_0(&mad_space_scene_310_model, &mad_space_scene_object_309, NULL)
};

Sint16 mad_space_scene_polygons_69[164] = {
ASSET_mad_space_scene_polygons_69
};

CnkNormalStream12 mad_space_scene_vertices_72 = {
ASSET_mad_space_scene_vertices_72
};

NJS_CNK_MODEL mad_space_scene_311_model = {
#include "assets/stg44D/mad_space_scene_311_model.inc"
    mad_space_scene_311_model_fields_0((Sint32*)&mad_space_scene_vertices_72, mad_space_scene_polygons_69)
};

NJS_CNK_OBJECT mad_space_scene_object_311 = {
#include "assets/stg44D/mad_space_scene_object_311.inc"
    mad_space_scene_object_311_fields_0(&mad_space_scene_311_model, &mad_space_scene_object_310, &mad_space_scene_object_308)
};

Sint16 mad_space_scene_polygons_70[246] = {
ASSET_mad_space_scene_polygons_70
};

CnkNormalStream39 mad_space_scene_vertices_73 = {
ASSET_mad_space_scene_vertices_73
};

NJS_CNK_MODEL mad_space_scene_312_model = {
#include "assets/stg44D/mad_space_scene_312_model.inc"
    mad_space_scene_312_model_fields_0((Sint32*)&mad_space_scene_vertices_73, mad_space_scene_polygons_70)
};

NJS_CNK_OBJECT mad_space_scene_object_312 = {
#include "assets/stg44D/mad_space_scene_object_312.inc"
    mad_space_scene_object_312_fields_0(&mad_space_scene_312_model, NULL, NULL)
};

Sint16 mad_space_scene_polygons_71[136] = {
ASSET_mad_space_scene_polygons_71
};

CnkNormalStream12 mad_space_scene_vertices_74 = {
ASSET_mad_space_scene_vertices_74
};

NJS_CNK_MODEL mad_space_scene_313_model = {
#include "assets/stg44D/mad_space_scene_313_model.inc"
    mad_space_scene_313_model_fields_0((Sint32*)&mad_space_scene_vertices_74, mad_space_scene_polygons_71)
};

NJS_CNK_OBJECT mad_space_scene_object_313 = {
#include "assets/stg44D/mad_space_scene_object_313.inc"
    mad_space_scene_object_313_fields_0(&mad_space_scene_313_model, &mad_space_scene_object_312, &mad_space_scene_object_311)
};

Sint16 mad_space_scene_polygons_72[252] = {
ASSET_mad_space_scene_polygons_72
};

CnkNormalStream31 mad_space_scene_vertices_75 = {
ASSET_mad_space_scene_vertices_75
};

NJS_CNK_MODEL mad_space_scene_model_171 = {
#include "assets/stg44D/mad_space_scene_model_171.inc"
    mad_space_scene_model_171_fields_0((Sint32*)&mad_space_scene_vertices_75, mad_space_scene_polygons_72)
};

NJS_CNK_OBJECT golem_chunk_object_01 = {
#include "assets/stg44D/golem_chunk_object_01.inc"
    golem_chunk_object_01_fields_0(&mad_space_scene_model_171, NULL, NULL)
};

Sint16 mad_space_scene_polygons_73[442] = {
ASSET_mad_space_scene_polygons_73
};

CnkNormalStream46 mad_space_scene_vertices_76 = {
ASSET_mad_space_scene_vertices_76
};

NJS_CNK_MODEL mad_space_scene_314_model = {
#include "assets/stg44D/mad_space_scene_314_model.inc"
    mad_space_scene_314_model_fields_0((Sint32*)&mad_space_scene_vertices_76, mad_space_scene_polygons_73)
};

NJS_CNK_OBJECT mad_space_scene_object_314 = {
#include "assets/stg44D/mad_space_scene_object_314.inc"
    mad_space_scene_object_314_fields_0(&mad_space_scene_314_model, &golem_chunk_object_01, &mad_space_scene_object_313)
};

Sint16 mad_space_scene_polygons_74[164] = {
ASSET_mad_space_scene_polygons_74
};

CnkNormalStream18 mad_space_scene_vertices_77 = {
ASSET_mad_space_scene_vertices_77
};

NJS_CNK_MODEL mad_space_scene_model_173 = {
#include "assets/stg44D/mad_space_scene_model_173.inc"
    mad_space_scene_model_173_fields_0((Sint32*)&mad_space_scene_vertices_77, mad_space_scene_polygons_74)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_01 = {
#include "assets/stg44D/ai_enemy_chunk_object_01.inc"
    ai_enemy_chunk_object_01_fields_0(&mad_space_scene_model_173, &mad_space_scene_object_314, NULL)
};

Sint16 mad_space_scene_polygons_75[124] = {
ASSET_mad_space_scene_polygons_75
};

CnkNormalStream11 mad_space_scene_vertices_78 = {
ASSET_mad_space_scene_vertices_78
};

NJS_CNK_MODEL mad_space_scene_315_model = {
#include "assets/stg44D/mad_space_scene_315_model.inc"
    mad_space_scene_315_model_fields_0((Sint32*)&mad_space_scene_vertices_78, mad_space_scene_polygons_75)
};

NJS_CNK_OBJECT mad_space_scene_object_315 = {
#include "assets/stg44D/mad_space_scene_object_315.inc"
    mad_space_scene_object_315_fields_0(&mad_space_scene_315_model, NULL, NULL)
};

Sint16 mad_space_scene_polygons_76[240] = {
ASSET_mad_space_scene_polygons_76
};

CnkNormalStream22 mad_space_scene_vertices_79 = {
ASSET_mad_space_scene_vertices_79
};

NJS_CNK_MODEL mad_space_scene_316_model = {
#include "assets/stg44D/mad_space_scene_316_model.inc"
    mad_space_scene_316_model_fields_0((Sint32*)&mad_space_scene_vertices_79, mad_space_scene_polygons_76)
};

NJS_CNK_OBJECT mad_space_scene_object_316 = {
#include "assets/stg44D/mad_space_scene_object_316.inc"
    mad_space_scene_object_316_fields_0(&mad_space_scene_316_model, &mad_space_scene_object_315, NULL)
};

Sint16 mad_space_scene_polygons_77[164] = {
ASSET_mad_space_scene_polygons_77
};

CnkNormalStream12 mad_space_scene_vertices_80 = {
ASSET_mad_space_scene_vertices_80
};

NJS_CNK_MODEL mad_space_scene_317_model = {
#include "assets/stg44D/mad_space_scene_317_model.inc"
    mad_space_scene_317_model_fields_0((Sint32*)&mad_space_scene_vertices_80, mad_space_scene_polygons_77)
};

NJS_CNK_OBJECT mad_space_scene_object_317 = {
#include "assets/stg44D/mad_space_scene_object_317.inc"
    mad_space_scene_object_317_fields_0(&mad_space_scene_317_model, &mad_space_scene_object_316, NULL)
};

Sint16 mad_space_scene_polygons_78[156] = {
ASSET_mad_space_scene_polygons_78
};

CnkNormalStream21 mad_space_scene_vertices_81_02 = {
ASSET_mad_space_scene_vertices_81_02
};

NJS_CNK_MODEL mad_space_scene_318_model = {
#include "assets/stg44D/mad_space_scene_318_model.inc"
    mad_space_scene_318_model_fields_0((Sint32*)&mad_space_scene_vertices_81_02, mad_space_scene_polygons_78)
};

NJS_CNK_OBJECT mad_space_scene_object_318 = {
#include "assets/stg44D/mad_space_scene_object_318.inc"
    mad_space_scene_object_318_fields_0(&mad_space_scene_318_model, NULL, NULL)
};

Sint16 mad_space_scene_polygons_79[164] = {
ASSET_mad_space_scene_polygons_79
};

CnkNormalStream23 mad_space_scene_vertices_82 = {
ASSET_mad_space_scene_vertices_82
};

NJS_CNK_MODEL mad_space_scene_319_model = {
#include "assets/stg44D/mad_space_scene_319_model.inc"
    mad_space_scene_319_model_fields_0((Sint32*)&mad_space_scene_vertices_82, mad_space_scene_polygons_79)
};

NJS_CNK_OBJECT mad_space_scene_object_319 = {
#include "assets/stg44D/mad_space_scene_object_319.inc"
    mad_space_scene_object_319_fields_0(&mad_space_scene_319_model, &mad_space_scene_object_318, NULL)
};

Sint16 mad_space_scene_polygons_80[142] = {
ASSET_mad_space_scene_polygons_80
};

CnkNormalStream12 mad_space_scene_vertices_83 = {
ASSET_mad_space_scene_vertices_83
};

NJS_CNK_MODEL mad_space_scene_320_model = {
#include "assets/stg44D/mad_space_scene_320_model.inc"
    mad_space_scene_320_model_fields_0((Sint32*)&mad_space_scene_vertices_83, mad_space_scene_polygons_80)
};

NJS_CNK_OBJECT mad_space_scene_object_320 = {
#include "assets/stg44D/mad_space_scene_object_320.inc"
    mad_space_scene_object_320_fields_0(&mad_space_scene_320_model, &mad_space_scene_object_319, &mad_space_scene_object_317)
};

Sint16 mad_space_scene_polygons_81[124] = {
ASSET_mad_space_scene_polygons_81
};

CnkNormalStream11 mad_space_scene_vertices_84 = {
ASSET_mad_space_scene_vertices_84
};

NJS_CNK_MODEL mad_space_scene_321_model = {
#include "assets/stg44D/mad_space_scene_321_model.inc"
    mad_space_scene_321_model_fields_0((Sint32*)&mad_space_scene_vertices_84, mad_space_scene_polygons_81)
};

NJS_CNK_OBJECT mad_space_scene_object_321 = {
#include "assets/stg44D/mad_space_scene_object_321.inc"
    mad_space_scene_object_321_fields_0(&mad_space_scene_321_model, NULL, NULL)
};

Sint16 mad_space_scene_polygons_82[240] = {
ASSET_mad_space_scene_polygons_82
};

CnkNormalStream22 mad_space_scene_vertices_85 = {
ASSET_mad_space_scene_vertices_85
};

NJS_CNK_MODEL mad_space_scene_322_model = {
#include "assets/stg44D/mad_space_scene_322_model.inc"
    mad_space_scene_322_model_fields_0((Sint32*)&mad_space_scene_vertices_85, mad_space_scene_polygons_82)
};

NJS_CNK_OBJECT mad_space_scene_object_322 = {
#include "assets/stg44D/mad_space_scene_object_322.inc"
    mad_space_scene_object_322_fields_0(&mad_space_scene_322_model, &mad_space_scene_object_321, NULL)
};

Sint16 mad_space_scene_polygons_83[164] = {
ASSET_mad_space_scene_polygons_83
};

CnkNormalStream12 mad_space_scene_vertices_86 = {
ASSET_mad_space_scene_vertices_86
};

NJS_CNK_MODEL mad_space_scene_323_model = {
#include "assets/stg44D/mad_space_scene_323_model.inc"
    mad_space_scene_323_model_fields_0((Sint32*)&mad_space_scene_vertices_86, mad_space_scene_polygons_83)
};

NJS_CNK_OBJECT mad_space_scene_object_323 = {
#include "assets/stg44D/mad_space_scene_object_323.inc"
    mad_space_scene_object_323_fields_0(&mad_space_scene_323_model, &mad_space_scene_object_322, &mad_space_scene_object_320)
};

Sint16 mad_space_scene_polygons_84[246] = {
ASSET_mad_space_scene_polygons_84
};

CnkNormalStream39 mad_space_scene_vertices_87 = {
ASSET_mad_space_scene_vertices_87
};

NJS_CNK_MODEL mad_space_scene_324_model = {
#include "assets/stg44D/mad_space_scene_324_model.inc"
    mad_space_scene_324_model_fields_0((Sint32*)&mad_space_scene_vertices_87, mad_space_scene_polygons_84)
};

NJS_CNK_OBJECT mad_space_scene_object_324 = {
#include "assets/stg44D/mad_space_scene_object_324.inc"
    mad_space_scene_object_324_fields_0(&mad_space_scene_324_model, NULL, NULL)
};

Sint16 mad_space_scene_polygons_85[136] = {
ASSET_mad_space_scene_polygons_85
};

CnkNormalStream12 mad_space_scene_vertices_88 = {
ASSET_mad_space_scene_vertices_88
};

NJS_CNK_MODEL mad_space_scene_325_model = {
#include "assets/stg44D/mad_space_scene_325_model.inc"
    mad_space_scene_325_model_fields_0((Sint32*)&mad_space_scene_vertices_88, mad_space_scene_polygons_85)
};

NJS_CNK_OBJECT mad_space_scene_object_325 = {
#include "assets/stg44D/mad_space_scene_object_325.inc"
    mad_space_scene_object_325_fields_0(&mad_space_scene_325_model, &mad_space_scene_object_324, &mad_space_scene_object_323)
};

Sint16 mad_space_scene_polygons_86[252] = {
ASSET_mad_space_scene_polygons_86
};

CnkNormalStream31 mad_space_scene_vertices_89 = {
ASSET_mad_space_scene_vertices_89
};

NJS_CNK_MODEL mad_space_scene_model_185 = {
#include "assets/stg44D/mad_space_scene_model_185.inc"
    mad_space_scene_model_185_fields_0((Sint32*)&mad_space_scene_vertices_89, mad_space_scene_polygons_86)
};

NJS_CNK_OBJECT golem_chunk_object_02 = {
#include "assets/stg44D/golem_chunk_object_02.inc"
    golem_chunk_object_02_fields_0(&mad_space_scene_model_185, NULL, NULL)
};

Sint16 mad_space_scene_polygons_87[442] = {
ASSET_mad_space_scene_polygons_87
};

CnkNormalStream46 mad_space_scene_vertices_90 = {
ASSET_mad_space_scene_vertices_90
};

NJS_CNK_MODEL mad_space_scene_326_model = {
#include "assets/stg44D/mad_space_scene_326_model.inc"
    mad_space_scene_326_model_fields_0((Sint32*)&mad_space_scene_vertices_90, mad_space_scene_polygons_87)
};

NJS_CNK_OBJECT mad_space_scene_object_326 = {
#include "assets/stg44D/mad_space_scene_object_326.inc"
    mad_space_scene_object_326_fields_0(&mad_space_scene_326_model, &golem_chunk_object_02, &mad_space_scene_object_325)
};

Sint16 mad_space_scene_polygons_88[164] = {
ASSET_mad_space_scene_polygons_88
};

CnkNormalStream18 mad_space_scene_vertices_91 = {
ASSET_mad_space_scene_vertices_91
};

NJS_CNK_MODEL mad_space_scene_model_187 = {
#include "assets/stg44D/mad_space_scene_model_187.inc"
    mad_space_scene_model_187_fields_0((Sint32*)&mad_space_scene_vertices_91, mad_space_scene_polygons_88)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_02 = {
#include "assets/stg44D/ai_enemy_chunk_object_02.inc"
    ai_enemy_chunk_object_02_fields_0(&mad_space_scene_model_187, &mad_space_scene_object_326, NULL)
};

Sint16 mad_space_scene_polygons_89[124] = {
ASSET_mad_space_scene_polygons_89
};

CnkNormalStream11 mad_space_scene_vertices_92 = {
ASSET_mad_space_scene_vertices_92
};

NJS_CNK_MODEL mad_space_scene_327_model = {
#include "assets/stg44D/mad_space_scene_327_model.inc"
    mad_space_scene_327_model_fields_0((Sint32*)&mad_space_scene_vertices_92, mad_space_scene_polygons_89)
};

NJS_CNK_OBJECT mad_space_scene_object_327 = {
#include "assets/stg44D/mad_space_scene_object_327.inc"
    mad_space_scene_object_327_fields_0(&mad_space_scene_327_model, NULL, NULL)
};

Sint16 mad_space_scene_polygons_90[240] = {
ASSET_mad_space_scene_polygons_90
};

CnkNormalStream22 mad_space_scene_vertices_93 = {
ASSET_mad_space_scene_vertices_93
};

NJS_CNK_MODEL mad_space_scene_328_model = {
#include "assets/stg44D/mad_space_scene_328_model.inc"
    mad_space_scene_328_model_fields_0((Sint32*)&mad_space_scene_vertices_93, mad_space_scene_polygons_90)
};

NJS_CNK_OBJECT mad_space_scene_object_328 = {
#include "assets/stg44D/mad_space_scene_object_328.inc"
    mad_space_scene_object_328_fields_0(&mad_space_scene_328_model, &mad_space_scene_object_327, NULL)
};

Sint16 mad_space_scene_polygons_91[164] = {
ASSET_mad_space_scene_polygons_91
};

CnkNormalStream12 mad_space_scene_vertices_94 = {
ASSET_mad_space_scene_vertices_94
};

NJS_CNK_MODEL mad_space_scene_329_model = {
#include "assets/stg44D/mad_space_scene_329_model.inc"
    mad_space_scene_329_model_fields_0((Sint32*)&mad_space_scene_vertices_94, mad_space_scene_polygons_91)
};

NJS_CNK_OBJECT mad_space_scene_object_329 = {
#include "assets/stg44D/mad_space_scene_object_329.inc"
    mad_space_scene_object_329_fields_0(&mad_space_scene_329_model, &mad_space_scene_object_328, NULL)
};

Sint16 mad_space_scene_polygons_92[156] = {
ASSET_mad_space_scene_polygons_92
};

CnkNormalStream21 mad_space_scene_vertices_95 = {
ASSET_mad_space_scene_vertices_95
};

NJS_CNK_MODEL mad_space_scene_330_model = {
#include "assets/stg44D/mad_space_scene_330_model.inc"
    mad_space_scene_330_model_fields_0((Sint32*)&mad_space_scene_vertices_95, mad_space_scene_polygons_92)
};

NJS_CNK_OBJECT mad_space_scene_object_330 = {
#include "assets/stg44D/mad_space_scene_object_330.inc"
    mad_space_scene_object_330_fields_0(&mad_space_scene_330_model, NULL, NULL)
};

Sint16 mad_space_scene_polygons_93[164] = {
ASSET_mad_space_scene_polygons_93
};

CnkNormalStream23 mad_space_scene_vertices_96 = {
ASSET_mad_space_scene_vertices_96
};

NJS_CNK_MODEL mad_space_scene_331_model = {
#include "assets/stg44D/mad_space_scene_331_model.inc"
    mad_space_scene_331_model_fields_0((Sint32*)&mad_space_scene_vertices_96, mad_space_scene_polygons_93)
};

NJS_CNK_OBJECT mad_space_scene_object_331 = {
#include "assets/stg44D/mad_space_scene_object_331.inc"
    mad_space_scene_object_331_fields_0(&mad_space_scene_331_model, &mad_space_scene_object_330, NULL)
};

Sint16 mad_space_scene_polygons_94[142] = {
ASSET_mad_space_scene_polygons_94
};

CnkNormalStream12 mad_space_scene_vertices_97 = {
ASSET_mad_space_scene_vertices_97
};

NJS_CNK_MODEL mad_space_scene_332_model = {
#include "assets/stg44D/mad_space_scene_332_model.inc"
    mad_space_scene_332_model_fields_0((Sint32*)&mad_space_scene_vertices_97, mad_space_scene_polygons_94)
};

NJS_CNK_OBJECT mad_space_scene_object_332 = {
#include "assets/stg44D/mad_space_scene_object_332.inc"
    mad_space_scene_object_332_fields_0(&mad_space_scene_332_model, &mad_space_scene_object_331, &mad_space_scene_object_329)
};

Sint16 mad_space_scene_polygons_95[124] = {
ASSET_mad_space_scene_polygons_95
};

CnkNormalStream11 mad_space_scene_vertices_98 = {
ASSET_mad_space_scene_vertices_98
};

NJS_CNK_MODEL mad_space_scene_333_model = {
#include "assets/stg44D/mad_space_scene_333_model.inc"
    mad_space_scene_333_model_fields_0((Sint32*)&mad_space_scene_vertices_98, mad_space_scene_polygons_95)
};

NJS_CNK_OBJECT mad_space_scene_object_333 = {
#include "assets/stg44D/mad_space_scene_object_333.inc"
    mad_space_scene_object_333_fields_0(&mad_space_scene_333_model, NULL, NULL)
};

Sint16 mad_space_scene_polygons_96[240] = {
ASSET_mad_space_scene_polygons_96
};

CnkNormalStream22 mad_space_scene_vertices_99 = {
ASSET_mad_space_scene_vertices_99
};

NJS_CNK_MODEL mad_space_scene_334_model = {
#include "assets/stg44D/mad_space_scene_334_model.inc"
    mad_space_scene_334_model_fields_0((Sint32*)&mad_space_scene_vertices_99, mad_space_scene_polygons_96)
};

NJS_CNK_OBJECT mad_space_scene_object_334 = {
#include "assets/stg44D/mad_space_scene_object_334.inc"
    mad_space_scene_object_334_fields_0(&mad_space_scene_334_model, &mad_space_scene_object_333, NULL)
};

Sint16 mad_space_scene_polygons_97[164] = {
ASSET_mad_space_scene_polygons_97
};

CnkNormalStream12 mad_space_scene_vertices_100 = {
ASSET_mad_space_scene_vertices_100
};

NJS_CNK_MODEL mad_space_scene_335_model = {
#include "assets/stg44D/mad_space_scene_335_model.inc"
    mad_space_scene_335_model_fields_0((Sint32*)&mad_space_scene_vertices_100, mad_space_scene_polygons_97)
};

NJS_CNK_OBJECT mad_space_scene_object_335 = {
#include "assets/stg44D/mad_space_scene_object_335.inc"
    mad_space_scene_object_335_fields_0(&mad_space_scene_335_model, &mad_space_scene_object_334, &mad_space_scene_object_332)
};

Sint16 mad_space_scene_polygons_98[156] = {
ASSET_mad_space_scene_polygons_98
};

CnkNormalStream23 mad_space_scene_vertices_101 = {
ASSET_mad_space_scene_vertices_101
};

NJS_CNK_MODEL mad_space_scene_336_model = {
#include "assets/stg44D/mad_space_scene_336_model.inc"
    mad_space_scene_336_model_fields_0((Sint32*)&mad_space_scene_vertices_101, mad_space_scene_polygons_98)
};

NJS_CNK_OBJECT mad_space_scene_object_336 = {
#include "assets/stg44D/mad_space_scene_object_336.inc"
    mad_space_scene_object_336_fields_0(&mad_space_scene_336_model, NULL, NULL)
};

Sint16 mad_space_scene_polygons_99[136] = {
ASSET_mad_space_scene_polygons_99
};

CnkNormalStream12 mad_space_scene_vertices_102 = {
ASSET_mad_space_scene_vertices_102
};

NJS_CNK_MODEL mad_space_scene_337_model = {
#include "assets/stg44D/mad_space_scene_337_model.inc"
    mad_space_scene_337_model_fields_0((Sint32*)&mad_space_scene_vertices_102, mad_space_scene_polygons_99)
};

NJS_CNK_OBJECT mad_space_scene_object_337 = {
#include "assets/stg44D/mad_space_scene_object_337.inc"
    mad_space_scene_object_337_fields_0(&mad_space_scene_337_model, &mad_space_scene_object_336, &mad_space_scene_object_335)
};

Sint16 mad_space_scene_polygons_100[252] = {
ASSET_mad_space_scene_polygons_100
};

CnkNormalStream31 mad_space_scene_vertices_103 = {
ASSET_mad_space_scene_vertices_103
};

NJS_CNK_MODEL mad_space_scene_model_199 = {
#include "assets/stg44D/mad_space_scene_model_199.inc"
    mad_space_scene_model_199_fields_0((Sint32*)&mad_space_scene_vertices_103, mad_space_scene_polygons_100)
};

NJS_CNK_OBJECT golem_chunk_object_03 = {
#include "assets/stg44D/golem_chunk_object_03.inc"
    golem_chunk_object_03_fields_0(&mad_space_scene_model_199, NULL, NULL)
};

Sint16 mad_space_scene_polygons_101[442] = {
ASSET_mad_space_scene_polygons_101
};

CnkNormalStream46 mad_space_scene_vertices_104 = {
ASSET_mad_space_scene_vertices_104
};

NJS_CNK_MODEL mad_space_scene_338_model = {
#include "assets/stg44D/mad_space_scene_338_model.inc"
    mad_space_scene_338_model_fields_0((Sint32*)&mad_space_scene_vertices_104, mad_space_scene_polygons_101)
};

NJS_CNK_OBJECT mad_space_scene_object_338 = {
#include "assets/stg44D/mad_space_scene_object_338.inc"
    mad_space_scene_object_338_fields_0(&mad_space_scene_338_model, &golem_chunk_object_03, &mad_space_scene_object_337)
};

Sint16 mad_space_scene_polygons_102[164] = {
ASSET_mad_space_scene_polygons_102
};

CnkNormalStream18 mad_space_scene_vertices_105 = {
ASSET_mad_space_scene_vertices_105
};

NJS_CNK_MODEL mad_space_scene_model_201 = {
#include "assets/stg44D/mad_space_scene_model_201.inc"
    mad_space_scene_model_201_fields_0((Sint32*)&mad_space_scene_vertices_105, mad_space_scene_polygons_102)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_03 = {
#include "assets/stg44D/ai_enemy_chunk_object_03.inc"
    ai_enemy_chunk_object_03_fields_0(&mad_space_scene_model_201, &mad_space_scene_object_338, NULL)
};

NJS_MKEY_F mad_space_scene_vector_keys_14[14] = {
ASSET_mad_space_scene_vector_keys_14
};

NJS_MKEY_A mad_space_scene_angle_keys_58[14] = {
ASSET_mad_space_scene_angle_keys_58
};

NJS_MKEY_F mad_space_scene_vector_keys_15[7] = {
ASSET_mad_space_scene_vector_keys_15
};

NJS_MKEY_A mad_space_scene_angle_keys_59[14] = {
ASSET_mad_space_scene_angle_keys_59
};

NJS_MKEY_A mad_space_scene_angle_keys_60[14] = {
ASSET_mad_space_scene_angle_keys_60
};

NJS_MKEY_A mad_space_scene_angle_keys_61[14] = {
ASSET_mad_space_scene_angle_keys_61
};

NJS_MKEY_A mad_space_scene_angle_keys_62[13] = {
ASSET_mad_space_scene_angle_keys_62
};

NJS_MKEY_A mad_space_scene_angle_keys_63[14] = {
ASSET_mad_space_scene_angle_keys_63
};

NJS_MKEY_A mad_space_scene_angle_keys_64[14] = {
ASSET_mad_space_scene_angle_keys_64
};

NJS_MKEY_A mad_space_scene_angle_keys_65[14] = {
ASSET_mad_space_scene_angle_keys_65
};

NJS_MKEY_A mad_space_scene_angle_keys_66[14] = {
ASSET_mad_space_scene_angle_keys_66
};

NJS_MKEY_A mad_space_scene_angle_keys_67[13] = {
ASSET_mad_space_scene_angle_keys_67
};

NJS_MKEY_A mad_space_scene_angle_keys_68[14] = {
ASSET_mad_space_scene_angle_keys_68
};

NJS_MDATA2 mad_space_scene_11_motion_tracks[14] = {
#include "assets/stg44D/mad_space_scene_11_motion_tracks.inc"
    { mad_space_scene_11_motion_tracks_fields_0(mad_space_scene_vector_keys_14, mad_space_scene_angle_keys_58) },
    { mad_space_scene_11_motion_tracks_fields_1(mad_space_scene_vector_keys_15, NULL) },
    { mad_space_scene_11_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_scene_11_motion_tracks_fields_3(NULL, mad_space_scene_angle_keys_59) },
    { mad_space_scene_11_motion_tracks_fields_4(NULL, mad_space_scene_angle_keys_60) },
    { mad_space_scene_11_motion_tracks_fields_5(NULL, mad_space_scene_angle_keys_61) },
    { mad_space_scene_11_motion_tracks_fields_6(NULL, mad_space_scene_angle_keys_62) },
    { mad_space_scene_11_motion_tracks_fields_7(NULL, mad_space_scene_angle_keys_63) },
    { mad_space_scene_11_motion_tracks_fields_8(NULL, mad_space_scene_angle_keys_64) },
    { mad_space_scene_11_motion_tracks_fields_9(NULL, mad_space_scene_angle_keys_65) },
    { mad_space_scene_11_motion_tracks_fields_10(NULL, NULL) },
    { mad_space_scene_11_motion_tracks_fields_11(NULL, mad_space_scene_angle_keys_66) },
    { mad_space_scene_11_motion_tracks_fields_12(NULL, mad_space_scene_angle_keys_67) },
    { mad_space_scene_11_motion_tracks_fields_13(NULL, mad_space_scene_angle_keys_68) },
};

NJS_MOTION mad_space_scene_motion_11 = {
#include "assets/stg44D/mad_space_scene_motion_11.inc"
    mad_space_scene_motion_11_fields_0(mad_space_scene_11_motion_tracks)
};

NJS_MKEY_F mad_space_scene_vector_keys_16[8] = {
ASSET_mad_space_scene_vector_keys_16
};

NJS_MKEY_A mad_space_scene_angle_keys_69[8] = {
ASSET_mad_space_scene_angle_keys_69
};

NJS_MKEY_A mad_space_scene_angle_keys_70[8] = {
ASSET_mad_space_scene_angle_keys_70
};

NJS_MKEY_A mad_space_scene_angle_keys_71[8] = {
ASSET_mad_space_scene_angle_keys_71
};

NJS_MKEY_A mad_space_scene_angle_keys_72[8] = {
ASSET_mad_space_scene_angle_keys_72
};

NJS_MKEY_A mad_space_scene_angle_keys_73[8] = {
ASSET_mad_space_scene_angle_keys_73
};

NJS_MKEY_A mad_space_scene_angle_keys_74[8] = {
ASSET_mad_space_scene_angle_keys_74
};

NJS_MKEY_A mad_space_scene_angle_keys_75[8] = {
ASSET_mad_space_scene_angle_keys_75
};

NJS_MKEY_A mad_space_scene_angle_keys_76[8] = {
ASSET_mad_space_scene_angle_keys_76
};

NJS_MKEY_F mad_space_scene_vector_keys_17[8] = {
ASSET_mad_space_scene_vector_keys_17
};

NJS_MKEY_A mad_space_scene_angle_keys_77[8] = {
ASSET_mad_space_scene_angle_keys_77
};

NJS_MKEY_A mad_space_scene_angle_keys_78[8] = {
ASSET_mad_space_scene_angle_keys_78
};

NJS_MKEY_A mad_space_scene_angle_keys_79[8] = {
ASSET_mad_space_scene_angle_keys_79
};

NJS_MDATA2 mad_space_scene_12_motion_tracks[14] = {
#include "assets/stg44D/mad_space_scene_12_motion_tracks.inc"
    { mad_space_scene_12_motion_tracks_fields_0(mad_space_scene_vector_keys_16, mad_space_scene_angle_keys_69) },
    { mad_space_scene_12_motion_tracks_fields_1(NULL, NULL) },
    { mad_space_scene_12_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_scene_12_motion_tracks_fields_3(NULL, mad_space_scene_angle_keys_70) },
    { mad_space_scene_12_motion_tracks_fields_4(NULL, mad_space_scene_angle_keys_71) },
    { mad_space_scene_12_motion_tracks_fields_5(NULL, mad_space_scene_angle_keys_72) },
    { mad_space_scene_12_motion_tracks_fields_6(NULL, mad_space_scene_angle_keys_73) },
    { mad_space_scene_12_motion_tracks_fields_7(NULL, mad_space_scene_angle_keys_74) },
    { mad_space_scene_12_motion_tracks_fields_8(NULL, mad_space_scene_angle_keys_75) },
    { mad_space_scene_12_motion_tracks_fields_9(NULL, mad_space_scene_angle_keys_76) },
    { mad_space_scene_12_motion_tracks_fields_10(mad_space_scene_vector_keys_17, NULL) },
    { mad_space_scene_12_motion_tracks_fields_11(NULL, mad_space_scene_angle_keys_77) },
    { mad_space_scene_12_motion_tracks_fields_12(NULL, mad_space_scene_angle_keys_78) },
    { mad_space_scene_12_motion_tracks_fields_13(NULL, mad_space_scene_angle_keys_79) },
};

NJS_MOTION mad_space_scene_motion_12 = {
#include "assets/stg44D/mad_space_scene_motion_12.inc"
    mad_space_scene_motion_12_fields_0(mad_space_scene_12_motion_tracks)
};

NJS_MKEY_A mad_space_scene_angle_keys_80[9] = {
ASSET_mad_space_scene_angle_keys_80
};

NJS_MKEY_F mad_space_scene_vector_keys_18[9] = {
ASSET_mad_space_scene_vector_keys_18
};

NJS_MKEY_A mad_space_scene_angle_keys_81[9] = {
ASSET_mad_space_scene_angle_keys_81
};

NJS_MKEY_A mad_space_scene_angle_keys_82[9] = {
ASSET_mad_space_scene_angle_keys_82
};

NJS_MKEY_A mad_space_scene_angle_keys_83[9] = {
ASSET_mad_space_scene_angle_keys_83
};

NJS_MKEY_A mad_space_scene_angle_keys_84[9] = {
ASSET_mad_space_scene_angle_keys_84
};

NJS_MKEY_A mad_space_scene_angle_keys_85[9] = {
ASSET_mad_space_scene_angle_keys_85
};

NJS_MKEY_A mad_space_scene_angle_keys_86[9] = {
ASSET_mad_space_scene_angle_keys_86
};

NJS_MKEY_A mad_space_scene_angle_keys_87[9] = {
ASSET_mad_space_scene_angle_keys_87
};

NJS_MKEY_F mad_space_scene_vector_keys_19[9] = {
ASSET_mad_space_scene_vector_keys_19
};

NJS_MKEY_A mad_space_scene_angle_keys_88[9] = {
ASSET_mad_space_scene_angle_keys_88
};

NJS_MKEY_A mad_space_scene_angle_keys_89[9] = {
ASSET_mad_space_scene_angle_keys_89
};

NJS_MKEY_A mad_space_scene_angle_keys_90[9] = {
ASSET_mad_space_scene_angle_keys_90
};

NJS_MDATA2 mad_space_scene_13_motion_tracks[14] = {
#include "assets/stg44D/mad_space_scene_13_motion_tracks.inc"
    { mad_space_scene_13_motion_tracks_fields_0(NULL, mad_space_scene_angle_keys_80) },
    { mad_space_scene_13_motion_tracks_fields_1(mad_space_scene_vector_keys_18, NULL) },
    { mad_space_scene_13_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_scene_13_motion_tracks_fields_3(NULL, mad_space_scene_angle_keys_81) },
    { mad_space_scene_13_motion_tracks_fields_4(NULL, mad_space_scene_angle_keys_82) },
    { mad_space_scene_13_motion_tracks_fields_5(NULL, mad_space_scene_angle_keys_83) },
    { mad_space_scene_13_motion_tracks_fields_6(NULL, mad_space_scene_angle_keys_84) },
    { mad_space_scene_13_motion_tracks_fields_7(NULL, mad_space_scene_angle_keys_85) },
    { mad_space_scene_13_motion_tracks_fields_8(NULL, mad_space_scene_angle_keys_86) },
    { mad_space_scene_13_motion_tracks_fields_9(NULL, mad_space_scene_angle_keys_87) },
    { mad_space_scene_13_motion_tracks_fields_10(mad_space_scene_vector_keys_19, NULL) },
    { mad_space_scene_13_motion_tracks_fields_11(NULL, mad_space_scene_angle_keys_88) },
    { mad_space_scene_13_motion_tracks_fields_12(NULL, mad_space_scene_angle_keys_89) },
    { mad_space_scene_13_motion_tracks_fields_13(NULL, mad_space_scene_angle_keys_90) },
};

NJS_MOTION mad_space_scene_motion_13 = {
#include "assets/stg44D/mad_space_scene_motion_13.inc"
    mad_space_scene_motion_13_fields_0(mad_space_scene_13_motion_tracks)
};

NJS_MKEY_A mad_space_scene_angle_keys_91[3] = {
ASSET_mad_space_scene_angle_keys_91
};

NJS_MKEY_F mad_space_scene_vector_keys_20[3] = {
ASSET_mad_space_scene_vector_keys_20
};

NJS_MKEY_A mad_space_scene_angle_keys_92[3] = {
ASSET_mad_space_scene_angle_keys_92
};

NJS_MKEY_A mad_space_scene_angle_keys_93[3] = {
ASSET_mad_space_scene_angle_keys_93
};

NJS_MKEY_A mad_space_scene_angle_keys_94[3] = {
ASSET_mad_space_scene_angle_keys_94
};

NJS_MKEY_A mad_space_scene_angle_keys_95[3] = {
ASSET_mad_space_scene_angle_keys_95
};

NJS_MKEY_A mad_space_scene_angle_keys_96[3] = {
ASSET_mad_space_scene_angle_keys_96
};

NJS_MKEY_A mad_space_scene_angle_keys_97[3] = {
ASSET_mad_space_scene_angle_keys_97
};

NJS_MDATA2 mad_space_scene_14_motion_tracks[14] = {
#include "assets/stg44D/mad_space_scene_14_motion_tracks.inc"
    { mad_space_scene_14_motion_tracks_fields_0(NULL, mad_space_scene_angle_keys_91) },
    { mad_space_scene_14_motion_tracks_fields_1(mad_space_scene_vector_keys_20, NULL) },
    { mad_space_scene_14_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_scene_14_motion_tracks_fields_3(NULL, NULL) },
    { mad_space_scene_14_motion_tracks_fields_4(NULL, NULL) },
    { mad_space_scene_14_motion_tracks_fields_5(NULL, mad_space_scene_angle_keys_92) },
    { mad_space_scene_14_motion_tracks_fields_6(NULL, mad_space_scene_angle_keys_93) },
    { mad_space_scene_14_motion_tracks_fields_7(NULL, mad_space_scene_angle_keys_94) },
    { mad_space_scene_14_motion_tracks_fields_8(NULL, NULL) },
    { mad_space_scene_14_motion_tracks_fields_9(NULL, NULL) },
    { mad_space_scene_14_motion_tracks_fields_10(NULL, NULL) },
    { mad_space_scene_14_motion_tracks_fields_11(NULL, mad_space_scene_angle_keys_95) },
    { mad_space_scene_14_motion_tracks_fields_12(NULL, mad_space_scene_angle_keys_96) },
    { mad_space_scene_14_motion_tracks_fields_13(NULL, mad_space_scene_angle_keys_97) },
};

NJS_MOTION mad_space_scene_motion_14 = {
#include "assets/stg44D/mad_space_scene_motion_14.inc"
    mad_space_scene_motion_14_fields_0(mad_space_scene_14_motion_tracks)
};

NJS_MKEY_F mad_space_scene_vector_keys_21[11] = {
ASSET_mad_space_scene_vector_keys_21
};

NJS_MKEY_A mad_space_scene_angle_keys_98[11] = {
ASSET_mad_space_scene_angle_keys_98
};

NJS_MKEY_F mad_space_scene_vector_keys_22[10] = {
ASSET_mad_space_scene_vector_keys_22
};

NJS_MKEY_F mad_space_scene_vector_keys_23[2] = {
ASSET_mad_space_scene_vector_keys_23
};

NJS_MKEY_A mad_space_scene_angle_keys_99[11] = {
ASSET_mad_space_scene_angle_keys_99
};

NJS_MKEY_A mad_space_scene_angle_keys_100[11] = {
ASSET_mad_space_scene_angle_keys_100
};

NJS_MKEY_A mad_space_scene_angle_keys_101[11] = {
ASSET_mad_space_scene_angle_keys_101
};

NJS_MKEY_A mad_space_scene_angle_keys_102[11] = {
ASSET_mad_space_scene_angle_keys_102
};

NJS_MKEY_A mad_space_scene_angle_keys_103[11] = {
ASSET_mad_space_scene_angle_keys_103
};

NJS_MKEY_A mad_space_scene_angle_keys_104[11] = {
ASSET_mad_space_scene_angle_keys_104
};

NJS_MKEY_A mad_space_scene_angle_keys_105[11] = {
ASSET_mad_space_scene_angle_keys_105
};

NJS_MKEY_F mad_space_scene_vector_keys_24[10] = {
ASSET_mad_space_scene_vector_keys_24
};

NJS_MKEY_F mad_space_scene_vector_keys_25[11] = {
ASSET_mad_space_scene_vector_keys_25
};

NJS_MKEY_A mad_space_scene_angle_keys_106[11] = {
ASSET_mad_space_scene_angle_keys_106
};

NJS_MKEY_A mad_space_scene_angle_keys_107[11] = {
ASSET_mad_space_scene_angle_keys_107
};

NJS_MKEY_A mad_space_scene_angle_keys_108[11] = {
ASSET_mad_space_scene_angle_keys_108
};

NJS_MDATA2 mad_space_scene_15_motion_tracks[14] = {
#include "assets/stg44D/mad_space_scene_15_motion_tracks.inc"
    { mad_space_scene_15_motion_tracks_fields_0(mad_space_scene_vector_keys_21, mad_space_scene_angle_keys_98) },
    { mad_space_scene_15_motion_tracks_fields_1(mad_space_scene_vector_keys_22, NULL) },
    { mad_space_scene_15_motion_tracks_fields_2(mad_space_scene_vector_keys_23, NULL) },
    { mad_space_scene_15_motion_tracks_fields_3(NULL, mad_space_scene_angle_keys_99) },
    { mad_space_scene_15_motion_tracks_fields_4(NULL, mad_space_scene_angle_keys_100) },
    { mad_space_scene_15_motion_tracks_fields_5(NULL, mad_space_scene_angle_keys_101) },
    { mad_space_scene_15_motion_tracks_fields_6(NULL, mad_space_scene_angle_keys_102) },
    { mad_space_scene_15_motion_tracks_fields_7(NULL, mad_space_scene_angle_keys_103) },
    { mad_space_scene_15_motion_tracks_fields_8(NULL, mad_space_scene_angle_keys_104) },
    { mad_space_scene_15_motion_tracks_fields_9(NULL, mad_space_scene_angle_keys_105) },
    { mad_space_scene_15_motion_tracks_fields_10(mad_space_scene_vector_keys_24, NULL) },
    { mad_space_scene_15_motion_tracks_fields_11(mad_space_scene_vector_keys_25, mad_space_scene_angle_keys_106) },
    { mad_space_scene_15_motion_tracks_fields_12(NULL, mad_space_scene_angle_keys_107) },
    { mad_space_scene_15_motion_tracks_fields_13(NULL, mad_space_scene_angle_keys_108) },
};

NJS_MOTION mad_space_scene_motion_15 = {
#include "assets/stg44D/mad_space_scene_motion_15.inc"
    mad_space_scene_motion_15_fields_0(mad_space_scene_15_motion_tracks)
};

NJS_MKEY_F mad_space_scene_vector_keys_26[2] = {
ASSET_mad_space_scene_vector_keys_26
};

NJS_MKEY_A mad_space_scene_angle_keys_109[2] = {
ASSET_mad_space_scene_angle_keys_109
};

NJS_MKEY_F mad_space_scene_vector_keys_27[2] = {
ASSET_mad_space_scene_vector_keys_27
};

NJS_MKEY_A mad_space_scene_angle_keys_110[2] = {
ASSET_mad_space_scene_angle_keys_110
};

NJS_MKEY_A mad_space_scene_angle_keys_111[2] = {
ASSET_mad_space_scene_angle_keys_111
};

NJS_MKEY_A mad_space_scene_angle_keys_112[2] = {
ASSET_mad_space_scene_angle_keys_112
};

NJS_MKEY_A mad_space_scene_angle_keys_113[2] = {
ASSET_mad_space_scene_angle_keys_113
};

NJS_MKEY_A mad_space_scene_angle_keys_114[2] = {
ASSET_mad_space_scene_angle_keys_114
};

NJS_MKEY_A mad_space_scene_angle_keys_115[2] = {
ASSET_mad_space_scene_angle_keys_115
};

NJS_MKEY_A mad_space_scene_angle_keys_116[2] = {
ASSET_mad_space_scene_angle_keys_116
};

NJS_MKEY_F mad_space_scene_vector_keys_28[2] = {
ASSET_mad_space_scene_vector_keys_28
};

NJS_MKEY_A mad_space_scene_angle_keys_117[2] = {
ASSET_mad_space_scene_angle_keys_117
};

NJS_MKEY_A mad_space_scene_angle_keys_118[2] = {
ASSET_mad_space_scene_angle_keys_118
};

NJS_MKEY_A mad_space_scene_angle_keys_119[2] = {
ASSET_mad_space_scene_angle_keys_119
};

NJS_MDATA2 mad_space_scene_16_motion_tracks[14] = {
#include "assets/stg44D/mad_space_scene_16_motion_tracks.inc"
    { mad_space_scene_16_motion_tracks_fields_0(mad_space_scene_vector_keys_26, mad_space_scene_angle_keys_109) },
    { mad_space_scene_16_motion_tracks_fields_1(NULL, NULL) },
    { mad_space_scene_16_motion_tracks_fields_2(mad_space_scene_vector_keys_27, NULL) },
    { mad_space_scene_16_motion_tracks_fields_3(NULL, mad_space_scene_angle_keys_110) },
    { mad_space_scene_16_motion_tracks_fields_4(NULL, mad_space_scene_angle_keys_111) },
    { mad_space_scene_16_motion_tracks_fields_5(NULL, mad_space_scene_angle_keys_112) },
    { mad_space_scene_16_motion_tracks_fields_6(NULL, mad_space_scene_angle_keys_113) },
    { mad_space_scene_16_motion_tracks_fields_7(NULL, mad_space_scene_angle_keys_114) },
    { mad_space_scene_16_motion_tracks_fields_8(NULL, mad_space_scene_angle_keys_115) },
    { mad_space_scene_16_motion_tracks_fields_9(NULL, mad_space_scene_angle_keys_116) },
    { mad_space_scene_16_motion_tracks_fields_10(NULL, NULL) },
    { mad_space_scene_16_motion_tracks_fields_11(mad_space_scene_vector_keys_28, mad_space_scene_angle_keys_117) },
    { mad_space_scene_16_motion_tracks_fields_12(NULL, mad_space_scene_angle_keys_118) },
    { mad_space_scene_16_motion_tracks_fields_13(NULL, mad_space_scene_angle_keys_119) },
};

NJS_MOTION mad_space_scene_motion_16 = {
#include "assets/stg44D/mad_space_scene_motion_16.inc"
    mad_space_scene_motion_16_fields_0(mad_space_scene_16_motion_tracks)
};

NJS_MKEY_F mad_space_scene_vector_keys_29[5] = {
ASSET_mad_space_scene_vector_keys_29
};

NJS_MKEY_A mad_space_scene_angle_keys_120[5] = {
ASSET_mad_space_scene_angle_keys_120
};

NJS_MKEY_F mad_space_scene_vector_keys_30[5] = {
ASSET_mad_space_scene_vector_keys_30
};

NJS_MKEY_F mad_space_scene_vector_keys_31[2] = {
ASSET_mad_space_scene_vector_keys_31
};

NJS_MKEY_A mad_space_scene_angle_keys_121[5] = {
ASSET_mad_space_scene_angle_keys_121
};

NJS_MKEY_A mad_space_scene_angle_keys_122[5] = {
ASSET_mad_space_scene_angle_keys_122
};

NJS_MKEY_A mad_space_scene_angle_keys_123[5] = {
ASSET_mad_space_scene_angle_keys_123
};

NJS_MKEY_A mad_space_scene_angle_keys_124[5] = {
ASSET_mad_space_scene_angle_keys_124
};

NJS_MKEY_A mad_space_scene_angle_keys_125[5] = {
ASSET_mad_space_scene_angle_keys_125
};

NJS_MKEY_A mad_space_scene_angle_keys_126[5] = {
ASSET_mad_space_scene_angle_keys_126
};

NJS_MKEY_A mad_space_scene_angle_keys_127[5] = {
ASSET_mad_space_scene_angle_keys_127
};

NJS_MKEY_A mad_space_scene_angle_keys_128[5] = {
ASSET_mad_space_scene_angle_keys_128
};

NJS_MKEY_A mad_space_scene_angle_keys_129[5] = {
ASSET_mad_space_scene_angle_keys_129
};

NJS_MKEY_A mad_space_scene_angle_keys_130[5] = {
ASSET_mad_space_scene_angle_keys_130
};

NJS_MDATA2 mad_space_scene_17_motion_tracks[14] = {
#include "assets/stg44D/mad_space_scene_17_motion_tracks.inc"
    { mad_space_scene_17_motion_tracks_fields_0(mad_space_scene_vector_keys_29, mad_space_scene_angle_keys_120) },
    { mad_space_scene_17_motion_tracks_fields_1(mad_space_scene_vector_keys_30, NULL) },
    { mad_space_scene_17_motion_tracks_fields_2(mad_space_scene_vector_keys_31, NULL) },
    { mad_space_scene_17_motion_tracks_fields_3(NULL, mad_space_scene_angle_keys_121) },
    { mad_space_scene_17_motion_tracks_fields_4(NULL, mad_space_scene_angle_keys_122) },
    { mad_space_scene_17_motion_tracks_fields_5(NULL, mad_space_scene_angle_keys_123) },
    { mad_space_scene_17_motion_tracks_fields_6(NULL, mad_space_scene_angle_keys_124) },
    { mad_space_scene_17_motion_tracks_fields_7(NULL, mad_space_scene_angle_keys_125) },
    { mad_space_scene_17_motion_tracks_fields_8(NULL, mad_space_scene_angle_keys_126) },
    { mad_space_scene_17_motion_tracks_fields_9(NULL, mad_space_scene_angle_keys_127) },
    { mad_space_scene_17_motion_tracks_fields_10(NULL, NULL) },
    { mad_space_scene_17_motion_tracks_fields_11(NULL, mad_space_scene_angle_keys_128) },
    { mad_space_scene_17_motion_tracks_fields_12(NULL, mad_space_scene_angle_keys_129) },
    { mad_space_scene_17_motion_tracks_fields_13(NULL, mad_space_scene_angle_keys_130) },
};

NJS_MOTION mad_space_scene_motion_17 = {
#include "assets/stg44D/mad_space_scene_motion_17.inc"
    mad_space_scene_motion_17_fields_0(mad_space_scene_17_motion_tracks)
};

NJS_MKEY_F mad_space_scene_vector_keys_32[4] = {
ASSET_mad_space_scene_vector_keys_32
};

NJS_MKEY_A mad_space_scene_angle_keys_131[4] = {
ASSET_mad_space_scene_angle_keys_131
};

NJS_MKEY_F mad_space_scene_vector_keys_33[4] = {
ASSET_mad_space_scene_vector_keys_33
};

NJS_MKEY_A mad_space_scene_angle_keys_132[4] = {
ASSET_mad_space_scene_angle_keys_132
};

NJS_MKEY_A mad_space_scene_angle_keys_133[4] = {
ASSET_mad_space_scene_angle_keys_133
};

NJS_MKEY_A mad_space_scene_angle_keys_134[4] = {
ASSET_mad_space_scene_angle_keys_134
};

NJS_MKEY_A mad_space_scene_angle_keys_135[4] = {
ASSET_mad_space_scene_angle_keys_135
};

NJS_MKEY_A mad_space_scene_angle_keys_136[4] = {
ASSET_mad_space_scene_angle_keys_136
};

NJS_MKEY_A mad_space_scene_angle_keys_137[4] = {
ASSET_mad_space_scene_angle_keys_137
};

NJS_MKEY_A mad_space_scene_angle_keys_138[4] = {
ASSET_mad_space_scene_angle_keys_138
};

NJS_MKEY_A mad_space_scene_angle_keys_139[4] = {
ASSET_mad_space_scene_angle_keys_139
};

NJS_MKEY_A mad_space_scene_angle_keys_140[4] = {
ASSET_mad_space_scene_angle_keys_140
};

NJS_MKEY_A mad_space_scene_angle_keys_141[4] = {
ASSET_mad_space_scene_angle_keys_141
};

NJS_MDATA2 mad_space_scene_18_motion_tracks[14] = {
#include "assets/stg44D/mad_space_scene_18_motion_tracks.inc"
    { mad_space_scene_18_motion_tracks_fields_0(mad_space_scene_vector_keys_32, mad_space_scene_angle_keys_131) },
    { mad_space_scene_18_motion_tracks_fields_1(mad_space_scene_vector_keys_33, NULL) },
    { mad_space_scene_18_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_scene_18_motion_tracks_fields_3(NULL, mad_space_scene_angle_keys_132) },
    { mad_space_scene_18_motion_tracks_fields_4(NULL, mad_space_scene_angle_keys_133) },
    { mad_space_scene_18_motion_tracks_fields_5(NULL, mad_space_scene_angle_keys_134) },
    { mad_space_scene_18_motion_tracks_fields_6(NULL, mad_space_scene_angle_keys_135) },
    { mad_space_scene_18_motion_tracks_fields_7(NULL, mad_space_scene_angle_keys_136) },
    { mad_space_scene_18_motion_tracks_fields_8(NULL, mad_space_scene_angle_keys_137) },
    { mad_space_scene_18_motion_tracks_fields_9(NULL, mad_space_scene_angle_keys_138) },
    { mad_space_scene_18_motion_tracks_fields_10(NULL, NULL) },
    { mad_space_scene_18_motion_tracks_fields_11(NULL, mad_space_scene_angle_keys_139) },
    { mad_space_scene_18_motion_tracks_fields_12(NULL, mad_space_scene_angle_keys_140) },
    { mad_space_scene_18_motion_tracks_fields_13(NULL, mad_space_scene_angle_keys_141) },
};

NJS_MOTION mad_space_scene_motion_18 = {
#include "assets/stg44D/mad_space_scene_motion_18.inc"
    mad_space_scene_motion_18_fields_0(mad_space_scene_18_motion_tracks)
};

NJS_MKEY_F mad_space_scene_vector_keys_34[8] = {
ASSET_mad_space_scene_vector_keys_34
};

NJS_MKEY_A mad_space_scene_angle_keys_142[8] = {
ASSET_mad_space_scene_angle_keys_142
};

NJS_MKEY_F mad_space_scene_vector_keys_35[2] = {
ASSET_mad_space_scene_vector_keys_35
};

NJS_MKEY_A mad_space_scene_angle_keys_143[8] = {
ASSET_mad_space_scene_angle_keys_143
};

NJS_MKEY_A mad_space_scene_angle_keys_144[8] = {
ASSET_mad_space_scene_angle_keys_144
};

NJS_MKEY_A mad_space_scene_angle_keys_145[8] = {
ASSET_mad_space_scene_angle_keys_145
};

NJS_MKEY_A mad_space_scene_angle_keys_146[8] = {
ASSET_mad_space_scene_angle_keys_146
};

NJS_MKEY_A mad_space_scene_angle_keys_147[8] = {
ASSET_mad_space_scene_angle_keys_147
};

NJS_MKEY_A mad_space_scene_angle_keys_148[8] = {
ASSET_mad_space_scene_angle_keys_148
};

NJS_MKEY_A mad_space_scene_angle_keys_149[8] = {
ASSET_mad_space_scene_angle_keys_149
};

NJS_MKEY_A mad_space_scene_angle_keys_150[8] = {
ASSET_mad_space_scene_angle_keys_150
};

NJS_MKEY_A mad_space_scene_angle_keys_151[8] = {
ASSET_mad_space_scene_angle_keys_151
};

NJS_MKEY_A mad_space_scene_angle_keys_152[8] = {
ASSET_mad_space_scene_angle_keys_152
};

NJS_MDATA2 mad_space_scene_19_motion_tracks[14] = {
#include "assets/stg44D/mad_space_scene_19_motion_tracks.inc"
    { mad_space_scene_19_motion_tracks_fields_0(mad_space_scene_vector_keys_34, mad_space_scene_angle_keys_142) },
    { mad_space_scene_19_motion_tracks_fields_1(NULL, NULL) },
    { mad_space_scene_19_motion_tracks_fields_2(mad_space_scene_vector_keys_35, NULL) },
    { mad_space_scene_19_motion_tracks_fields_3(NULL, mad_space_scene_angle_keys_143) },
    { mad_space_scene_19_motion_tracks_fields_4(NULL, mad_space_scene_angle_keys_144) },
    { mad_space_scene_19_motion_tracks_fields_5(NULL, mad_space_scene_angle_keys_145) },
    { mad_space_scene_19_motion_tracks_fields_6(NULL, mad_space_scene_angle_keys_146) },
    { mad_space_scene_19_motion_tracks_fields_7(NULL, mad_space_scene_angle_keys_147) },
    { mad_space_scene_19_motion_tracks_fields_8(NULL, mad_space_scene_angle_keys_148) },
    { mad_space_scene_19_motion_tracks_fields_9(NULL, mad_space_scene_angle_keys_149) },
    { mad_space_scene_19_motion_tracks_fields_10(NULL, NULL) },
    { mad_space_scene_19_motion_tracks_fields_11(NULL, mad_space_scene_angle_keys_150) },
    { mad_space_scene_19_motion_tracks_fields_12(NULL, mad_space_scene_angle_keys_151) },
    { mad_space_scene_19_motion_tracks_fields_13(NULL, mad_space_scene_angle_keys_152) },
};

NJS_MOTION mad_space_scene_motion_19 = {
#include "assets/stg44D/mad_space_scene_motion_19.inc"
    mad_space_scene_motion_19_fields_0(mad_space_scene_19_motion_tracks)
};

NJS_MKEY_F mad_space_scene_vector_keys_36[4] = {
ASSET_mad_space_scene_vector_keys_36
};

NJS_MKEY_A mad_space_scene_angle_keys_153[4] = {
ASSET_mad_space_scene_angle_keys_153
};

NJS_MKEY_F mad_space_scene_vector_keys_37[4] = {
ASSET_mad_space_scene_vector_keys_37
};

NJS_MKEY_A mad_space_scene_angle_keys_154[4] = {
ASSET_mad_space_scene_angle_keys_154
};

NJS_MKEY_A mad_space_scene_angle_keys_155[4] = {
ASSET_mad_space_scene_angle_keys_155
};

NJS_MKEY_A mad_space_scene_angle_keys_156[4] = {
ASSET_mad_space_scene_angle_keys_156
};

NJS_MKEY_A mad_space_scene_angle_keys_157[4] = {
ASSET_mad_space_scene_angle_keys_157
};

NJS_MKEY_A mad_space_scene_angle_keys_158[4] = {
ASSET_mad_space_scene_angle_keys_158
};

NJS_MKEY_A mad_space_scene_angle_keys_159[4] = {
ASSET_mad_space_scene_angle_keys_159
};

NJS_MKEY_A mad_space_scene_angle_keys_160[4] = {
ASSET_mad_space_scene_angle_keys_160
};

NJS_MKEY_A mad_space_scene_angle_keys_161[4] = {
ASSET_mad_space_scene_angle_keys_161
};

NJS_MDATA2 mad_space_scene_20_motion_tracks[14] = {
#include "assets/stg44D/mad_space_scene_20_motion_tracks.inc"
    { mad_space_scene_20_motion_tracks_fields_0(mad_space_scene_vector_keys_36, mad_space_scene_angle_keys_153) },
    { mad_space_scene_20_motion_tracks_fields_1(mad_space_scene_vector_keys_37, NULL) },
    { mad_space_scene_20_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_scene_20_motion_tracks_fields_3(NULL, mad_space_scene_angle_keys_154) },
    { mad_space_scene_20_motion_tracks_fields_4(NULL, mad_space_scene_angle_keys_155) },
    { mad_space_scene_20_motion_tracks_fields_5(NULL, mad_space_scene_angle_keys_156) },
    { mad_space_scene_20_motion_tracks_fields_6(NULL, mad_space_scene_angle_keys_157) },
    { mad_space_scene_20_motion_tracks_fields_7(NULL, mad_space_scene_angle_keys_158) },
    { mad_space_scene_20_motion_tracks_fields_8(NULL, NULL) },
    { mad_space_scene_20_motion_tracks_fields_9(NULL, NULL) },
    { mad_space_scene_20_motion_tracks_fields_10(NULL, NULL) },
    { mad_space_scene_20_motion_tracks_fields_11(NULL, mad_space_scene_angle_keys_159) },
    { mad_space_scene_20_motion_tracks_fields_12(NULL, mad_space_scene_angle_keys_160) },
    { mad_space_scene_20_motion_tracks_fields_13(NULL, mad_space_scene_angle_keys_161) },
};

NJS_MOTION mad_space_scene_motion_20 = {
#include "assets/stg44D/mad_space_scene_motion_20.inc"
    mad_space_scene_motion_20_fields_0(mad_space_scene_20_motion_tracks)
};

NJS_MKEY_F mad_space_scene_vector_keys_38[13] = {
ASSET_mad_space_scene_vector_keys_38
};

NJS_MKEY_A mad_space_scene_angle_keys_162[13] = {
ASSET_mad_space_scene_angle_keys_162
};

NJS_MKEY_F mad_space_scene_vector_keys_39[13] = {
ASSET_mad_space_scene_vector_keys_39
};

NJS_MKEY_A mad_space_scene_angle_keys_163[13] = {
ASSET_mad_space_scene_angle_keys_163
};

NJS_MKEY_A mad_space_scene_angle_keys_164[13] = {
ASSET_mad_space_scene_angle_keys_164
};

NJS_MKEY_A mad_space_scene_angle_keys_165[13] = {
ASSET_mad_space_scene_angle_keys_165
};

NJS_MKEY_A mad_space_scene_angle_keys_166[13] = {
ASSET_mad_space_scene_angle_keys_166
};

NJS_MKEY_A mad_space_scene_angle_keys_167[13] = {
ASSET_mad_space_scene_angle_keys_167
};

NJS_MKEY_A mad_space_scene_angle_keys_168[13] = {
ASSET_mad_space_scene_angle_keys_168
};

NJS_MKEY_A mad_space_scene_angle_keys_169[13] = {
ASSET_mad_space_scene_angle_keys_169
};

NJS_MKEY_F mad_space_scene_vector_keys_40[3] = {
ASSET_mad_space_scene_vector_keys_40
};

NJS_MKEY_A mad_space_scene_angle_keys_170[13] = {
ASSET_mad_space_scene_angle_keys_170
};

NJS_MKEY_A mad_space_scene_angle_keys_171[13] = {
ASSET_mad_space_scene_angle_keys_171
};

NJS_MKEY_A mad_space_scene_angle_keys_172[13] = {
ASSET_mad_space_scene_angle_keys_172
};

NJS_MDATA2 mad_space_scene_21_motion_tracks[14] = {
#include "assets/stg44D/mad_space_scene_21_motion_tracks.inc"
    { mad_space_scene_21_motion_tracks_fields_0(mad_space_scene_vector_keys_38, mad_space_scene_angle_keys_162) },
    { mad_space_scene_21_motion_tracks_fields_1(mad_space_scene_vector_keys_39, NULL) },
    { mad_space_scene_21_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_scene_21_motion_tracks_fields_3(NULL, mad_space_scene_angle_keys_163) },
    { mad_space_scene_21_motion_tracks_fields_4(NULL, mad_space_scene_angle_keys_164) },
    { mad_space_scene_21_motion_tracks_fields_5(NULL, mad_space_scene_angle_keys_165) },
    { mad_space_scene_21_motion_tracks_fields_6(NULL, mad_space_scene_angle_keys_166) },
    { mad_space_scene_21_motion_tracks_fields_7(NULL, mad_space_scene_angle_keys_167) },
    { mad_space_scene_21_motion_tracks_fields_8(NULL, mad_space_scene_angle_keys_168) },
    { mad_space_scene_21_motion_tracks_fields_9(NULL, mad_space_scene_angle_keys_169) },
    { mad_space_scene_21_motion_tracks_fields_10(mad_space_scene_vector_keys_40, NULL) },
    { mad_space_scene_21_motion_tracks_fields_11(NULL, mad_space_scene_angle_keys_170) },
    { mad_space_scene_21_motion_tracks_fields_12(NULL, mad_space_scene_angle_keys_171) },
    { mad_space_scene_21_motion_tracks_fields_13(NULL, mad_space_scene_angle_keys_172) },
};

NJS_MOTION mad_space_scene_motion_21 = {
#include "assets/stg44D/mad_space_scene_motion_21.inc"
    mad_space_scene_motion_21_fields_0(mad_space_scene_21_motion_tracks)
};

NJS_MKEY_F mad_space_scene_vector_keys_41[9] = {
ASSET_mad_space_scene_vector_keys_41
};

NJS_MKEY_A mad_space_scene_angle_keys_173[9] = {
ASSET_mad_space_scene_angle_keys_173
};

NJS_MKEY_F mad_space_scene_vector_keys_42[9] = {
ASSET_mad_space_scene_vector_keys_42
};

NJS_MKEY_A mad_space_scene_angle_keys_174[9] = {
ASSET_mad_space_scene_angle_keys_174
};

NJS_MKEY_A mad_space_scene_angle_keys_175[9] = {
ASSET_mad_space_scene_angle_keys_175
};

NJS_MKEY_A mad_space_scene_angle_keys_176[9] = {
ASSET_mad_space_scene_angle_keys_176
};

NJS_MKEY_A mad_space_scene_angle_keys_177[9] = {
ASSET_mad_space_scene_angle_keys_177
};

NJS_MKEY_A mad_space_scene_angle_keys_178[9] = {
ASSET_mad_space_scene_angle_keys_178
};

NJS_MKEY_A mad_space_scene_angle_keys_179[9] = {
ASSET_mad_space_scene_angle_keys_179
};

NJS_MKEY_A mad_space_scene_angle_keys_180[9] = {
ASSET_mad_space_scene_angle_keys_180
};

NJS_MKEY_F mad_space_scene_vector_keys_43[9] = {
ASSET_mad_space_scene_vector_keys_43
};

NJS_MKEY_A mad_space_scene_angle_keys_181[9] = {
ASSET_mad_space_scene_angle_keys_181
};

NJS_MKEY_A mad_space_scene_angle_keys_182[9] = {
ASSET_mad_space_scene_angle_keys_182
};

NJS_MKEY_A mad_space_scene_angle_keys_183[9] = {
ASSET_mad_space_scene_angle_keys_183
};

NJS_MDATA2 mad_space_scene_22_motion_tracks[14] = {
#include "assets/stg44D/mad_space_scene_22_motion_tracks.inc"
    { mad_space_scene_22_motion_tracks_fields_0(mad_space_scene_vector_keys_41, mad_space_scene_angle_keys_173) },
    { mad_space_scene_22_motion_tracks_fields_1(mad_space_scene_vector_keys_42, NULL) },
    { mad_space_scene_22_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_scene_22_motion_tracks_fields_3(NULL, mad_space_scene_angle_keys_174) },
    { mad_space_scene_22_motion_tracks_fields_4(NULL, mad_space_scene_angle_keys_175) },
    { mad_space_scene_22_motion_tracks_fields_5(NULL, mad_space_scene_angle_keys_176) },
    { mad_space_scene_22_motion_tracks_fields_6(NULL, mad_space_scene_angle_keys_177) },
    { mad_space_scene_22_motion_tracks_fields_7(NULL, mad_space_scene_angle_keys_178) },
    { mad_space_scene_22_motion_tracks_fields_8(NULL, mad_space_scene_angle_keys_179) },
    { mad_space_scene_22_motion_tracks_fields_9(NULL, mad_space_scene_angle_keys_180) },
    { mad_space_scene_22_motion_tracks_fields_10(mad_space_scene_vector_keys_43, NULL) },
    { mad_space_scene_22_motion_tracks_fields_11(NULL, mad_space_scene_angle_keys_181) },
    { mad_space_scene_22_motion_tracks_fields_12(NULL, mad_space_scene_angle_keys_182) },
    { mad_space_scene_22_motion_tracks_fields_13(NULL, mad_space_scene_angle_keys_183) },
};

NJS_MOTION mad_space_scene_motion_22 = {
#include "assets/stg44D/mad_space_scene_motion_22.inc"
    mad_space_scene_motion_22_fields_0(mad_space_scene_22_motion_tracks)
};

NJS_MKEY_F mad_space_scene_vector_keys_44[5] = {
ASSET_mad_space_scene_vector_keys_44
};

NJS_MKEY_A mad_space_scene_angle_keys_184[5] = {
ASSET_mad_space_scene_angle_keys_184
};

NJS_MKEY_F mad_space_scene_vector_keys_45[5] = {
ASSET_mad_space_scene_vector_keys_45
};

NJS_MKEY_A mad_space_scene_angle_keys_185[5] = {
ASSET_mad_space_scene_angle_keys_185
};

NJS_MKEY_A mad_space_scene_angle_keys_186[5] = {
ASSET_mad_space_scene_angle_keys_186
};

NJS_MKEY_A mad_space_scene_angle_keys_187[5] = {
ASSET_mad_space_scene_angle_keys_187
};

NJS_MKEY_A mad_space_scene_angle_keys_188[5] = {
ASSET_mad_space_scene_angle_keys_188
};

NJS_MKEY_A mad_space_scene_angle_keys_189[5] = {
ASSET_mad_space_scene_angle_keys_189
};

NJS_MKEY_A mad_space_scene_angle_keys_190[5] = {
ASSET_mad_space_scene_angle_keys_190
};

NJS_MKEY_A mad_space_scene_angle_keys_191[5] = {
ASSET_mad_space_scene_angle_keys_191
};

NJS_MKEY_A mad_space_scene_angle_keys_192[5] = {
ASSET_mad_space_scene_angle_keys_192
};

NJS_MDATA2 mad_space_scene_23_motion_tracks[14] = {
#include "assets/stg44D/mad_space_scene_23_motion_tracks.inc"
    { mad_space_scene_23_motion_tracks_fields_0(mad_space_scene_vector_keys_44, mad_space_scene_angle_keys_184) },
    { mad_space_scene_23_motion_tracks_fields_1(mad_space_scene_vector_keys_45, NULL) },
    { mad_space_scene_23_motion_tracks_fields_2(NULL, NULL) },
    { mad_space_scene_23_motion_tracks_fields_3(NULL, mad_space_scene_angle_keys_185) },
    { mad_space_scene_23_motion_tracks_fields_4(NULL, mad_space_scene_angle_keys_186) },
    { mad_space_scene_23_motion_tracks_fields_5(NULL, mad_space_scene_angle_keys_187) },
    { mad_space_scene_23_motion_tracks_fields_6(NULL, mad_space_scene_angle_keys_188) },
    { mad_space_scene_23_motion_tracks_fields_7(NULL, mad_space_scene_angle_keys_189) },
    { mad_space_scene_23_motion_tracks_fields_8(NULL, NULL) },
    { mad_space_scene_23_motion_tracks_fields_9(NULL, NULL) },
    { mad_space_scene_23_motion_tracks_fields_10(NULL, NULL) },
    { mad_space_scene_23_motion_tracks_fields_11(NULL, mad_space_scene_angle_keys_190) },
    { mad_space_scene_23_motion_tracks_fields_12(NULL, mad_space_scene_angle_keys_191) },
    { mad_space_scene_23_motion_tracks_fields_13(NULL, mad_space_scene_angle_keys_192) },
};

NJS_MOTION mad_space_scene_motion_23 = {
#include "assets/stg44D/mad_space_scene_motion_23.inc"
    mad_space_scene_motion_23_fields_0(mad_space_scene_23_motion_tracks)
};

#include "src/STAGE/shared/assets/patrol_shooter_collision_models_and_motions.inc"
