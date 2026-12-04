#include "assets/boss_last1D/boss_last1_scene.inc"

#include "src/boss/boss_biolizard/assets/golem_first_texture_name.inc"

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
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
typedef char CheckSize_CnkNormalStream11[(sizeof(CnkNormalStream11)==276)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[22];
    Uint32 end;
} CnkNormalStream22;
typedef char CheckSize_CnkNormalStream22[(sizeof(CnkNormalStream22)==540)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[12];
    Uint32 end;
} CnkNormalStream12;
typedef char CheckSize_CnkNormalStream12[(sizeof(CnkNormalStream12)==300)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[33];
    Uint32 end;
} CnkNormalStream33;
typedef char CheckSize_CnkNormalStream33[(sizeof(CnkNormalStream33)==804)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14)==348)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
typedef char CheckSize_CnkNormalStream39[(sizeof(CnkNormalStream39)==948)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[31];
    Uint32 end;
} CnkNormalStream31;
typedef char CheckSize_CnkNormalStream31[(sizeof(CnkNormalStream31)==756)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[46];
    Uint32 end;
} CnkNormalStream46;
typedef char CheckSize_CnkNormalStream46[(sizeof(CnkNormalStream46)==1116)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
typedef char CheckSize_CnkNormalStream18[(sizeof(CnkNormalStream18)==444)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[21];
    Uint32 end;
} CnkNormalStream21;
typedef char CheckSize_CnkNormalStream21[(sizeof(CnkNormalStream21)==516)?1:-1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[23];
    Uint32 end;
} CnkNormalStream23;
typedef char CheckSize_CnkNormalStream23[(sizeof(CnkNormalStream23)==564)?1:-1];
extern char boss_last1_golem_first_texture_name_enemy2_name[7];
extern char boss_last1_scene_texture_names_11_enemy_01_texture_name[9];
extern char Gun01TextureName[6];
extern char boss_last1_scene_texture_names_11_gun_logo001_texture_name[12];
extern char GunNum02TextureName[10];
extern NJS_TEXNAME boss_last1_scene_texture_names_11[5];
extern NJS_TEXLIST ai_enemy_texture_list;
extern Sint16 boss_last1_scene_26_model_polygons[124];
extern CnkNormalStream11 boss_last1_scene_32_vertices;
extern NJS_CNK_MODEL boss_last1_scene_26_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_26;
extern Sint16 boss_last1_scene_27_model_polygons[240];
extern CnkNormalStream22 boss_last1_scene_33_vertices;
extern NJS_CNK_MODEL boss_last1_scene_27_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_27;
extern Sint16 boss_last1_scene_28_model_polygons[164];
extern CnkNormalStream12 boss_last1_scene_34_vertices;
extern NJS_CNK_MODEL boss_last1_scene_28_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_28;
extern Sint16 boss_last1_scene_29_model_polygons[288];
extern CnkNormalStream33 boss_last1_scene_35_vertices;
extern NJS_CNK_MODEL boss_last1_scene_29_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_29;
extern Sint16 boss_last1_scene_30_model_polygons[94];
extern CnkNormalStream14 boss_last1_scene_36_vertices;
extern NJS_CNK_MODEL boss_last1_scene_30_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_30;
extern Sint16 boss_last1_scene_31_model_polygons[142];
extern CnkNormalStream12 boss_last1_scene_37_vertices;
extern NJS_CNK_MODEL boss_last1_scene_31_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_31;
extern Sint16 boss_last1_scene_32_model_polygons[124];
extern CnkNormalStream11 boss_last1_scene_38_vertices;
extern NJS_CNK_MODEL boss_last1_scene_32_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_32;
extern Sint16 boss_last1_scene_33_model_polygons[240];
extern CnkNormalStream22 boss_last1_scene_39_vertices;
extern NJS_CNK_MODEL boss_last1_scene_33_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_33;
extern Sint16 boss_last1_scene_34_model_polygons[164];
extern CnkNormalStream12 boss_last1_scene_40_vertices;
extern NJS_CNK_MODEL boss_last1_scene_34_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_34;
extern Sint16 boss_last1_scene_35_model_polygons[246];
extern CnkNormalStream39 boss_last1_scene_41_vertices;
extern NJS_CNK_MODEL boss_last1_scene_35_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_35;
extern Sint16 boss_last1_scene_36_model_polygons[136];
extern CnkNormalStream12 boss_last1_scene_42_vertices;
extern NJS_CNK_MODEL boss_last1_scene_36_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_36;
extern Sint16 boss_last1_scene_model_07_polygons[252];
extern CnkNormalStream31 boss_last1_scene_43_vertices;
extern NJS_CNK_MODEL boss_last1_scene_model_07;
extern NJS_CNK_OBJECT golem_chunk_object_01;
extern Sint16 boss_last1_scene_37_model_polygons[442];
extern CnkNormalStream46 boss_last1_scene_44_vertices;
extern NJS_CNK_MODEL boss_last1_scene_37_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_37;
extern Sint16 boss_last1_scene_model_08_polygons[164];
extern CnkNormalStream18 boss_last1_scene_45_vertices;
extern NJS_CNK_MODEL boss_last1_scene_model_08;
extern NJS_CNK_OBJECT ai_enemy_chunk_object_01;
extern Sint16 boss_last1_scene_38_model_polygons[124];
extern CnkNormalStream11 boss_last1_scene_46_vertices;
extern NJS_CNK_MODEL boss_last1_scene_38_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_38;
extern Sint16 boss_last1_scene_39_model_polygons[240];
extern CnkNormalStream22 boss_last1_scene_47_vertices;
extern NJS_CNK_MODEL boss_last1_scene_39_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_39;
extern Sint16 boss_last1_scene_40_model_polygons[164];
extern CnkNormalStream12 boss_last1_scene_48_vertices;
extern NJS_CNK_MODEL boss_last1_scene_40_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_40;
extern Sint16 boss_last1_scene_41_model_polygons[156];
extern CnkNormalStream21 boss_last1_scene_49_vertices;
extern NJS_CNK_MODEL boss_last1_scene_41_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_41;
extern Sint16 boss_last1_scene_42_model_polygons[164];
extern CnkNormalStream23 boss_last1_scene_50_vertices;
extern NJS_CNK_MODEL boss_last1_scene_42_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_42;
extern Sint16 boss_last1_scene_43_model_polygons[142];
extern CnkNormalStream12 boss_last1_scene_51_vertices;
extern NJS_CNK_MODEL boss_last1_scene_43_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_43;
extern Sint16 boss_last1_scene_44_model_polygons[124];
extern CnkNormalStream11 boss_last1_scene_52_vertices;
extern NJS_CNK_MODEL boss_last1_scene_44_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_44;
extern Sint16 boss_last1_scene_45_model_polygons[240];
extern CnkNormalStream22 boss_last1_scene_53_vertices;
extern NJS_CNK_MODEL boss_last1_scene_45_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_45;
extern Sint16 boss_last1_scene_46_model_polygons[164];
extern CnkNormalStream12 boss_last1_scene_54_vertices;
extern NJS_CNK_MODEL boss_last1_scene_46_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_46;
extern Sint16 boss_last1_scene_47_model_polygons[246];
extern CnkNormalStream39 boss_last1_scene_55_vertices;
extern NJS_CNK_MODEL boss_last1_scene_47_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_47;
extern Sint16 boss_last1_scene_48_model_polygons[136];
extern CnkNormalStream12 boss_last1_scene_56_vertices;
extern NJS_CNK_MODEL boss_last1_scene_48_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_48;
extern Sint16 boss_last1_scene_model_09_polygons[252];
extern CnkNormalStream31 boss_last1_scene_57_vertices;
extern NJS_CNK_MODEL boss_last1_scene_model_09;
extern NJS_CNK_OBJECT golem_chunk_object_02;
extern Sint16 boss_last1_scene_49_model_polygons[442];
extern CnkNormalStream46 boss_last1_scene_58_vertices;
extern NJS_CNK_MODEL boss_last1_scene_49_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_49;
extern Sint16 boss_last1_scene_model_10_polygons[164];
extern CnkNormalStream18 boss_last1_scene_59_vertices;
extern NJS_CNK_MODEL boss_last1_scene_model_10;
extern NJS_CNK_OBJECT ai_enemy_chunk_object_02;
extern Sint16 boss_last1_scene_50_model_polygons[124];
extern CnkNormalStream11 boss_last1_scene_60_vertices;
extern NJS_CNK_MODEL boss_last1_scene_50_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_50;
extern Sint16 boss_last1_scene_51_model_polygons[240];
extern CnkNormalStream22 boss_last1_scene_61_vertices;
extern NJS_CNK_MODEL boss_last1_scene_51_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_51;
extern Sint16 boss_last1_scene_52_model_polygons[164];
extern CnkNormalStream12 boss_last1_scene_62_vertices;
extern NJS_CNK_MODEL boss_last1_scene_52_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_52;
extern Sint16 boss_last1_scene_53_model_polygons[156];
extern CnkNormalStream21 boss_last1_scene_63_vertices;
extern NJS_CNK_MODEL boss_last1_scene_53_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_53;
extern Sint16 boss_last1_scene_54_model_polygons[164];
extern CnkNormalStream23 boss_last1_scene_64_vertices;
extern NJS_CNK_MODEL boss_last1_scene_54_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_54;
extern Sint16 boss_last1_scene_55_model_polygons[142];
extern CnkNormalStream12 boss_last1_scene_65_vertices;
extern NJS_CNK_MODEL boss_last1_scene_55_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_55;
extern Sint16 boss_last1_scene_56_model_polygons[124];
extern CnkNormalStream11 boss_last1_scene_66_vertices;
extern NJS_CNK_MODEL boss_last1_scene_56_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_56;
extern Sint16 boss_last1_scene_57_model_polygons[240];
extern CnkNormalStream22 boss_last1_scene_67_vertices;
extern NJS_CNK_MODEL boss_last1_scene_57_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_57;
extern Sint16 boss_last1_scene_58_model_polygons[164];
extern CnkNormalStream12 boss_last1_scene_68_vertices;
extern NJS_CNK_MODEL boss_last1_scene_58_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_58;
extern Sint16 boss_last1_scene_59_model_polygons[156];
extern CnkNormalStream23 boss_last1_scene_69_vertices;
extern NJS_CNK_MODEL boss_last1_scene_59_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_59;
extern Sint16 boss_last1_scene_60_model_polygons[136];
extern CnkNormalStream12 boss_last1_scene_70_vertices;
extern NJS_CNK_MODEL boss_last1_scene_60_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_60;
extern Sint16 boss_last1_scene_model_11_polygons[252];
extern CnkNormalStream31 boss_last1_scene_71_vertices;
extern NJS_CNK_MODEL boss_last1_scene_model_11;
extern NJS_CNK_OBJECT golem_chunk_object_03;
extern Sint16 boss_last1_scene_61_model_polygons[442];
extern CnkNormalStream46 boss_last1_scene_72_vertices;
extern NJS_CNK_MODEL boss_last1_scene_61_model;
extern NJS_CNK_OBJECT boss_last1_scene_object_61;
extern Sint16 boss_last1_scene_model_12_polygons[164];
extern CnkNormalStream18 boss_last1_scene_73_vertices;
extern NJS_CNK_MODEL boss_last1_scene_model_12;
extern NJS_CNK_OBJECT ai_enemy_chunk_object_03;
extern NJS_MKEY_F boss_last1_scene_vector_keys_10[14];
extern NJS_MKEY_A boss_last1_scene_angle_keys_02[14];
extern NJS_MKEY_F boss_last1_scene_vector_keys_11[7];
extern NJS_MKEY_A boss_last1_scene_angle_keys_03[14];
extern NJS_MKEY_A boss_last1_scene_angle_keys_04[14];
extern NJS_MKEY_A boss_last1_scene_angle_keys_05[14];
extern NJS_MKEY_A boss_last1_scene_angle_keys_06[13];
extern NJS_MKEY_A boss_last1_scene_angle_keys_07[14];
extern NJS_MKEY_A boss_last1_scene_angle_keys_08[14];
extern NJS_MKEY_A boss_last1_scene_angle_keys_09[14];
extern NJS_MKEY_A boss_last1_scene_angle_keys_10[14];
extern NJS_MKEY_A boss_last1_scene_angle_keys_11[13];
extern NJS_MKEY_A boss_last1_scene_angle_keys_12[14];
extern NJS_MDATA2 boss_last1_scene_07_motion_tracks[14];
extern NJS_MOTION boss_last1_scene_motion_07;
extern NJS_MKEY_F boss_last1_scene_vector_keys_12[8];
extern NJS_MKEY_A boss_last1_scene_angle_keys_13[8];
extern NJS_MKEY_A boss_last1_scene_angle_keys_14[8];
extern NJS_MKEY_A boss_last1_scene_angle_keys_15[8];
extern NJS_MKEY_A boss_last1_scene_angle_keys_16[8];
extern NJS_MKEY_A boss_last1_scene_angle_keys_17[8];
extern NJS_MKEY_A boss_last1_scene_angle_keys_18[8];
extern NJS_MKEY_A boss_last1_scene_angle_keys_19[8];
extern NJS_MKEY_A boss_last1_scene_angle_keys_20[8];
extern NJS_MKEY_F boss_last1_scene_vector_keys_13[8];
extern NJS_MKEY_A boss_last1_scene_angle_keys_21[8];
extern NJS_MKEY_A boss_last1_scene_angle_keys_22[8];
extern NJS_MKEY_A boss_last1_scene_angle_keys_23[8];
extern NJS_MDATA2 boss_last1_scene_08_motion_tracks[14];
extern NJS_MOTION boss_last1_scene_motion_08;
extern NJS_MKEY_A boss_last1_scene_angle_keys_24[9];
extern NJS_MKEY_F boss_last1_scene_vector_keys_14[9];
extern NJS_MKEY_A boss_last1_scene_angle_keys_25[9];
extern NJS_MKEY_A boss_last1_scene_angle_keys_26[9];
extern NJS_MKEY_A boss_last1_scene_angle_keys_27[9];
extern NJS_MKEY_A boss_last1_scene_angle_keys_28[9];
extern NJS_MKEY_A boss_last1_scene_angle_keys_29[9];
extern NJS_MKEY_A boss_last1_scene_angle_keys_30[9];
extern NJS_MKEY_A boss_last1_scene_angle_keys_31[9];
extern NJS_MKEY_F boss_last1_scene_vector_keys_15[9];
extern NJS_MKEY_A boss_last1_scene_angle_keys_32[9];
extern NJS_MKEY_A boss_last1_scene_angle_keys_33[9];
extern NJS_MKEY_A boss_last1_scene_angle_keys_34[9];
extern NJS_MDATA2 boss_last1_scene_09_motion_tracks[14];
extern NJS_MOTION boss_last1_scene_motion_09;
extern NJS_MKEY_A boss_last1_scene_angle_keys_35[3];
extern NJS_MKEY_F boss_last1_scene_vector_keys_16[3];
extern NJS_MKEY_A boss_last1_scene_angle_keys_36[3];
extern NJS_MKEY_A boss_last1_scene_angle_keys_37[3];
extern NJS_MKEY_A boss_last1_scene_angle_keys_38[3];
extern NJS_MKEY_A boss_last1_scene_angle_keys_39[3];
extern NJS_MKEY_A boss_last1_scene_angle_keys_40[3];
extern NJS_MKEY_A boss_last1_scene_angle_keys_41[3];
extern NJS_MDATA2 boss_last1_scene_10_motion_tracks[14];
extern NJS_MOTION boss_last1_scene_motion_10;
extern NJS_MKEY_F boss_last1_scene_vector_keys_17[11];
extern NJS_MKEY_A boss_last1_scene_angle_keys_42[11];
extern NJS_MKEY_F boss_last1_scene_vector_keys_18[10];
extern NJS_MKEY_F boss_last1_scene_vector_keys_19[2];
extern NJS_MKEY_A boss_last1_scene_angle_keys_43[11];
extern NJS_MKEY_A boss_last1_scene_angle_keys_44[11];
extern NJS_MKEY_A boss_last1_scene_angle_keys_45[11];
extern NJS_MKEY_A boss_last1_scene_angle_keys_46[11];
extern NJS_MKEY_A boss_last1_scene_angle_keys_47[11];
extern NJS_MKEY_A boss_last1_scene_angle_keys_48[11];
extern NJS_MKEY_A boss_last1_scene_angle_keys_49[11];
extern NJS_MKEY_F boss_last1_scene_vector_keys_20[10];
extern NJS_MKEY_F boss_last1_scene_vector_keys_21[11];
extern NJS_MKEY_A boss_last1_scene_angle_keys_50[11];
extern NJS_MKEY_A boss_last1_scene_angle_keys_51[11];
extern NJS_MKEY_A boss_last1_scene_angle_keys_52[11];
extern NJS_MDATA2 boss_last1_scene_11_motion_tracks[14];
extern NJS_MOTION boss_last1_scene_motion_11;
extern NJS_MKEY_F boss_last1_scene_vector_keys_22[2];
extern NJS_MKEY_A boss_last1_scene_angle_keys_53[2];
extern NJS_MKEY_F boss_last1_scene_vector_keys_23[2];
extern NJS_MKEY_A boss_last1_scene_angle_keys_54[2];
extern NJS_MKEY_A boss_last1_scene_angle_keys_55[2];
extern NJS_MKEY_A boss_last1_scene_angle_keys_56[2];
extern NJS_MKEY_A boss_last1_scene_angle_keys_57[2];
extern NJS_MKEY_A boss_last1_scene_angle_keys_58[2];
extern NJS_MKEY_A boss_last1_scene_angle_keys_59[2];
extern NJS_MKEY_A boss_last1_scene_angle_keys_60[2];
extern NJS_MKEY_F boss_last1_scene_vector_keys_24[2];
extern NJS_MKEY_A boss_last1_scene_angle_keys_61[2];
extern NJS_MKEY_A boss_last1_scene_angle_keys_62[2];
extern NJS_MKEY_A boss_last1_scene_angle_keys_63[2];
extern NJS_MDATA2 boss_last1_scene_12_motion_tracks[14];
extern NJS_MOTION boss_last1_scene_motion_12;
extern NJS_MKEY_F boss_last1_scene_vector_keys_25[5];
extern NJS_MKEY_A boss_last1_scene_angle_keys_64[5];
extern NJS_MKEY_F boss_last1_scene_vector_keys_26[5];
extern NJS_MKEY_F boss_last1_scene_vector_keys_27[2];
extern NJS_MKEY_A boss_last1_scene_angle_keys_65[5];
extern NJS_MKEY_A boss_last1_scene_angle_keys_66[5];
extern NJS_MKEY_A boss_last1_scene_angle_keys_67[5];
extern NJS_MKEY_A boss_last1_scene_angle_keys_68[5];
extern NJS_MKEY_A boss_last1_scene_angle_keys_69[5];
extern NJS_MKEY_A boss_last1_scene_angle_keys_70[5];
extern NJS_MKEY_A boss_last1_scene_angle_keys_71[5];
extern NJS_MKEY_A boss_last1_scene_angle_keys_72[5];
extern NJS_MKEY_A boss_last1_scene_angle_keys_73[5];
extern NJS_MKEY_A boss_last1_scene_angle_keys_74[5];
extern NJS_MDATA2 boss_last1_scene_13_motion_tracks[14];
extern NJS_MOTION boss_last1_scene_motion_13;
extern NJS_MKEY_F boss_last1_scene_vector_keys_28[4];
extern NJS_MKEY_A boss_last1_scene_angle_keys_75[4];
extern NJS_MKEY_F boss_last1_scene_vector_keys_29[4];
extern NJS_MKEY_A boss_last1_scene_angle_keys_76[4];
extern NJS_MKEY_A boss_last1_scene_angle_keys_77[4];
extern NJS_MKEY_A boss_last1_scene_angle_keys_78[4];
extern NJS_MKEY_A boss_last1_scene_angle_keys_79[4];
extern NJS_MKEY_A boss_last1_scene_angle_keys_80[4];
extern NJS_MKEY_A boss_last1_scene_angle_keys_81[4];
extern NJS_MKEY_A boss_last1_scene_angle_keys_82[4];
extern NJS_MKEY_A boss_last1_scene_angle_keys_83[4];
extern NJS_MKEY_A boss_last1_scene_angle_keys_84[4];
extern NJS_MKEY_A boss_last1_scene_angle_keys_85[4];
extern NJS_MDATA2 boss_last1_scene_14_motion_tracks[14];
extern NJS_MOTION boss_last1_scene_motion_14;
extern NJS_MKEY_F boss_last1_scene_vector_keys_30[8];
extern NJS_MKEY_A boss_last1_scene_angle_keys_86[8];
extern NJS_MKEY_F boss_last1_scene_vector_keys_31[2];
extern NJS_MKEY_A boss_last1_scene_angle_keys_87[8];
extern NJS_MKEY_A boss_last1_scene_angle_keys_88[8];
extern NJS_MKEY_A boss_last1_scene_angle_keys_89[8];
extern NJS_MKEY_A boss_last1_scene_angle_keys_90[8];
extern NJS_MKEY_A boss_last1_scene_angle_keys_91[8];
extern NJS_MKEY_A boss_last1_scene_angle_keys_92[8];
extern NJS_MKEY_A boss_last1_scene_angle_keys_93[8];
extern NJS_MKEY_A boss_last1_scene_angle_keys_94[8];
extern NJS_MKEY_A boss_last1_scene_angle_keys_95[8];
extern NJS_MKEY_A boss_last1_scene_angle_keys_96[8];
extern NJS_MDATA2 boss_last1_scene_15_motion_tracks[14];
extern NJS_MOTION boss_last1_scene_motion_15;
extern NJS_MKEY_F boss_last1_scene_vector_keys_32[4];
extern NJS_MKEY_A boss_last1_scene_angle_keys_97[4];
extern NJS_MKEY_F boss_last1_scene_vector_keys_33[4];
extern NJS_MKEY_A boss_last1_scene_angle_keys_98[4];
extern NJS_MKEY_A boss_last1_scene_angle_keys_99[4];
extern NJS_MKEY_A boss_last1_scene_angle_keys_100[4];
extern NJS_MKEY_A boss_last1_scene_angle_keys_101[4];
extern NJS_MKEY_A boss_last1_scene_angle_keys_102[4];
extern NJS_MKEY_A boss_last1_scene_angle_keys_103[4];
extern NJS_MKEY_A boss_last1_scene_angle_keys_104[4];
extern NJS_MKEY_A boss_last1_scene_angle_keys_105[4];
extern NJS_MDATA2 boss_last1_scene_16_motion_tracks[14];
extern NJS_MOTION boss_last1_scene_motion_16;
extern NJS_MKEY_F boss_last1_scene_vector_keys_34[13];
extern NJS_MKEY_A boss_last1_scene_angle_keys_106[13];
extern NJS_MKEY_F boss_last1_scene_vector_keys_35[13];
extern NJS_MKEY_A boss_last1_scene_angle_keys_107[13];
extern NJS_MKEY_A boss_last1_scene_angle_keys_108[13];
extern NJS_MKEY_A boss_last1_scene_angle_keys_109[13];
extern NJS_MKEY_A boss_last1_scene_angle_keys_110[13];
extern NJS_MKEY_A boss_last1_scene_angle_keys_111[13];
extern NJS_MKEY_A boss_last1_scene_angle_keys_112[13];
extern NJS_MKEY_A boss_last1_scene_angle_keys_113[13];
extern NJS_MKEY_F boss_last1_scene_vector_keys_36[3];
extern NJS_MKEY_A boss_last1_scene_angle_keys_114[13];
extern NJS_MKEY_A boss_last1_scene_angle_keys_115[13];
extern NJS_MKEY_A boss_last1_scene_angle_keys_116[13];
extern NJS_MDATA2 boss_last1_scene_17_motion_tracks[14];
extern NJS_MOTION boss_last1_scene_motion_17;
extern NJS_MKEY_F boss_last1_scene_vector_keys_37[9];
extern NJS_MKEY_A boss_last1_scene_angle_keys_117[9];
extern NJS_MKEY_F boss_last1_scene_vector_keys_38[9];
extern NJS_MKEY_A boss_last1_scene_angle_keys_118[9];
extern NJS_MKEY_A boss_last1_scene_angle_keys_119[9];
extern NJS_MKEY_A boss_last1_scene_angle_keys_120[9];
extern NJS_MKEY_A boss_last1_scene_angle_keys_121[9];
extern NJS_MKEY_A boss_last1_scene_angle_keys_122[9];
extern NJS_MKEY_A boss_last1_scene_angle_keys_123[9];
extern NJS_MKEY_A boss_last1_scene_angle_keys_124[9];
extern NJS_MKEY_F boss_last1_scene_vector_keys_39[9];
extern NJS_MKEY_A boss_last1_scene_angle_keys_125[9];
extern NJS_MKEY_A boss_last1_scene_angle_keys_126[9];
extern NJS_MKEY_A boss_last1_scene_angle_keys_127[9];
extern NJS_MDATA2 boss_last1_scene_18_motion_tracks[14];
extern NJS_MOTION boss_last1_scene_motion_18;
extern NJS_MKEY_F boss_last1_scene_vector_keys_40[5];
extern NJS_MKEY_A boss_last1_scene_angle_keys_128[5];
extern NJS_MKEY_F boss_last1_scene_vector_keys_41[5];
extern NJS_MKEY_A boss_last1_scene_angle_keys_129[5];
extern NJS_MKEY_A boss_last1_scene_angle_keys_130[5];
extern NJS_MKEY_A boss_last1_scene_angle_keys_131[5];
extern NJS_MKEY_A boss_last1_scene_angle_keys_132[5];
extern NJS_MKEY_A boss_last1_scene_angle_keys_133[5];
extern NJS_MKEY_A boss_last1_scene_angle_keys_134[5];
extern NJS_MKEY_A boss_last1_scene_angle_keys_135[5];
extern NJS_MKEY_A boss_last1_scene_angle_keys_136[5];
extern NJS_MDATA2 boss_last1_scene_19_motion_tracks[14];
extern NJS_MOTION boss_last1_scene_motion_19;

char boss_last1_scene_texture_names_11_enemy_01_texture_name[9] __attribute__((aligned(4))) = "enemy_01";

char Gun01TextureName[6] __attribute__((aligned(4))) = "gun01";

char boss_last1_scene_texture_names_11_gun_logo001_texture_name[12] __attribute__((aligned(4))) = "gun_logo001";

char GunNum02TextureName[10] __attribute__((aligned(4))) = "gun_num02";

NJS_TEXNAME boss_last1_scene_texture_names_11[5] = {
#include "assets/boss_last1D/boss_last1_scene_texture_names_11.inc"
    { boss_last1_scene_texture_names_11_fields_0(boss_last1_golem_first_texture_name_enemy2_name) },
    { boss_last1_scene_texture_names_11_fields_1(boss_last1_scene_texture_names_11_enemy_01_texture_name) },
    { boss_last1_scene_texture_names_11_fields_2(Gun01TextureName) },
    { boss_last1_scene_texture_names_11_fields_3(boss_last1_scene_texture_names_11_gun_logo001_texture_name) },
    { boss_last1_scene_texture_names_11_fields_4(GunNum02TextureName) },
};

NJS_TEXLIST ai_enemy_texture_list = {
#include "assets/boss_last1D/ai_enemy_texture_list.inc"
    ai_enemy_texture_list_fields_0(boss_last1_scene_texture_names_11)
};

Sint16 boss_last1_scene_26_model_polygons[124] = {
ASSET_boss_last1_scene_26_model_polygons
};

CnkNormalStream11 boss_last1_scene_32_vertices = {
ASSET_boss_last1_scene_32_vertices
};

NJS_CNK_MODEL boss_last1_scene_26_model = {
#include "assets/boss_last1D/boss_last1_scene_26_model.inc"
    boss_last1_scene_26_model_fields_0((Sint32*)&boss_last1_scene_32_vertices, boss_last1_scene_26_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_26 = {
#include "assets/boss_last1D/boss_last1_scene_object_26.inc"
    boss_last1_scene_object_26_fields_0(&boss_last1_scene_26_model, NULL, NULL)
};

Sint16 boss_last1_scene_27_model_polygons[240] = {
ASSET_boss_last1_scene_27_model_polygons
};

CnkNormalStream22 boss_last1_scene_33_vertices = {
ASSET_boss_last1_scene_33_vertices
};

NJS_CNK_MODEL boss_last1_scene_27_model = {
#include "assets/boss_last1D/boss_last1_scene_27_model.inc"
    boss_last1_scene_27_model_fields_0((Sint32*)&boss_last1_scene_33_vertices, boss_last1_scene_27_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_27 = {
#include "assets/boss_last1D/boss_last1_scene_object_27.inc"
    boss_last1_scene_object_27_fields_0(&boss_last1_scene_27_model, &boss_last1_scene_object_26, NULL)
};

Sint16 boss_last1_scene_28_model_polygons[164] = {
ASSET_boss_last1_scene_28_model_polygons
};

CnkNormalStream12 boss_last1_scene_34_vertices = {
ASSET_boss_last1_scene_34_vertices
};

NJS_CNK_MODEL boss_last1_scene_28_model = {
#include "assets/boss_last1D/boss_last1_scene_28_model.inc"
    boss_last1_scene_28_model_fields_0((Sint32*)&boss_last1_scene_34_vertices, boss_last1_scene_28_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_28 = {
#include "assets/boss_last1D/boss_last1_scene_object_28.inc"
    boss_last1_scene_object_28_fields_0(&boss_last1_scene_28_model, &boss_last1_scene_object_27, NULL)
};

Sint16 boss_last1_scene_29_model_polygons[288] = {
ASSET_boss_last1_scene_29_model_polygons
};

CnkNormalStream33 boss_last1_scene_35_vertices = {
ASSET_boss_last1_scene_35_vertices
};

NJS_CNK_MODEL boss_last1_scene_29_model = {
#include "assets/boss_last1D/boss_last1_scene_29_model.inc"
    boss_last1_scene_29_model_fields_0((Sint32*)&boss_last1_scene_35_vertices, boss_last1_scene_29_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_29 = {
#include "assets/boss_last1D/boss_last1_scene_object_29.inc"
    boss_last1_scene_object_29_fields_0(&boss_last1_scene_29_model, NULL, NULL)
};

Sint16 boss_last1_scene_30_model_polygons[94] = {
ASSET_boss_last1_scene_30_model_polygons
};

CnkNormalStream14 boss_last1_scene_36_vertices = {
ASSET_boss_last1_scene_36_vertices
};

NJS_CNK_MODEL boss_last1_scene_30_model = {
#include "assets/boss_last1D/boss_last1_scene_30_model.inc"
    boss_last1_scene_30_model_fields_0((Sint32*)&boss_last1_scene_36_vertices, boss_last1_scene_30_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_30 = {
#include "assets/boss_last1D/boss_last1_scene_object_30.inc"
    boss_last1_scene_object_30_fields_0(&boss_last1_scene_30_model, &boss_last1_scene_object_29, NULL)
};

Sint16 boss_last1_scene_31_model_polygons[142] = {
ASSET_boss_last1_scene_31_model_polygons
};

CnkNormalStream12 boss_last1_scene_37_vertices = {
ASSET_boss_last1_scene_37_vertices
};

NJS_CNK_MODEL boss_last1_scene_31_model = {
#include "assets/boss_last1D/boss_last1_scene_31_model.inc"
    boss_last1_scene_31_model_fields_0((Sint32*)&boss_last1_scene_37_vertices, boss_last1_scene_31_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_31 = {
#include "assets/boss_last1D/boss_last1_scene_object_31.inc"
    boss_last1_scene_object_31_fields_0(&boss_last1_scene_31_model, &boss_last1_scene_object_30, &boss_last1_scene_object_28)
};

Sint16 boss_last1_scene_32_model_polygons[124] = {
ASSET_boss_last1_scene_32_model_polygons
};

CnkNormalStream11 boss_last1_scene_38_vertices = {
ASSET_boss_last1_scene_38_vertices
};

NJS_CNK_MODEL boss_last1_scene_32_model = {
#include "assets/boss_last1D/boss_last1_scene_32_model.inc"
    boss_last1_scene_32_model_fields_0((Sint32*)&boss_last1_scene_38_vertices, boss_last1_scene_32_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_32 = {
#include "assets/boss_last1D/boss_last1_scene_object_32.inc"
    boss_last1_scene_object_32_fields_0(&boss_last1_scene_32_model, NULL, NULL)
};

Sint16 boss_last1_scene_33_model_polygons[240] = {
ASSET_boss_last1_scene_33_model_polygons
};

CnkNormalStream22 boss_last1_scene_39_vertices = {
ASSET_boss_last1_scene_39_vertices
};

NJS_CNK_MODEL boss_last1_scene_33_model = {
#include "assets/boss_last1D/boss_last1_scene_33_model.inc"
    boss_last1_scene_33_model_fields_0((Sint32*)&boss_last1_scene_39_vertices, boss_last1_scene_33_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_33 = {
#include "assets/boss_last1D/boss_last1_scene_object_33.inc"
    boss_last1_scene_object_33_fields_0(&boss_last1_scene_33_model, &boss_last1_scene_object_32, NULL)
};

Sint16 boss_last1_scene_34_model_polygons[164] = {
ASSET_boss_last1_scene_34_model_polygons
};

CnkNormalStream12 boss_last1_scene_40_vertices = {
ASSET_boss_last1_scene_40_vertices
};

NJS_CNK_MODEL boss_last1_scene_34_model = {
#include "assets/boss_last1D/boss_last1_scene_34_model.inc"
    boss_last1_scene_34_model_fields_0((Sint32*)&boss_last1_scene_40_vertices, boss_last1_scene_34_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_34 = {
#include "assets/boss_last1D/boss_last1_scene_object_34.inc"
    boss_last1_scene_object_34_fields_0(&boss_last1_scene_34_model, &boss_last1_scene_object_33, &boss_last1_scene_object_31)
};

Sint16 boss_last1_scene_35_model_polygons[246] = {
ASSET_boss_last1_scene_35_model_polygons
};

CnkNormalStream39 boss_last1_scene_41_vertices = {
ASSET_boss_last1_scene_41_vertices
};

NJS_CNK_MODEL boss_last1_scene_35_model = {
#include "assets/boss_last1D/boss_last1_scene_35_model.inc"
    boss_last1_scene_35_model_fields_0((Sint32*)&boss_last1_scene_41_vertices, boss_last1_scene_35_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_35 = {
#include "assets/boss_last1D/boss_last1_scene_object_35.inc"
    boss_last1_scene_object_35_fields_0(&boss_last1_scene_35_model, NULL, NULL)
};

Sint16 boss_last1_scene_36_model_polygons[136] = {
ASSET_boss_last1_scene_36_model_polygons
};

CnkNormalStream12 boss_last1_scene_42_vertices = {
ASSET_boss_last1_scene_42_vertices
};

NJS_CNK_MODEL boss_last1_scene_36_model = {
#include "assets/boss_last1D/boss_last1_scene_36_model.inc"
    boss_last1_scene_36_model_fields_0((Sint32*)&boss_last1_scene_42_vertices, boss_last1_scene_36_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_36 = {
#include "assets/boss_last1D/boss_last1_scene_object_36.inc"
    boss_last1_scene_object_36_fields_0(&boss_last1_scene_36_model, &boss_last1_scene_object_35, &boss_last1_scene_object_34)
};

Sint16 boss_last1_scene_model_07_polygons[252] = {
ASSET_boss_last1_scene_model_07_polygons
};

CnkNormalStream31 boss_last1_scene_43_vertices = {
ASSET_boss_last1_scene_43_vertices
};

NJS_CNK_MODEL boss_last1_scene_model_07 = {
#include "assets/boss_last1D/boss_last1_scene_model_07.inc"
    boss_last1_scene_model_07_fields_0((Sint32*)&boss_last1_scene_43_vertices, boss_last1_scene_model_07_polygons)
};

NJS_CNK_OBJECT golem_chunk_object_01 = {
#include "assets/boss_last1D/golem_chunk_object_01.inc"
    golem_chunk_object_01_fields_0(&boss_last1_scene_model_07, NULL, NULL)
};

Sint16 boss_last1_scene_37_model_polygons[442] = {
ASSET_boss_last1_scene_37_model_polygons
};

CnkNormalStream46 boss_last1_scene_44_vertices = {
ASSET_boss_last1_scene_44_vertices
};

NJS_CNK_MODEL boss_last1_scene_37_model = {
#include "assets/boss_last1D/boss_last1_scene_37_model.inc"
    boss_last1_scene_37_model_fields_0((Sint32*)&boss_last1_scene_44_vertices, boss_last1_scene_37_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_37 = {
#include "assets/boss_last1D/boss_last1_scene_object_37.inc"
    boss_last1_scene_object_37_fields_0(&boss_last1_scene_37_model, &golem_chunk_object_01, &boss_last1_scene_object_36)
};

Sint16 boss_last1_scene_model_08_polygons[164] = {
ASSET_boss_last1_scene_model_08_polygons
};

CnkNormalStream18 boss_last1_scene_45_vertices = {
ASSET_boss_last1_scene_45_vertices
};

NJS_CNK_MODEL boss_last1_scene_model_08 = {
#include "assets/boss_last1D/boss_last1_scene_model_08.inc"
    boss_last1_scene_model_08_fields_0((Sint32*)&boss_last1_scene_45_vertices, boss_last1_scene_model_08_polygons)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_01 = {
#include "assets/boss_last1D/ai_enemy_chunk_object_01.inc"
    ai_enemy_chunk_object_01_fields_0(&boss_last1_scene_model_08, &boss_last1_scene_object_37, NULL)
};

Sint16 boss_last1_scene_38_model_polygons[124] = {
ASSET_boss_last1_scene_38_model_polygons
};

CnkNormalStream11 boss_last1_scene_46_vertices = {
ASSET_boss_last1_scene_46_vertices
};

NJS_CNK_MODEL boss_last1_scene_38_model = {
#include "assets/boss_last1D/boss_last1_scene_38_model.inc"
    boss_last1_scene_38_model_fields_0((Sint32*)&boss_last1_scene_46_vertices, boss_last1_scene_38_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_38 = {
#include "assets/boss_last1D/boss_last1_scene_object_38.inc"
    boss_last1_scene_object_38_fields_0(&boss_last1_scene_38_model, NULL, NULL)
};

Sint16 boss_last1_scene_39_model_polygons[240] = {
ASSET_boss_last1_scene_39_model_polygons
};

CnkNormalStream22 boss_last1_scene_47_vertices = {
ASSET_boss_last1_scene_47_vertices
};

NJS_CNK_MODEL boss_last1_scene_39_model = {
#include "assets/boss_last1D/boss_last1_scene_39_model.inc"
    boss_last1_scene_39_model_fields_0((Sint32*)&boss_last1_scene_47_vertices, boss_last1_scene_39_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_39 = {
#include "assets/boss_last1D/boss_last1_scene_object_39.inc"
    boss_last1_scene_object_39_fields_0(&boss_last1_scene_39_model, &boss_last1_scene_object_38, NULL)
};

Sint16 boss_last1_scene_40_model_polygons[164] = {
ASSET_boss_last1_scene_40_model_polygons
};

CnkNormalStream12 boss_last1_scene_48_vertices = {
ASSET_boss_last1_scene_48_vertices
};

NJS_CNK_MODEL boss_last1_scene_40_model = {
#include "assets/boss_last1D/boss_last1_scene_40_model.inc"
    boss_last1_scene_40_model_fields_0((Sint32*)&boss_last1_scene_48_vertices, boss_last1_scene_40_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_40 = {
#include "assets/boss_last1D/boss_last1_scene_object_40.inc"
    boss_last1_scene_object_40_fields_0(&boss_last1_scene_40_model, &boss_last1_scene_object_39, NULL)
};

Sint16 boss_last1_scene_41_model_polygons[156] = {
ASSET_boss_last1_scene_41_model_polygons
};

CnkNormalStream21 boss_last1_scene_49_vertices = {
ASSET_boss_last1_scene_49_vertices
};

NJS_CNK_MODEL boss_last1_scene_41_model = {
#include "assets/boss_last1D/boss_last1_scene_41_model.inc"
    boss_last1_scene_41_model_fields_0((Sint32*)&boss_last1_scene_49_vertices, boss_last1_scene_41_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_41 = {
#include "assets/boss_last1D/boss_last1_scene_object_41.inc"
    boss_last1_scene_object_41_fields_0(&boss_last1_scene_41_model, NULL, NULL)
};

Sint16 boss_last1_scene_42_model_polygons[164] = {
ASSET_boss_last1_scene_42_model_polygons
};

CnkNormalStream23 boss_last1_scene_50_vertices = {
ASSET_boss_last1_scene_50_vertices
};

NJS_CNK_MODEL boss_last1_scene_42_model = {
#include "assets/boss_last1D/boss_last1_scene_42_model.inc"
    boss_last1_scene_42_model_fields_0((Sint32*)&boss_last1_scene_50_vertices, boss_last1_scene_42_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_42 = {
#include "assets/boss_last1D/boss_last1_scene_object_42.inc"
    boss_last1_scene_object_42_fields_0(&boss_last1_scene_42_model, &boss_last1_scene_object_41, NULL)
};

Sint16 boss_last1_scene_43_model_polygons[142] = {
ASSET_boss_last1_scene_43_model_polygons
};

CnkNormalStream12 boss_last1_scene_51_vertices = {
ASSET_boss_last1_scene_51_vertices
};

NJS_CNK_MODEL boss_last1_scene_43_model = {
#include "assets/boss_last1D/boss_last1_scene_43_model.inc"
    boss_last1_scene_43_model_fields_0((Sint32*)&boss_last1_scene_51_vertices, boss_last1_scene_43_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_43 = {
#include "assets/boss_last1D/boss_last1_scene_object_43.inc"
    boss_last1_scene_object_43_fields_0(&boss_last1_scene_43_model, &boss_last1_scene_object_42, &boss_last1_scene_object_40)
};

Sint16 boss_last1_scene_44_model_polygons[124] = {
ASSET_boss_last1_scene_44_model_polygons
};

CnkNormalStream11 boss_last1_scene_52_vertices = {
ASSET_boss_last1_scene_52_vertices
};

NJS_CNK_MODEL boss_last1_scene_44_model = {
#include "assets/boss_last1D/boss_last1_scene_44_model.inc"
    boss_last1_scene_44_model_fields_0((Sint32*)&boss_last1_scene_52_vertices, boss_last1_scene_44_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_44 = {
#include "assets/boss_last1D/boss_last1_scene_object_44.inc"
    boss_last1_scene_object_44_fields_0(&boss_last1_scene_44_model, NULL, NULL)
};

Sint16 boss_last1_scene_45_model_polygons[240] = {
ASSET_boss_last1_scene_45_model_polygons
};

CnkNormalStream22 boss_last1_scene_53_vertices = {
ASSET_boss_last1_scene_53_vertices
};

NJS_CNK_MODEL boss_last1_scene_45_model = {
#include "assets/boss_last1D/boss_last1_scene_45_model.inc"
    boss_last1_scene_45_model_fields_0((Sint32*)&boss_last1_scene_53_vertices, boss_last1_scene_45_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_45 = {
#include "assets/boss_last1D/boss_last1_scene_object_45.inc"
    boss_last1_scene_object_45_fields_0(&boss_last1_scene_45_model, &boss_last1_scene_object_44, NULL)
};

Sint16 boss_last1_scene_46_model_polygons[164] = {
ASSET_boss_last1_scene_46_model_polygons
};

CnkNormalStream12 boss_last1_scene_54_vertices = {
ASSET_boss_last1_scene_54_vertices
};

NJS_CNK_MODEL boss_last1_scene_46_model = {
#include "assets/boss_last1D/boss_last1_scene_46_model.inc"
    boss_last1_scene_46_model_fields_0((Sint32*)&boss_last1_scene_54_vertices, boss_last1_scene_46_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_46 = {
#include "assets/boss_last1D/boss_last1_scene_object_46.inc"
    boss_last1_scene_object_46_fields_0(&boss_last1_scene_46_model, &boss_last1_scene_object_45, &boss_last1_scene_object_43)
};

Sint16 boss_last1_scene_47_model_polygons[246] = {
ASSET_boss_last1_scene_47_model_polygons
};

CnkNormalStream39 boss_last1_scene_55_vertices = {
ASSET_boss_last1_scene_55_vertices
};

NJS_CNK_MODEL boss_last1_scene_47_model = {
#include "assets/boss_last1D/boss_last1_scene_47_model.inc"
    boss_last1_scene_47_model_fields_0((Sint32*)&boss_last1_scene_55_vertices, boss_last1_scene_47_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_47 = {
#include "assets/boss_last1D/boss_last1_scene_object_47.inc"
    boss_last1_scene_object_47_fields_0(&boss_last1_scene_47_model, NULL, NULL)
};

Sint16 boss_last1_scene_48_model_polygons[136] = {
ASSET_boss_last1_scene_48_model_polygons
};

CnkNormalStream12 boss_last1_scene_56_vertices = {
ASSET_boss_last1_scene_56_vertices
};

NJS_CNK_MODEL boss_last1_scene_48_model = {
#include "assets/boss_last1D/boss_last1_scene_48_model.inc"
    boss_last1_scene_48_model_fields_0((Sint32*)&boss_last1_scene_56_vertices, boss_last1_scene_48_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_48 = {
#include "assets/boss_last1D/boss_last1_scene_object_48.inc"
    boss_last1_scene_object_48_fields_0(&boss_last1_scene_48_model, &boss_last1_scene_object_47, &boss_last1_scene_object_46)
};

Sint16 boss_last1_scene_model_09_polygons[252] = {
ASSET_boss_last1_scene_model_09_polygons
};

CnkNormalStream31 boss_last1_scene_57_vertices = {
ASSET_boss_last1_scene_57_vertices
};

NJS_CNK_MODEL boss_last1_scene_model_09 = {
#include "assets/boss_last1D/boss_last1_scene_model_09.inc"
    boss_last1_scene_model_09_fields_0((Sint32*)&boss_last1_scene_57_vertices, boss_last1_scene_model_09_polygons)
};

NJS_CNK_OBJECT golem_chunk_object_02 = {
#include "assets/boss_last1D/golem_chunk_object_02.inc"
    golem_chunk_object_02_fields_0(&boss_last1_scene_model_09, NULL, NULL)
};

Sint16 boss_last1_scene_49_model_polygons[442] = {
ASSET_boss_last1_scene_49_model_polygons
};

CnkNormalStream46 boss_last1_scene_58_vertices = {
ASSET_boss_last1_scene_58_vertices
};

NJS_CNK_MODEL boss_last1_scene_49_model = {
#include "assets/boss_last1D/boss_last1_scene_49_model.inc"
    boss_last1_scene_49_model_fields_0((Sint32*)&boss_last1_scene_58_vertices, boss_last1_scene_49_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_49 = {
#include "assets/boss_last1D/boss_last1_scene_object_49.inc"
    boss_last1_scene_object_49_fields_0(&boss_last1_scene_49_model, &golem_chunk_object_02, &boss_last1_scene_object_48)
};

Sint16 boss_last1_scene_model_10_polygons[164] = {
ASSET_boss_last1_scene_model_10_polygons
};

CnkNormalStream18 boss_last1_scene_59_vertices = {
ASSET_boss_last1_scene_59_vertices
};

NJS_CNK_MODEL boss_last1_scene_model_10 = {
#include "assets/boss_last1D/boss_last1_scene_model_10.inc"
    boss_last1_scene_model_10_fields_0((Sint32*)&boss_last1_scene_59_vertices, boss_last1_scene_model_10_polygons)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_02 = {
#include "assets/boss_last1D/ai_enemy_chunk_object_02.inc"
    ai_enemy_chunk_object_02_fields_0(&boss_last1_scene_model_10, &boss_last1_scene_object_49, NULL)
};

Sint16 boss_last1_scene_50_model_polygons[124] = {
ASSET_boss_last1_scene_50_model_polygons
};

CnkNormalStream11 boss_last1_scene_60_vertices = {
ASSET_boss_last1_scene_60_vertices
};

NJS_CNK_MODEL boss_last1_scene_50_model = {
#include "assets/boss_last1D/boss_last1_scene_50_model.inc"
    boss_last1_scene_50_model_fields_0((Sint32*)&boss_last1_scene_60_vertices, boss_last1_scene_50_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_50 = {
#include "assets/boss_last1D/boss_last1_scene_object_50.inc"
    boss_last1_scene_object_50_fields_0(&boss_last1_scene_50_model, NULL, NULL)
};

Sint16 boss_last1_scene_51_model_polygons[240] = {
ASSET_boss_last1_scene_51_model_polygons
};

CnkNormalStream22 boss_last1_scene_61_vertices = {
ASSET_boss_last1_scene_61_vertices
};

NJS_CNK_MODEL boss_last1_scene_51_model = {
#include "assets/boss_last1D/boss_last1_scene_51_model.inc"
    boss_last1_scene_51_model_fields_0((Sint32*)&boss_last1_scene_61_vertices, boss_last1_scene_51_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_51 = {
#include "assets/boss_last1D/boss_last1_scene_object_51.inc"
    boss_last1_scene_object_51_fields_0(&boss_last1_scene_51_model, &boss_last1_scene_object_50, NULL)
};

Sint16 boss_last1_scene_52_model_polygons[164] = {
ASSET_boss_last1_scene_52_model_polygons
};

CnkNormalStream12 boss_last1_scene_62_vertices = {
ASSET_boss_last1_scene_62_vertices
};

NJS_CNK_MODEL boss_last1_scene_52_model = {
#include "assets/boss_last1D/boss_last1_scene_52_model.inc"
    boss_last1_scene_52_model_fields_0((Sint32*)&boss_last1_scene_62_vertices, boss_last1_scene_52_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_52 = {
#include "assets/boss_last1D/boss_last1_scene_object_52.inc"
    boss_last1_scene_object_52_fields_0(&boss_last1_scene_52_model, &boss_last1_scene_object_51, NULL)
};

Sint16 boss_last1_scene_53_model_polygons[156] = {
ASSET_boss_last1_scene_53_model_polygons
};

CnkNormalStream21 boss_last1_scene_63_vertices = {
ASSET_boss_last1_scene_63_vertices
};

NJS_CNK_MODEL boss_last1_scene_53_model = {
#include "assets/boss_last1D/boss_last1_scene_53_model.inc"
    boss_last1_scene_53_model_fields_0((Sint32*)&boss_last1_scene_63_vertices, boss_last1_scene_53_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_53 = {
#include "assets/boss_last1D/boss_last1_scene_object_53.inc"
    boss_last1_scene_object_53_fields_0(&boss_last1_scene_53_model, NULL, NULL)
};

Sint16 boss_last1_scene_54_model_polygons[164] = {
ASSET_boss_last1_scene_54_model_polygons
};

CnkNormalStream23 boss_last1_scene_64_vertices = {
ASSET_boss_last1_scene_64_vertices
};

NJS_CNK_MODEL boss_last1_scene_54_model = {
#include "assets/boss_last1D/boss_last1_scene_54_model.inc"
    boss_last1_scene_54_model_fields_0((Sint32*)&boss_last1_scene_64_vertices, boss_last1_scene_54_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_54 = {
#include "assets/boss_last1D/boss_last1_scene_object_54.inc"
    boss_last1_scene_object_54_fields_0(&boss_last1_scene_54_model, &boss_last1_scene_object_53, NULL)
};

Sint16 boss_last1_scene_55_model_polygons[142] = {
ASSET_boss_last1_scene_55_model_polygons
};

CnkNormalStream12 boss_last1_scene_65_vertices = {
ASSET_boss_last1_scene_65_vertices
};

NJS_CNK_MODEL boss_last1_scene_55_model = {
#include "assets/boss_last1D/boss_last1_scene_55_model.inc"
    boss_last1_scene_55_model_fields_0((Sint32*)&boss_last1_scene_65_vertices, boss_last1_scene_55_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_55 = {
#include "assets/boss_last1D/boss_last1_scene_object_55.inc"
    boss_last1_scene_object_55_fields_0(&boss_last1_scene_55_model, &boss_last1_scene_object_54, &boss_last1_scene_object_52)
};

Sint16 boss_last1_scene_56_model_polygons[124] = {
ASSET_boss_last1_scene_56_model_polygons
};

CnkNormalStream11 boss_last1_scene_66_vertices = {
ASSET_boss_last1_scene_66_vertices
};

NJS_CNK_MODEL boss_last1_scene_56_model = {
#include "assets/boss_last1D/boss_last1_scene_56_model.inc"
    boss_last1_scene_56_model_fields_0((Sint32*)&boss_last1_scene_66_vertices, boss_last1_scene_56_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_56 = {
#include "assets/boss_last1D/boss_last1_scene_object_56.inc"
    boss_last1_scene_object_56_fields_0(&boss_last1_scene_56_model, NULL, NULL)
};

Sint16 boss_last1_scene_57_model_polygons[240] = {
ASSET_boss_last1_scene_57_model_polygons
};

CnkNormalStream22 boss_last1_scene_67_vertices = {
ASSET_boss_last1_scene_67_vertices
};

NJS_CNK_MODEL boss_last1_scene_57_model = {
#include "assets/boss_last1D/boss_last1_scene_57_model.inc"
    boss_last1_scene_57_model_fields_0((Sint32*)&boss_last1_scene_67_vertices, boss_last1_scene_57_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_57 = {
#include "assets/boss_last1D/boss_last1_scene_object_57.inc"
    boss_last1_scene_object_57_fields_0(&boss_last1_scene_57_model, &boss_last1_scene_object_56, NULL)
};

Sint16 boss_last1_scene_58_model_polygons[164] = {
ASSET_boss_last1_scene_58_model_polygons
};

CnkNormalStream12 boss_last1_scene_68_vertices = {
ASSET_boss_last1_scene_68_vertices
};

NJS_CNK_MODEL boss_last1_scene_58_model = {
#include "assets/boss_last1D/boss_last1_scene_58_model.inc"
    boss_last1_scene_58_model_fields_0((Sint32*)&boss_last1_scene_68_vertices, boss_last1_scene_58_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_58 = {
#include "assets/boss_last1D/boss_last1_scene_object_58.inc"
    boss_last1_scene_object_58_fields_0(&boss_last1_scene_58_model, &boss_last1_scene_object_57, &boss_last1_scene_object_55)
};

Sint16 boss_last1_scene_59_model_polygons[156] = {
ASSET_boss_last1_scene_59_model_polygons
};

CnkNormalStream23 boss_last1_scene_69_vertices = {
ASSET_boss_last1_scene_69_vertices
};

NJS_CNK_MODEL boss_last1_scene_59_model = {
#include "assets/boss_last1D/boss_last1_scene_59_model.inc"
    boss_last1_scene_59_model_fields_0((Sint32*)&boss_last1_scene_69_vertices, boss_last1_scene_59_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_59 = {
#include "assets/boss_last1D/boss_last1_scene_object_59.inc"
    boss_last1_scene_object_59_fields_0(&boss_last1_scene_59_model, NULL, NULL)
};

Sint16 boss_last1_scene_60_model_polygons[136] = {
ASSET_boss_last1_scene_60_model_polygons
};

CnkNormalStream12 boss_last1_scene_70_vertices = {
ASSET_boss_last1_scene_70_vertices
};

NJS_CNK_MODEL boss_last1_scene_60_model = {
#include "assets/boss_last1D/boss_last1_scene_60_model.inc"
    boss_last1_scene_60_model_fields_0((Sint32*)&boss_last1_scene_70_vertices, boss_last1_scene_60_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_60 = {
#include "assets/boss_last1D/boss_last1_scene_object_60.inc"
    boss_last1_scene_object_60_fields_0(&boss_last1_scene_60_model, &boss_last1_scene_object_59, &boss_last1_scene_object_58)
};

Sint16 boss_last1_scene_model_11_polygons[252] = {
ASSET_boss_last1_scene_model_11_polygons
};

CnkNormalStream31 boss_last1_scene_71_vertices = {
ASSET_boss_last1_scene_71_vertices
};

NJS_CNK_MODEL boss_last1_scene_model_11 = {
#include "assets/boss_last1D/boss_last1_scene_model_11.inc"
    boss_last1_scene_model_11_fields_0((Sint32*)&boss_last1_scene_71_vertices, boss_last1_scene_model_11_polygons)
};

NJS_CNK_OBJECT golem_chunk_object_03 = {
#include "assets/boss_last1D/golem_chunk_object_03.inc"
    golem_chunk_object_03_fields_0(&boss_last1_scene_model_11, NULL, NULL)
};

Sint16 boss_last1_scene_61_model_polygons[442] = {
ASSET_boss_last1_scene_61_model_polygons
};

CnkNormalStream46 boss_last1_scene_72_vertices = {
ASSET_boss_last1_scene_72_vertices
};

NJS_CNK_MODEL boss_last1_scene_61_model = {
#include "assets/boss_last1D/boss_last1_scene_61_model.inc"
    boss_last1_scene_61_model_fields_0((Sint32*)&boss_last1_scene_72_vertices, boss_last1_scene_61_model_polygons)
};

NJS_CNK_OBJECT boss_last1_scene_object_61 = {
#include "assets/boss_last1D/boss_last1_scene_object_61.inc"
    boss_last1_scene_object_61_fields_0(&boss_last1_scene_61_model, &golem_chunk_object_03, &boss_last1_scene_object_60)
};

Sint16 boss_last1_scene_model_12_polygons[164] = {
ASSET_boss_last1_scene_model_12_polygons
};

CnkNormalStream18 boss_last1_scene_73_vertices = {
ASSET_boss_last1_scene_73_vertices
};

NJS_CNK_MODEL boss_last1_scene_model_12 = {
#include "assets/boss_last1D/boss_last1_scene_model_12.inc"
    boss_last1_scene_model_12_fields_0((Sint32*)&boss_last1_scene_73_vertices, boss_last1_scene_model_12_polygons)
};

NJS_CNK_OBJECT ai_enemy_chunk_object_03 = {
#include "assets/boss_last1D/ai_enemy_chunk_object_03.inc"
    ai_enemy_chunk_object_03_fields_0(&boss_last1_scene_model_12, &boss_last1_scene_object_61, NULL)
};

NJS_MKEY_F boss_last1_scene_vector_keys_10[14] = {
ASSET_boss_last1_scene_vector_keys_10
};

NJS_MKEY_A boss_last1_scene_angle_keys_02[14] = {
ASSET_boss_last1_scene_angle_keys_02
};

NJS_MKEY_F boss_last1_scene_vector_keys_11[7] = {
ASSET_boss_last1_scene_vector_keys_11
};

NJS_MKEY_A boss_last1_scene_angle_keys_03[14] = {
ASSET_boss_last1_scene_angle_keys_03
};

NJS_MKEY_A boss_last1_scene_angle_keys_04[14] = {
ASSET_boss_last1_scene_angle_keys_04
};

NJS_MKEY_A boss_last1_scene_angle_keys_05[14] = {
ASSET_boss_last1_scene_angle_keys_05
};

NJS_MKEY_A boss_last1_scene_angle_keys_06[13] = {
ASSET_boss_last1_scene_angle_keys_06
};

NJS_MKEY_A boss_last1_scene_angle_keys_07[14] = {
ASSET_boss_last1_scene_angle_keys_07
};

NJS_MKEY_A boss_last1_scene_angle_keys_08[14] = {
ASSET_boss_last1_scene_angle_keys_08
};

NJS_MKEY_A boss_last1_scene_angle_keys_09[14] = {
ASSET_boss_last1_scene_angle_keys_09
};

NJS_MKEY_A boss_last1_scene_angle_keys_10[14] = {
ASSET_boss_last1_scene_angle_keys_10
};

NJS_MKEY_A boss_last1_scene_angle_keys_11[13] = {
ASSET_boss_last1_scene_angle_keys_11
};

NJS_MKEY_A boss_last1_scene_angle_keys_12[14] = {
ASSET_boss_last1_scene_angle_keys_12
};

NJS_MDATA2 boss_last1_scene_07_motion_tracks[14] = {
#include "assets/boss_last1D/boss_last1_scene_07_motion_tracks.inc"
    { boss_last1_scene_07_motion_tracks_fields_0(boss_last1_scene_vector_keys_10, boss_last1_scene_angle_keys_02) },
    { boss_last1_scene_07_motion_tracks_fields_1(boss_last1_scene_vector_keys_11, NULL) },
    { boss_last1_scene_07_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_scene_07_motion_tracks_fields_3(NULL, boss_last1_scene_angle_keys_03) },
    { boss_last1_scene_07_motion_tracks_fields_4(NULL, boss_last1_scene_angle_keys_04) },
    { boss_last1_scene_07_motion_tracks_fields_5(NULL, boss_last1_scene_angle_keys_05) },
    { boss_last1_scene_07_motion_tracks_fields_6(NULL, boss_last1_scene_angle_keys_06) },
    { boss_last1_scene_07_motion_tracks_fields_7(NULL, boss_last1_scene_angle_keys_07) },
    { boss_last1_scene_07_motion_tracks_fields_8(NULL, boss_last1_scene_angle_keys_08) },
    { boss_last1_scene_07_motion_tracks_fields_9(NULL, boss_last1_scene_angle_keys_09) },
    { boss_last1_scene_07_motion_tracks_fields_10(NULL, NULL) },
    { boss_last1_scene_07_motion_tracks_fields_11(NULL, boss_last1_scene_angle_keys_10) },
    { boss_last1_scene_07_motion_tracks_fields_12(NULL, boss_last1_scene_angle_keys_11) },
    { boss_last1_scene_07_motion_tracks_fields_13(NULL, boss_last1_scene_angle_keys_12) },
};

NJS_MOTION boss_last1_scene_motion_07 = {
#include "assets/boss_last1D/boss_last1_scene_motion_07.inc"
    boss_last1_scene_motion_07_fields_0(boss_last1_scene_07_motion_tracks)
};

NJS_MKEY_F boss_last1_scene_vector_keys_12[8] = {
ASSET_boss_last1_scene_vector_keys_12
};

NJS_MKEY_A boss_last1_scene_angle_keys_13[8] = {
ASSET_boss_last1_scene_angle_keys_13
};

NJS_MKEY_A boss_last1_scene_angle_keys_14[8] = {
ASSET_boss_last1_scene_angle_keys_14
};

NJS_MKEY_A boss_last1_scene_angle_keys_15[8] = {
ASSET_boss_last1_scene_angle_keys_15
};

NJS_MKEY_A boss_last1_scene_angle_keys_16[8] = {
ASSET_boss_last1_scene_angle_keys_16
};

NJS_MKEY_A boss_last1_scene_angle_keys_17[8] = {
ASSET_boss_last1_scene_angle_keys_17
};

NJS_MKEY_A boss_last1_scene_angle_keys_18[8] = {
ASSET_boss_last1_scene_angle_keys_18
};

NJS_MKEY_A boss_last1_scene_angle_keys_19[8] = {
ASSET_boss_last1_scene_angle_keys_19
};

NJS_MKEY_A boss_last1_scene_angle_keys_20[8] = {
ASSET_boss_last1_scene_angle_keys_20
};

NJS_MKEY_F boss_last1_scene_vector_keys_13[8] = {
ASSET_boss_last1_scene_vector_keys_13
};

NJS_MKEY_A boss_last1_scene_angle_keys_21[8] = {
ASSET_boss_last1_scene_angle_keys_21
};

NJS_MKEY_A boss_last1_scene_angle_keys_22[8] = {
ASSET_boss_last1_scene_angle_keys_22
};

NJS_MKEY_A boss_last1_scene_angle_keys_23[8] = {
ASSET_boss_last1_scene_angle_keys_23
};

NJS_MDATA2 boss_last1_scene_08_motion_tracks[14] = {
#include "assets/boss_last1D/boss_last1_scene_08_motion_tracks.inc"
    { boss_last1_scene_08_motion_tracks_fields_0(boss_last1_scene_vector_keys_12, boss_last1_scene_angle_keys_13) },
    { boss_last1_scene_08_motion_tracks_fields_1(NULL, NULL) },
    { boss_last1_scene_08_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_scene_08_motion_tracks_fields_3(NULL, boss_last1_scene_angle_keys_14) },
    { boss_last1_scene_08_motion_tracks_fields_4(NULL, boss_last1_scene_angle_keys_15) },
    { boss_last1_scene_08_motion_tracks_fields_5(NULL, boss_last1_scene_angle_keys_16) },
    { boss_last1_scene_08_motion_tracks_fields_6(NULL, boss_last1_scene_angle_keys_17) },
    { boss_last1_scene_08_motion_tracks_fields_7(NULL, boss_last1_scene_angle_keys_18) },
    { boss_last1_scene_08_motion_tracks_fields_8(NULL, boss_last1_scene_angle_keys_19) },
    { boss_last1_scene_08_motion_tracks_fields_9(NULL, boss_last1_scene_angle_keys_20) },
    { boss_last1_scene_08_motion_tracks_fields_10(boss_last1_scene_vector_keys_13, NULL) },
    { boss_last1_scene_08_motion_tracks_fields_11(NULL, boss_last1_scene_angle_keys_21) },
    { boss_last1_scene_08_motion_tracks_fields_12(NULL, boss_last1_scene_angle_keys_22) },
    { boss_last1_scene_08_motion_tracks_fields_13(NULL, boss_last1_scene_angle_keys_23) },
};

NJS_MOTION boss_last1_scene_motion_08 = {
#include "assets/boss_last1D/boss_last1_scene_motion_08.inc"
    boss_last1_scene_motion_08_fields_0(boss_last1_scene_08_motion_tracks)
};

NJS_MKEY_A boss_last1_scene_angle_keys_24[9] = {
ASSET_boss_last1_scene_angle_keys_24
};

NJS_MKEY_F boss_last1_scene_vector_keys_14[9] = {
ASSET_boss_last1_scene_vector_keys_14
};

NJS_MKEY_A boss_last1_scene_angle_keys_25[9] = {
ASSET_boss_last1_scene_angle_keys_25
};

NJS_MKEY_A boss_last1_scene_angle_keys_26[9] = {
ASSET_boss_last1_scene_angle_keys_26
};

NJS_MKEY_A boss_last1_scene_angle_keys_27[9] = {
ASSET_boss_last1_scene_angle_keys_27
};

NJS_MKEY_A boss_last1_scene_angle_keys_28[9] = {
ASSET_boss_last1_scene_angle_keys_28
};

NJS_MKEY_A boss_last1_scene_angle_keys_29[9] = {
ASSET_boss_last1_scene_angle_keys_29
};

NJS_MKEY_A boss_last1_scene_angle_keys_30[9] = {
ASSET_boss_last1_scene_angle_keys_30
};

NJS_MKEY_A boss_last1_scene_angle_keys_31[9] = {
ASSET_boss_last1_scene_angle_keys_31
};

NJS_MKEY_F boss_last1_scene_vector_keys_15[9] = {
ASSET_boss_last1_scene_vector_keys_15
};

NJS_MKEY_A boss_last1_scene_angle_keys_32[9] = {
ASSET_boss_last1_scene_angle_keys_32
};

NJS_MKEY_A boss_last1_scene_angle_keys_33[9] = {
ASSET_boss_last1_scene_angle_keys_33
};

NJS_MKEY_A boss_last1_scene_angle_keys_34[9] = {
ASSET_boss_last1_scene_angle_keys_34
};

NJS_MDATA2 boss_last1_scene_09_motion_tracks[14] = {
#include "assets/boss_last1D/boss_last1_scene_09_motion_tracks.inc"
    { boss_last1_scene_09_motion_tracks_fields_0(NULL, boss_last1_scene_angle_keys_24) },
    { boss_last1_scene_09_motion_tracks_fields_1(boss_last1_scene_vector_keys_14, NULL) },
    { boss_last1_scene_09_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_scene_09_motion_tracks_fields_3(NULL, boss_last1_scene_angle_keys_25) },
    { boss_last1_scene_09_motion_tracks_fields_4(NULL, boss_last1_scene_angle_keys_26) },
    { boss_last1_scene_09_motion_tracks_fields_5(NULL, boss_last1_scene_angle_keys_27) },
    { boss_last1_scene_09_motion_tracks_fields_6(NULL, boss_last1_scene_angle_keys_28) },
    { boss_last1_scene_09_motion_tracks_fields_7(NULL, boss_last1_scene_angle_keys_29) },
    { boss_last1_scene_09_motion_tracks_fields_8(NULL, boss_last1_scene_angle_keys_30) },
    { boss_last1_scene_09_motion_tracks_fields_9(NULL, boss_last1_scene_angle_keys_31) },
    { boss_last1_scene_09_motion_tracks_fields_10(boss_last1_scene_vector_keys_15, NULL) },
    { boss_last1_scene_09_motion_tracks_fields_11(NULL, boss_last1_scene_angle_keys_32) },
    { boss_last1_scene_09_motion_tracks_fields_12(NULL, boss_last1_scene_angle_keys_33) },
    { boss_last1_scene_09_motion_tracks_fields_13(NULL, boss_last1_scene_angle_keys_34) },
};

NJS_MOTION boss_last1_scene_motion_09 = {
#include "assets/boss_last1D/boss_last1_scene_motion_09.inc"
    boss_last1_scene_motion_09_fields_0(boss_last1_scene_09_motion_tracks)
};

NJS_MKEY_A boss_last1_scene_angle_keys_35[3] = {
ASSET_boss_last1_scene_angle_keys_35
};

NJS_MKEY_F boss_last1_scene_vector_keys_16[3] = {
ASSET_boss_last1_scene_vector_keys_16
};

NJS_MKEY_A boss_last1_scene_angle_keys_36[3] = {
ASSET_boss_last1_scene_angle_keys_36
};

NJS_MKEY_A boss_last1_scene_angle_keys_37[3] = {
ASSET_boss_last1_scene_angle_keys_37
};

NJS_MKEY_A boss_last1_scene_angle_keys_38[3] = {
ASSET_boss_last1_scene_angle_keys_38
};

NJS_MKEY_A boss_last1_scene_angle_keys_39[3] = {
ASSET_boss_last1_scene_angle_keys_39
};

NJS_MKEY_A boss_last1_scene_angle_keys_40[3] = {
ASSET_boss_last1_scene_angle_keys_40
};

NJS_MKEY_A boss_last1_scene_angle_keys_41[3] = {
ASSET_boss_last1_scene_angle_keys_41
};

NJS_MDATA2 boss_last1_scene_10_motion_tracks[14] = {
#include "assets/boss_last1D/boss_last1_scene_10_motion_tracks.inc"
    { boss_last1_scene_10_motion_tracks_fields_0(NULL, boss_last1_scene_angle_keys_35) },
    { boss_last1_scene_10_motion_tracks_fields_1(boss_last1_scene_vector_keys_16, NULL) },
    { boss_last1_scene_10_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_scene_10_motion_tracks_fields_3(NULL, NULL) },
    { boss_last1_scene_10_motion_tracks_fields_4(NULL, NULL) },
    { boss_last1_scene_10_motion_tracks_fields_5(NULL, boss_last1_scene_angle_keys_36) },
    { boss_last1_scene_10_motion_tracks_fields_6(NULL, boss_last1_scene_angle_keys_37) },
    { boss_last1_scene_10_motion_tracks_fields_7(NULL, boss_last1_scene_angle_keys_38) },
    { boss_last1_scene_10_motion_tracks_fields_8(NULL, NULL) },
    { boss_last1_scene_10_motion_tracks_fields_9(NULL, NULL) },
    { boss_last1_scene_10_motion_tracks_fields_10(NULL, NULL) },
    { boss_last1_scene_10_motion_tracks_fields_11(NULL, boss_last1_scene_angle_keys_39) },
    { boss_last1_scene_10_motion_tracks_fields_12(NULL, boss_last1_scene_angle_keys_40) },
    { boss_last1_scene_10_motion_tracks_fields_13(NULL, boss_last1_scene_angle_keys_41) },
};

NJS_MOTION boss_last1_scene_motion_10 = {
#include "assets/boss_last1D/boss_last1_scene_motion_10.inc"
    boss_last1_scene_motion_10_fields_0(boss_last1_scene_10_motion_tracks)
};

NJS_MKEY_F boss_last1_scene_vector_keys_17[11] = {
ASSET_boss_last1_scene_vector_keys_17
};

NJS_MKEY_A boss_last1_scene_angle_keys_42[11] = {
ASSET_boss_last1_scene_angle_keys_42
};

NJS_MKEY_F boss_last1_scene_vector_keys_18[10] = {
ASSET_boss_last1_scene_vector_keys_18
};

NJS_MKEY_F boss_last1_scene_vector_keys_19[2] = {
ASSET_boss_last1_scene_vector_keys_19
};

NJS_MKEY_A boss_last1_scene_angle_keys_43[11] = {
ASSET_boss_last1_scene_angle_keys_43
};

NJS_MKEY_A boss_last1_scene_angle_keys_44[11] = {
ASSET_boss_last1_scene_angle_keys_44
};

NJS_MKEY_A boss_last1_scene_angle_keys_45[11] = {
ASSET_boss_last1_scene_angle_keys_45
};

NJS_MKEY_A boss_last1_scene_angle_keys_46[11] = {
ASSET_boss_last1_scene_angle_keys_46
};

NJS_MKEY_A boss_last1_scene_angle_keys_47[11] = {
ASSET_boss_last1_scene_angle_keys_47
};

NJS_MKEY_A boss_last1_scene_angle_keys_48[11] = {
ASSET_boss_last1_scene_angle_keys_48
};

NJS_MKEY_A boss_last1_scene_angle_keys_49[11] = {
ASSET_boss_last1_scene_angle_keys_49
};

NJS_MKEY_F boss_last1_scene_vector_keys_20[10] = {
ASSET_boss_last1_scene_vector_keys_20
};

NJS_MKEY_F boss_last1_scene_vector_keys_21[11] = {
ASSET_boss_last1_scene_vector_keys_21
};

NJS_MKEY_A boss_last1_scene_angle_keys_50[11] = {
ASSET_boss_last1_scene_angle_keys_50
};

NJS_MKEY_A boss_last1_scene_angle_keys_51[11] = {
ASSET_boss_last1_scene_angle_keys_51
};

NJS_MKEY_A boss_last1_scene_angle_keys_52[11] = {
ASSET_boss_last1_scene_angle_keys_52
};

NJS_MDATA2 boss_last1_scene_11_motion_tracks[14] = {
#include "assets/boss_last1D/boss_last1_scene_11_motion_tracks.inc"
    { boss_last1_scene_11_motion_tracks_fields_0(boss_last1_scene_vector_keys_17, boss_last1_scene_angle_keys_42) },
    { boss_last1_scene_11_motion_tracks_fields_1(boss_last1_scene_vector_keys_18, NULL) },
    { boss_last1_scene_11_motion_tracks_fields_2(boss_last1_scene_vector_keys_19, NULL) },
    { boss_last1_scene_11_motion_tracks_fields_3(NULL, boss_last1_scene_angle_keys_43) },
    { boss_last1_scene_11_motion_tracks_fields_4(NULL, boss_last1_scene_angle_keys_44) },
    { boss_last1_scene_11_motion_tracks_fields_5(NULL, boss_last1_scene_angle_keys_45) },
    { boss_last1_scene_11_motion_tracks_fields_6(NULL, boss_last1_scene_angle_keys_46) },
    { boss_last1_scene_11_motion_tracks_fields_7(NULL, boss_last1_scene_angle_keys_47) },
    { boss_last1_scene_11_motion_tracks_fields_8(NULL, boss_last1_scene_angle_keys_48) },
    { boss_last1_scene_11_motion_tracks_fields_9(NULL, boss_last1_scene_angle_keys_49) },
    { boss_last1_scene_11_motion_tracks_fields_10(boss_last1_scene_vector_keys_20, NULL) },
    { boss_last1_scene_11_motion_tracks_fields_11(boss_last1_scene_vector_keys_21, boss_last1_scene_angle_keys_50) },
    { boss_last1_scene_11_motion_tracks_fields_12(NULL, boss_last1_scene_angle_keys_51) },
    { boss_last1_scene_11_motion_tracks_fields_13(NULL, boss_last1_scene_angle_keys_52) },
};

NJS_MOTION boss_last1_scene_motion_11 = {
#include "assets/boss_last1D/boss_last1_scene_motion_11.inc"
    boss_last1_scene_motion_11_fields_0(boss_last1_scene_11_motion_tracks)
};

NJS_MKEY_F boss_last1_scene_vector_keys_22[2] = {
ASSET_boss_last1_scene_vector_keys_22
};

NJS_MKEY_A boss_last1_scene_angle_keys_53[2] = {
ASSET_boss_last1_scene_angle_keys_53
};

NJS_MKEY_F boss_last1_scene_vector_keys_23[2] = {
ASSET_boss_last1_scene_vector_keys_23
};

NJS_MKEY_A boss_last1_scene_angle_keys_54[2] = {
ASSET_boss_last1_scene_angle_keys_54
};

NJS_MKEY_A boss_last1_scene_angle_keys_55[2] = {
ASSET_boss_last1_scene_angle_keys_55
};

NJS_MKEY_A boss_last1_scene_angle_keys_56[2] = {
ASSET_boss_last1_scene_angle_keys_56
};

NJS_MKEY_A boss_last1_scene_angle_keys_57[2] = {
ASSET_boss_last1_scene_angle_keys_57
};

NJS_MKEY_A boss_last1_scene_angle_keys_58[2] = {
ASSET_boss_last1_scene_angle_keys_58
};

NJS_MKEY_A boss_last1_scene_angle_keys_59[2] = {
ASSET_boss_last1_scene_angle_keys_59
};

NJS_MKEY_A boss_last1_scene_angle_keys_60[2] = {
ASSET_boss_last1_scene_angle_keys_60
};

NJS_MKEY_F boss_last1_scene_vector_keys_24[2] = {
ASSET_boss_last1_scene_vector_keys_24
};

NJS_MKEY_A boss_last1_scene_angle_keys_61[2] = {
ASSET_boss_last1_scene_angle_keys_61
};

NJS_MKEY_A boss_last1_scene_angle_keys_62[2] = {
ASSET_boss_last1_scene_angle_keys_62
};

NJS_MKEY_A boss_last1_scene_angle_keys_63[2] = {
ASSET_boss_last1_scene_angle_keys_63
};

NJS_MDATA2 boss_last1_scene_12_motion_tracks[14] = {
#include "assets/boss_last1D/boss_last1_scene_12_motion_tracks.inc"
    { boss_last1_scene_12_motion_tracks_fields_0(boss_last1_scene_vector_keys_22, boss_last1_scene_angle_keys_53) },
    { boss_last1_scene_12_motion_tracks_fields_1(NULL, NULL) },
    { boss_last1_scene_12_motion_tracks_fields_2(boss_last1_scene_vector_keys_23, NULL) },
    { boss_last1_scene_12_motion_tracks_fields_3(NULL, boss_last1_scene_angle_keys_54) },
    { boss_last1_scene_12_motion_tracks_fields_4(NULL, boss_last1_scene_angle_keys_55) },
    { boss_last1_scene_12_motion_tracks_fields_5(NULL, boss_last1_scene_angle_keys_56) },
    { boss_last1_scene_12_motion_tracks_fields_6(NULL, boss_last1_scene_angle_keys_57) },
    { boss_last1_scene_12_motion_tracks_fields_7(NULL, boss_last1_scene_angle_keys_58) },
    { boss_last1_scene_12_motion_tracks_fields_8(NULL, boss_last1_scene_angle_keys_59) },
    { boss_last1_scene_12_motion_tracks_fields_9(NULL, boss_last1_scene_angle_keys_60) },
    { boss_last1_scene_12_motion_tracks_fields_10(NULL, NULL) },
    { boss_last1_scene_12_motion_tracks_fields_11(boss_last1_scene_vector_keys_24, boss_last1_scene_angle_keys_61) },
    { boss_last1_scene_12_motion_tracks_fields_12(NULL, boss_last1_scene_angle_keys_62) },
    { boss_last1_scene_12_motion_tracks_fields_13(NULL, boss_last1_scene_angle_keys_63) },
};

NJS_MOTION boss_last1_scene_motion_12 = {
#include "assets/boss_last1D/boss_last1_scene_motion_12.inc"
    boss_last1_scene_motion_12_fields_0(boss_last1_scene_12_motion_tracks)
};

NJS_MKEY_F boss_last1_scene_vector_keys_25[5] = {
ASSET_boss_last1_scene_vector_keys_25
};

NJS_MKEY_A boss_last1_scene_angle_keys_64[5] = {
ASSET_boss_last1_scene_angle_keys_64
};

NJS_MKEY_F boss_last1_scene_vector_keys_26[5] = {
ASSET_boss_last1_scene_vector_keys_26
};

NJS_MKEY_F boss_last1_scene_vector_keys_27[2] = {
ASSET_boss_last1_scene_vector_keys_27
};

NJS_MKEY_A boss_last1_scene_angle_keys_65[5] = {
ASSET_boss_last1_scene_angle_keys_65
};

NJS_MKEY_A boss_last1_scene_angle_keys_66[5] = {
ASSET_boss_last1_scene_angle_keys_66
};

NJS_MKEY_A boss_last1_scene_angle_keys_67[5] = {
ASSET_boss_last1_scene_angle_keys_67
};

NJS_MKEY_A boss_last1_scene_angle_keys_68[5] = {
ASSET_boss_last1_scene_angle_keys_68
};

NJS_MKEY_A boss_last1_scene_angle_keys_69[5] = {
ASSET_boss_last1_scene_angle_keys_69
};

NJS_MKEY_A boss_last1_scene_angle_keys_70[5] = {
ASSET_boss_last1_scene_angle_keys_70
};

NJS_MKEY_A boss_last1_scene_angle_keys_71[5] = {
ASSET_boss_last1_scene_angle_keys_71
};

NJS_MKEY_A boss_last1_scene_angle_keys_72[5] = {
ASSET_boss_last1_scene_angle_keys_72
};

NJS_MKEY_A boss_last1_scene_angle_keys_73[5] = {
ASSET_boss_last1_scene_angle_keys_73
};

NJS_MKEY_A boss_last1_scene_angle_keys_74[5] = {
ASSET_boss_last1_scene_angle_keys_74
};

NJS_MDATA2 boss_last1_scene_13_motion_tracks[14] = {
#include "assets/boss_last1D/boss_last1_scene_13_motion_tracks.inc"
    { boss_last1_scene_13_motion_tracks_fields_0(boss_last1_scene_vector_keys_25, boss_last1_scene_angle_keys_64) },
    { boss_last1_scene_13_motion_tracks_fields_1(boss_last1_scene_vector_keys_26, NULL) },
    { boss_last1_scene_13_motion_tracks_fields_2(boss_last1_scene_vector_keys_27, NULL) },
    { boss_last1_scene_13_motion_tracks_fields_3(NULL, boss_last1_scene_angle_keys_65) },
    { boss_last1_scene_13_motion_tracks_fields_4(NULL, boss_last1_scene_angle_keys_66) },
    { boss_last1_scene_13_motion_tracks_fields_5(NULL, boss_last1_scene_angle_keys_67) },
    { boss_last1_scene_13_motion_tracks_fields_6(NULL, boss_last1_scene_angle_keys_68) },
    { boss_last1_scene_13_motion_tracks_fields_7(NULL, boss_last1_scene_angle_keys_69) },
    { boss_last1_scene_13_motion_tracks_fields_8(NULL, boss_last1_scene_angle_keys_70) },
    { boss_last1_scene_13_motion_tracks_fields_9(NULL, boss_last1_scene_angle_keys_71) },
    { boss_last1_scene_13_motion_tracks_fields_10(NULL, NULL) },
    { boss_last1_scene_13_motion_tracks_fields_11(NULL, boss_last1_scene_angle_keys_72) },
    { boss_last1_scene_13_motion_tracks_fields_12(NULL, boss_last1_scene_angle_keys_73) },
    { boss_last1_scene_13_motion_tracks_fields_13(NULL, boss_last1_scene_angle_keys_74) },
};

NJS_MOTION boss_last1_scene_motion_13 = {
#include "assets/boss_last1D/boss_last1_scene_motion_13.inc"
    boss_last1_scene_motion_13_fields_0(boss_last1_scene_13_motion_tracks)
};

NJS_MKEY_F boss_last1_scene_vector_keys_28[4] = {
ASSET_boss_last1_scene_vector_keys_28
};

NJS_MKEY_A boss_last1_scene_angle_keys_75[4] = {
ASSET_boss_last1_scene_angle_keys_75
};

NJS_MKEY_F boss_last1_scene_vector_keys_29[4] = {
ASSET_boss_last1_scene_vector_keys_29
};

NJS_MKEY_A boss_last1_scene_angle_keys_76[4] = {
ASSET_boss_last1_scene_angle_keys_76
};

NJS_MKEY_A boss_last1_scene_angle_keys_77[4] = {
ASSET_boss_last1_scene_angle_keys_77
};

NJS_MKEY_A boss_last1_scene_angle_keys_78[4] = {
ASSET_boss_last1_scene_angle_keys_78
};

NJS_MKEY_A boss_last1_scene_angle_keys_79[4] = {
ASSET_boss_last1_scene_angle_keys_79
};

NJS_MKEY_A boss_last1_scene_angle_keys_80[4] = {
ASSET_boss_last1_scene_angle_keys_80
};

NJS_MKEY_A boss_last1_scene_angle_keys_81[4] = {
ASSET_boss_last1_scene_angle_keys_81
};

NJS_MKEY_A boss_last1_scene_angle_keys_82[4] = {
ASSET_boss_last1_scene_angle_keys_82
};

NJS_MKEY_A boss_last1_scene_angle_keys_83[4] = {
ASSET_boss_last1_scene_angle_keys_83
};

NJS_MKEY_A boss_last1_scene_angle_keys_84[4] = {
ASSET_boss_last1_scene_angle_keys_84
};

NJS_MKEY_A boss_last1_scene_angle_keys_85[4] = {
ASSET_boss_last1_scene_angle_keys_85
};

NJS_MDATA2 boss_last1_scene_14_motion_tracks[14] = {
#include "assets/boss_last1D/boss_last1_scene_14_motion_tracks.inc"
    { boss_last1_scene_14_motion_tracks_fields_0(boss_last1_scene_vector_keys_28, boss_last1_scene_angle_keys_75) },
    { boss_last1_scene_14_motion_tracks_fields_1(boss_last1_scene_vector_keys_29, NULL) },
    { boss_last1_scene_14_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_scene_14_motion_tracks_fields_3(NULL, boss_last1_scene_angle_keys_76) },
    { boss_last1_scene_14_motion_tracks_fields_4(NULL, boss_last1_scene_angle_keys_77) },
    { boss_last1_scene_14_motion_tracks_fields_5(NULL, boss_last1_scene_angle_keys_78) },
    { boss_last1_scene_14_motion_tracks_fields_6(NULL, boss_last1_scene_angle_keys_79) },
    { boss_last1_scene_14_motion_tracks_fields_7(NULL, boss_last1_scene_angle_keys_80) },
    { boss_last1_scene_14_motion_tracks_fields_8(NULL, boss_last1_scene_angle_keys_81) },
    { boss_last1_scene_14_motion_tracks_fields_9(NULL, boss_last1_scene_angle_keys_82) },
    { boss_last1_scene_14_motion_tracks_fields_10(NULL, NULL) },
    { boss_last1_scene_14_motion_tracks_fields_11(NULL, boss_last1_scene_angle_keys_83) },
    { boss_last1_scene_14_motion_tracks_fields_12(NULL, boss_last1_scene_angle_keys_84) },
    { boss_last1_scene_14_motion_tracks_fields_13(NULL, boss_last1_scene_angle_keys_85) },
};

NJS_MOTION boss_last1_scene_motion_14 = {
#include "assets/boss_last1D/boss_last1_scene_motion_14.inc"
    boss_last1_scene_motion_14_fields_0(boss_last1_scene_14_motion_tracks)
};

NJS_MKEY_F boss_last1_scene_vector_keys_30[8] = {
ASSET_boss_last1_scene_vector_keys_30
};

NJS_MKEY_A boss_last1_scene_angle_keys_86[8] = {
ASSET_boss_last1_scene_angle_keys_86
};

NJS_MKEY_F boss_last1_scene_vector_keys_31[2] = {
ASSET_boss_last1_scene_vector_keys_31
};

NJS_MKEY_A boss_last1_scene_angle_keys_87[8] = {
ASSET_boss_last1_scene_angle_keys_87
};

NJS_MKEY_A boss_last1_scene_angle_keys_88[8] = {
ASSET_boss_last1_scene_angle_keys_88
};

NJS_MKEY_A boss_last1_scene_angle_keys_89[8] = {
ASSET_boss_last1_scene_angle_keys_89
};

NJS_MKEY_A boss_last1_scene_angle_keys_90[8] = {
ASSET_boss_last1_scene_angle_keys_90
};

NJS_MKEY_A boss_last1_scene_angle_keys_91[8] = {
ASSET_boss_last1_scene_angle_keys_91
};

NJS_MKEY_A boss_last1_scene_angle_keys_92[8] = {
ASSET_boss_last1_scene_angle_keys_92
};

NJS_MKEY_A boss_last1_scene_angle_keys_93[8] = {
ASSET_boss_last1_scene_angle_keys_93
};

NJS_MKEY_A boss_last1_scene_angle_keys_94[8] = {
ASSET_boss_last1_scene_angle_keys_94
};

NJS_MKEY_A boss_last1_scene_angle_keys_95[8] = {
ASSET_boss_last1_scene_angle_keys_95
};

NJS_MKEY_A boss_last1_scene_angle_keys_96[8] = {
ASSET_boss_last1_scene_angle_keys_96
};

NJS_MDATA2 boss_last1_scene_15_motion_tracks[14] = {
#include "assets/boss_last1D/boss_last1_scene_15_motion_tracks.inc"
    { boss_last1_scene_15_motion_tracks_fields_0(boss_last1_scene_vector_keys_30, boss_last1_scene_angle_keys_86) },
    { boss_last1_scene_15_motion_tracks_fields_1(NULL, NULL) },
    { boss_last1_scene_15_motion_tracks_fields_2(boss_last1_scene_vector_keys_31, NULL) },
    { boss_last1_scene_15_motion_tracks_fields_3(NULL, boss_last1_scene_angle_keys_87) },
    { boss_last1_scene_15_motion_tracks_fields_4(NULL, boss_last1_scene_angle_keys_88) },
    { boss_last1_scene_15_motion_tracks_fields_5(NULL, boss_last1_scene_angle_keys_89) },
    { boss_last1_scene_15_motion_tracks_fields_6(NULL, boss_last1_scene_angle_keys_90) },
    { boss_last1_scene_15_motion_tracks_fields_7(NULL, boss_last1_scene_angle_keys_91) },
    { boss_last1_scene_15_motion_tracks_fields_8(NULL, boss_last1_scene_angle_keys_92) },
    { boss_last1_scene_15_motion_tracks_fields_9(NULL, boss_last1_scene_angle_keys_93) },
    { boss_last1_scene_15_motion_tracks_fields_10(NULL, NULL) },
    { boss_last1_scene_15_motion_tracks_fields_11(NULL, boss_last1_scene_angle_keys_94) },
    { boss_last1_scene_15_motion_tracks_fields_12(NULL, boss_last1_scene_angle_keys_95) },
    { boss_last1_scene_15_motion_tracks_fields_13(NULL, boss_last1_scene_angle_keys_96) },
};

NJS_MOTION boss_last1_scene_motion_15 = {
#include "assets/boss_last1D/boss_last1_scene_motion_15.inc"
    boss_last1_scene_motion_15_fields_0(boss_last1_scene_15_motion_tracks)
};

NJS_MKEY_F boss_last1_scene_vector_keys_32[4] = {
ASSET_boss_last1_scene_vector_keys_32
};

NJS_MKEY_A boss_last1_scene_angle_keys_97[4] = {
ASSET_boss_last1_scene_angle_keys_97
};

NJS_MKEY_F boss_last1_scene_vector_keys_33[4] = {
ASSET_boss_last1_scene_vector_keys_33
};

NJS_MKEY_A boss_last1_scene_angle_keys_98[4] = {
ASSET_boss_last1_scene_angle_keys_98
};

NJS_MKEY_A boss_last1_scene_angle_keys_99[4] = {
ASSET_boss_last1_scene_angle_keys_99
};

NJS_MKEY_A boss_last1_scene_angle_keys_100[4] = {
ASSET_boss_last1_scene_angle_keys_100
};

NJS_MKEY_A boss_last1_scene_angle_keys_101[4] = {
ASSET_boss_last1_scene_angle_keys_101
};

NJS_MKEY_A boss_last1_scene_angle_keys_102[4] = {
ASSET_boss_last1_scene_angle_keys_102
};

NJS_MKEY_A boss_last1_scene_angle_keys_103[4] = {
ASSET_boss_last1_scene_angle_keys_103
};

NJS_MKEY_A boss_last1_scene_angle_keys_104[4] = {
ASSET_boss_last1_scene_angle_keys_104
};

NJS_MKEY_A boss_last1_scene_angle_keys_105[4] = {
ASSET_boss_last1_scene_angle_keys_105
};

NJS_MDATA2 boss_last1_scene_16_motion_tracks[14] = {
#include "assets/boss_last1D/boss_last1_scene_16_motion_tracks.inc"
    { boss_last1_scene_16_motion_tracks_fields_0(boss_last1_scene_vector_keys_32, boss_last1_scene_angle_keys_97) },
    { boss_last1_scene_16_motion_tracks_fields_1(boss_last1_scene_vector_keys_33, NULL) },
    { boss_last1_scene_16_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_scene_16_motion_tracks_fields_3(NULL, boss_last1_scene_angle_keys_98) },
    { boss_last1_scene_16_motion_tracks_fields_4(NULL, boss_last1_scene_angle_keys_99) },
    { boss_last1_scene_16_motion_tracks_fields_5(NULL, boss_last1_scene_angle_keys_100) },
    { boss_last1_scene_16_motion_tracks_fields_6(NULL, boss_last1_scene_angle_keys_101) },
    { boss_last1_scene_16_motion_tracks_fields_7(NULL, boss_last1_scene_angle_keys_102) },
    { boss_last1_scene_16_motion_tracks_fields_8(NULL, NULL) },
    { boss_last1_scene_16_motion_tracks_fields_9(NULL, NULL) },
    { boss_last1_scene_16_motion_tracks_fields_10(NULL, NULL) },
    { boss_last1_scene_16_motion_tracks_fields_11(NULL, boss_last1_scene_angle_keys_103) },
    { boss_last1_scene_16_motion_tracks_fields_12(NULL, boss_last1_scene_angle_keys_104) },
    { boss_last1_scene_16_motion_tracks_fields_13(NULL, boss_last1_scene_angle_keys_105) },
};

NJS_MOTION boss_last1_scene_motion_16 = {
#include "assets/boss_last1D/boss_last1_scene_motion_16.inc"
    boss_last1_scene_motion_16_fields_0(boss_last1_scene_16_motion_tracks)
};

NJS_MKEY_F boss_last1_scene_vector_keys_34[13] = {
ASSET_boss_last1_scene_vector_keys_34
};

NJS_MKEY_A boss_last1_scene_angle_keys_106[13] = {
ASSET_boss_last1_scene_angle_keys_106
};

NJS_MKEY_F boss_last1_scene_vector_keys_35[13] = {
ASSET_boss_last1_scene_vector_keys_35
};

NJS_MKEY_A boss_last1_scene_angle_keys_107[13] = {
ASSET_boss_last1_scene_angle_keys_107
};

NJS_MKEY_A boss_last1_scene_angle_keys_108[13] = {
ASSET_boss_last1_scene_angle_keys_108
};

NJS_MKEY_A boss_last1_scene_angle_keys_109[13] = {
ASSET_boss_last1_scene_angle_keys_109
};

NJS_MKEY_A boss_last1_scene_angle_keys_110[13] = {
ASSET_boss_last1_scene_angle_keys_110
};

NJS_MKEY_A boss_last1_scene_angle_keys_111[13] = {
ASSET_boss_last1_scene_angle_keys_111
};

NJS_MKEY_A boss_last1_scene_angle_keys_112[13] = {
ASSET_boss_last1_scene_angle_keys_112
};

NJS_MKEY_A boss_last1_scene_angle_keys_113[13] = {
ASSET_boss_last1_scene_angle_keys_113
};

NJS_MKEY_F boss_last1_scene_vector_keys_36[3] = {
ASSET_boss_last1_scene_vector_keys_36
};

NJS_MKEY_A boss_last1_scene_angle_keys_114[13] = {
ASSET_boss_last1_scene_angle_keys_114
};

NJS_MKEY_A boss_last1_scene_angle_keys_115[13] = {
ASSET_boss_last1_scene_angle_keys_115
};

NJS_MKEY_A boss_last1_scene_angle_keys_116[13] = {
ASSET_boss_last1_scene_angle_keys_116
};

NJS_MDATA2 boss_last1_scene_17_motion_tracks[14] = {
#include "assets/boss_last1D/boss_last1_scene_17_motion_tracks.inc"
    { boss_last1_scene_17_motion_tracks_fields_0(boss_last1_scene_vector_keys_34, boss_last1_scene_angle_keys_106) },
    { boss_last1_scene_17_motion_tracks_fields_1(boss_last1_scene_vector_keys_35, NULL) },
    { boss_last1_scene_17_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_scene_17_motion_tracks_fields_3(NULL, boss_last1_scene_angle_keys_107) },
    { boss_last1_scene_17_motion_tracks_fields_4(NULL, boss_last1_scene_angle_keys_108) },
    { boss_last1_scene_17_motion_tracks_fields_5(NULL, boss_last1_scene_angle_keys_109) },
    { boss_last1_scene_17_motion_tracks_fields_6(NULL, boss_last1_scene_angle_keys_110) },
    { boss_last1_scene_17_motion_tracks_fields_7(NULL, boss_last1_scene_angle_keys_111) },
    { boss_last1_scene_17_motion_tracks_fields_8(NULL, boss_last1_scene_angle_keys_112) },
    { boss_last1_scene_17_motion_tracks_fields_9(NULL, boss_last1_scene_angle_keys_113) },
    { boss_last1_scene_17_motion_tracks_fields_10(boss_last1_scene_vector_keys_36, NULL) },
    { boss_last1_scene_17_motion_tracks_fields_11(NULL, boss_last1_scene_angle_keys_114) },
    { boss_last1_scene_17_motion_tracks_fields_12(NULL, boss_last1_scene_angle_keys_115) },
    { boss_last1_scene_17_motion_tracks_fields_13(NULL, boss_last1_scene_angle_keys_116) },
};

NJS_MOTION boss_last1_scene_motion_17 = {
#include "assets/boss_last1D/boss_last1_scene_motion_17.inc"
    boss_last1_scene_motion_17_fields_0(boss_last1_scene_17_motion_tracks)
};

NJS_MKEY_F boss_last1_scene_vector_keys_37[9] = {
ASSET_boss_last1_scene_vector_keys_37
};

NJS_MKEY_A boss_last1_scene_angle_keys_117[9] = {
ASSET_boss_last1_scene_angle_keys_117
};

NJS_MKEY_F boss_last1_scene_vector_keys_38[9] = {
ASSET_boss_last1_scene_vector_keys_38
};

NJS_MKEY_A boss_last1_scene_angle_keys_118[9] = {
ASSET_boss_last1_scene_angle_keys_118
};

NJS_MKEY_A boss_last1_scene_angle_keys_119[9] = {
ASSET_boss_last1_scene_angle_keys_119
};

NJS_MKEY_A boss_last1_scene_angle_keys_120[9] = {
ASSET_boss_last1_scene_angle_keys_120
};

NJS_MKEY_A boss_last1_scene_angle_keys_121[9] = {
ASSET_boss_last1_scene_angle_keys_121
};

NJS_MKEY_A boss_last1_scene_angle_keys_122[9] = {
ASSET_boss_last1_scene_angle_keys_122
};

NJS_MKEY_A boss_last1_scene_angle_keys_123[9] = {
ASSET_boss_last1_scene_angle_keys_123
};

NJS_MKEY_A boss_last1_scene_angle_keys_124[9] = {
ASSET_boss_last1_scene_angle_keys_124
};

NJS_MKEY_F boss_last1_scene_vector_keys_39[9] = {
ASSET_boss_last1_scene_vector_keys_39
};

NJS_MKEY_A boss_last1_scene_angle_keys_125[9] = {
ASSET_boss_last1_scene_angle_keys_125
};

NJS_MKEY_A boss_last1_scene_angle_keys_126[9] = {
ASSET_boss_last1_scene_angle_keys_126
};

NJS_MKEY_A boss_last1_scene_angle_keys_127[9] = {
ASSET_boss_last1_scene_angle_keys_127
};

NJS_MDATA2 boss_last1_scene_18_motion_tracks[14] = {
#include "assets/boss_last1D/boss_last1_scene_18_motion_tracks.inc"
    { boss_last1_scene_18_motion_tracks_fields_0(boss_last1_scene_vector_keys_37, boss_last1_scene_angle_keys_117) },
    { boss_last1_scene_18_motion_tracks_fields_1(boss_last1_scene_vector_keys_38, NULL) },
    { boss_last1_scene_18_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_scene_18_motion_tracks_fields_3(NULL, boss_last1_scene_angle_keys_118) },
    { boss_last1_scene_18_motion_tracks_fields_4(NULL, boss_last1_scene_angle_keys_119) },
    { boss_last1_scene_18_motion_tracks_fields_5(NULL, boss_last1_scene_angle_keys_120) },
    { boss_last1_scene_18_motion_tracks_fields_6(NULL, boss_last1_scene_angle_keys_121) },
    { boss_last1_scene_18_motion_tracks_fields_7(NULL, boss_last1_scene_angle_keys_122) },
    { boss_last1_scene_18_motion_tracks_fields_8(NULL, boss_last1_scene_angle_keys_123) },
    { boss_last1_scene_18_motion_tracks_fields_9(NULL, boss_last1_scene_angle_keys_124) },
    { boss_last1_scene_18_motion_tracks_fields_10(boss_last1_scene_vector_keys_39, NULL) },
    { boss_last1_scene_18_motion_tracks_fields_11(NULL, boss_last1_scene_angle_keys_125) },
    { boss_last1_scene_18_motion_tracks_fields_12(NULL, boss_last1_scene_angle_keys_126) },
    { boss_last1_scene_18_motion_tracks_fields_13(NULL, boss_last1_scene_angle_keys_127) },
};

NJS_MOTION boss_last1_scene_motion_18 = {
#include "assets/boss_last1D/boss_last1_scene_motion_18.inc"
    boss_last1_scene_motion_18_fields_0(boss_last1_scene_18_motion_tracks)
};

NJS_MKEY_F boss_last1_scene_vector_keys_40[5] = {
ASSET_boss_last1_scene_vector_keys_40
};

NJS_MKEY_A boss_last1_scene_angle_keys_128[5] = {
ASSET_boss_last1_scene_angle_keys_128
};

NJS_MKEY_F boss_last1_scene_vector_keys_41[5] = {
ASSET_boss_last1_scene_vector_keys_41
};

NJS_MKEY_A boss_last1_scene_angle_keys_129[5] = {
ASSET_boss_last1_scene_angle_keys_129
};

NJS_MKEY_A boss_last1_scene_angle_keys_130[5] = {
ASSET_boss_last1_scene_angle_keys_130
};

NJS_MKEY_A boss_last1_scene_angle_keys_131[5] = {
ASSET_boss_last1_scene_angle_keys_131
};

NJS_MKEY_A boss_last1_scene_angle_keys_132[5] = {
ASSET_boss_last1_scene_angle_keys_132
};

NJS_MKEY_A boss_last1_scene_angle_keys_133[5] = {
ASSET_boss_last1_scene_angle_keys_133
};

NJS_MKEY_A boss_last1_scene_angle_keys_134[5] = {
ASSET_boss_last1_scene_angle_keys_134
};

NJS_MKEY_A boss_last1_scene_angle_keys_135[5] = {
ASSET_boss_last1_scene_angle_keys_135
};

NJS_MKEY_A boss_last1_scene_angle_keys_136[5] = {
ASSET_boss_last1_scene_angle_keys_136
};

NJS_MDATA2 boss_last1_scene_19_motion_tracks[14] = {
#include "assets/boss_last1D/boss_last1_scene_19_motion_tracks.inc"
    { boss_last1_scene_19_motion_tracks_fields_0(boss_last1_scene_vector_keys_40, boss_last1_scene_angle_keys_128) },
    { boss_last1_scene_19_motion_tracks_fields_1(boss_last1_scene_vector_keys_41, NULL) },
    { boss_last1_scene_19_motion_tracks_fields_2(NULL, NULL) },
    { boss_last1_scene_19_motion_tracks_fields_3(NULL, boss_last1_scene_angle_keys_129) },
    { boss_last1_scene_19_motion_tracks_fields_4(NULL, boss_last1_scene_angle_keys_130) },
    { boss_last1_scene_19_motion_tracks_fields_5(NULL, boss_last1_scene_angle_keys_131) },
    { boss_last1_scene_19_motion_tracks_fields_6(NULL, boss_last1_scene_angle_keys_132) },
    { boss_last1_scene_19_motion_tracks_fields_7(NULL, boss_last1_scene_angle_keys_133) },
    { boss_last1_scene_19_motion_tracks_fields_8(NULL, NULL) },
    { boss_last1_scene_19_motion_tracks_fields_9(NULL, NULL) },
    { boss_last1_scene_19_motion_tracks_fields_10(NULL, NULL) },
    { boss_last1_scene_19_motion_tracks_fields_11(NULL, boss_last1_scene_angle_keys_134) },
    { boss_last1_scene_19_motion_tracks_fields_12(NULL, boss_last1_scene_angle_keys_135) },
    { boss_last1_scene_19_motion_tracks_fields_13(NULL, boss_last1_scene_angle_keys_136) },
};

NJS_MOTION boss_last1_scene_motion_19 = {
#include "assets/boss_last1D/boss_last1_scene_motion_19.inc"
    boss_last1_scene_motion_19_fields_0(boss_last1_scene_19_motion_tracks)
};

#include "assets/boss_last1D/ai_enemy_collision_shapes.inc"

#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <OBJECT/enemy_motion_entry_gc.h>

extern NJS_CNK_MODEL boss_last1_scene_26_model;
extern NJS_CNK_MODEL boss_last1_scene_27_model;
extern NJS_CNK_MODEL boss_last1_scene_28_model;
extern NJS_CNK_MODEL boss_last1_scene_29_model;
extern NJS_CNK_MODEL boss_last1_scene_30_model;
extern NJS_CNK_MODEL boss_last1_scene_31_model;
extern NJS_CNK_MODEL boss_last1_scene_32_model;
extern NJS_CNK_MODEL boss_last1_scene_33_model;
extern NJS_CNK_MODEL boss_last1_scene_34_model;
extern NJS_CNK_MODEL boss_last1_scene_35_model;
extern NJS_CNK_MODEL boss_last1_scene_36_model;
extern NJS_CNK_MODEL boss_last1_scene_model_07;
extern NJS_CNK_MODEL boss_last1_scene_37_model;
extern NJS_CNK_MODEL boss_last1_scene_model_08;
extern NJS_MOTION boss_last1_scene_motion_07;
extern NJS_MOTION boss_last1_scene_motion_08;
extern NJS_MOTION boss_last1_scene_motion_09;
extern NJS_MOTION boss_last1_scene_motion_10;
extern NJS_MOTION boss_last1_scene_motion_11;
extern NJS_MOTION boss_last1_scene_motion_12;
extern NJS_MOTION boss_last1_scene_motion_13;
extern NJS_MOTION boss_last1_scene_motion_14;
extern NJS_MOTION boss_last1_scene_motion_15;
extern NJS_MOTION boss_last1_scene_motion_16;
extern NJS_MOTION boss_last1_scene_motion_17;
extern NJS_MOTION boss_last1_scene_motion_18;
extern NJS_MOTION boss_last1_scene_motion_19;

CCL_INFO ai_enemy_collision_shapes[4] = {
ASSET_ai_enemy_collision_shapes
};

NJS_CNK_MODEL *ai_enemy_chunk_model_pointers[16] = {
#include "assets/boss_last1D/ai_enemy_chunk_model_pointers.inc"
    ai_enemy_chunk_model_pointers_fields_0(&boss_last1_scene_26_model, &boss_last1_scene_27_model, &boss_last1_scene_28_model, &boss_last1_scene_29_model, &boss_last1_scene_30_model, &boss_last1_scene_31_model, &boss_last1_scene_32_model, &boss_last1_scene_33_model, &boss_last1_scene_34_model, &boss_last1_scene_27_model, &boss_last1_scene_35_model, &boss_last1_scene_36_model, &boss_last1_scene_model_07, &boss_last1_scene_37_model, &boss_last1_scene_model_08),
};

GC_GolemMotionEntry ai_enemy_resource_descriptor[17] = {
#include "assets/boss_last1D/ai_enemy_resource_descriptor.inc"
    { ai_enemy_resource_descriptor_fields_0(&boss_last1_scene_motion_07) },
    { ai_enemy_resource_descriptor_fields_1(&boss_last1_scene_motion_17) },
    { ai_enemy_resource_descriptor_fields_2(&boss_last1_scene_motion_17) },
    { ai_enemy_resource_descriptor_fields_3(&boss_last1_scene_motion_16) },
    { ai_enemy_resource_descriptor_fields_4(&boss_last1_scene_motion_16) },
    { ai_enemy_resource_descriptor_fields_5(&boss_last1_scene_motion_08) },
    { ai_enemy_resource_descriptor_fields_6(&boss_last1_scene_motion_19) },
    { ai_enemy_resource_descriptor_fields_7(&boss_last1_scene_motion_18) },
    { ai_enemy_resource_descriptor_fields_8(&boss_last1_scene_motion_10) },
    { ai_enemy_resource_descriptor_fields_9(&boss_last1_scene_motion_10) },
    { ai_enemy_resource_descriptor_fields_10(&boss_last1_scene_motion_09) },
    { ai_enemy_resource_descriptor_fields_11(&boss_last1_scene_motion_12) },
    { ai_enemy_resource_descriptor_fields_12(&boss_last1_scene_motion_11) },
    { ai_enemy_resource_descriptor_fields_13(&boss_last1_scene_motion_11) },
    { ai_enemy_resource_descriptor_fields_14(&boss_last1_scene_motion_13) },
    { ai_enemy_resource_descriptor_fields_15(&boss_last1_scene_motion_14) },
    { ai_enemy_resource_descriptor_fields_16(&boss_last1_scene_motion_15) },
};
