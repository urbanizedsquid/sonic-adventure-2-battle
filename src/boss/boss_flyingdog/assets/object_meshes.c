#include "assets/boss_fdogD/object_meshes.inc"

char flying_dog_bs0_body1_label[10] __attribute__((aligned(4))) = "bs0_body1";
char flying_dog_bs0_cpit0_label[10] __attribute__((aligned(4))) = "bs0_cpit0";
char flying_dog_bs0_leg0_label[9] __attribute__((aligned(4))) = "bs0_leg0";
char flying_dog_bs0_leg1_label[9] __attribute__((aligned(4))) = "bs0_leg1";
char flying_dog_bs0_leg2_label[9] __attribute__((aligned(4))) = "bs0_leg2";
char flying_dog_bs0_leg3_label[9] __attribute__((aligned(4))) = "bs0_leg3";

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkDiffuseStream18;
size_assert(CnkDiffuseStream18,300);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
size_assert(CnkNormalStream34,828);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[72];
    Uint32 end;
} CnkNormalStream72;
size_assert(CnkNormalStream72,1740);
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[52];
    Uint32 end;
} CnkPositionStream52;
size_assert(CnkPositionStream52,636);
extern char Bs0Leg4TextureName[9];
extern char Bs0Leg5TextureName[9];
extern char Bs0Mg0TextureName[8];
extern char Bs0Mgun0TextureName[10];
extern char Bs0Ml0TextureName[8];
extern char Bs0Ml1TextureName[8];
extern char Bs0Ml2TextureName[8];
extern char Bs0Ml3TextureName[8];
extern char Bs0Ml4TextureName[8];
extern char Bs0Ml5TextureName[8];
extern char Bs0Ml6TextureName[8];
extern char Bs0Ms0TextureName[8];
extern char Bs0Ms10TextureName[9];
extern char Bs0Plt0TextureName[9];
extern char Bs0Prt0TextureName[9];
extern char Bs0Prt1TextureName[9];
extern char Bs0Prt2TextureName[9];
extern char flying_dog_gun_logo001_label_4[12];
extern char RefSkydTextureName[9];
extern NJS_TEXNAME flying_dog_object_meshes_texture_names_1[26];
extern NJS_TEXLIST GroboTextures;
extern char Jet1TextureName[5];
extern char E102newbeamTextureName[12];
extern char C6Ht16TextureName[8];
extern NJS_TEXNAME flying_dog_object_meshes_texture_list_1_names[3];
extern NJS_TEXLIST flying_dog_object_meshes_texture_list_1;
extern NJS_TEXNAME flying_dog_object_meshes_texture_list_2_names[1];
extern NJS_TEXLIST flying_dog_object_meshes_texture_list_2;
extern Sint16 flying_dog_object_meshes_chunk_model_1_polygon_list[183];
extern CnkNormalStream34 flying_dog_object_meshes_vertex_list_1;
extern NJS_CNK_MODEL flying_dog_object_meshes_chunk_model_1;
extern NJS_CNK_OBJECT GroboMissileModel;
extern Sint16 flying_dog_object_meshes_chunk_object_model_polygon_list[281];
extern CnkPositionStream52 flying_dog_object_meshes_vertex_list_2;
extern NJS_CNK_MODEL flying_dog_object_meshes_chunk_object_model;
extern NJS_CNK_OBJECT flying_dog_object_meshes_chunk_object;
extern Sint16 flying_dog_object_meshes_chunk_model_3_polygon_list[35];
extern CnkDiffuseStream18 flying_dog_object_meshes_vertex_list_3;
extern NJS_CNK_MODEL flying_dog_object_meshes_chunk_model_3;
extern NJS_CNK_OBJECT shared_grobo_missile_models_chunk_objects_1;
extern Sint16 flying_dog_object_meshes_chunk_model_4_polygon_list[35];
extern CnkDiffuseStream18 flying_dog_object_meshes_vertex_list_4;
extern NJS_CNK_MODEL flying_dog_object_meshes_chunk_model_4;
extern NJS_CNK_OBJECT shared_grobo_missile_models_chunk_objects_2;
extern Sint16 flying_dog_object_meshes_chunk_model_5_polygon_list[35];
extern CnkDiffuseStream18 flying_dog_object_meshes_vertex_list_5;
extern NJS_CNK_MODEL flying_dog_object_meshes_chunk_model_5;
extern NJS_CNK_OBJECT shared_grobo_missile_models_chunk_objects_3;
extern char BsspecF6TextureName[10];
extern char TitleF6a0TextureName[11];
extern char TitleF6a1TextureName[11];
extern char TitleF6b0TextureName[11];
extern char TitleF6b1TextureName[11];
extern char TitleF6c0TextureName[11];
extern char TitleF6c1TextureName[11];
extern char TitleF6d0TextureName[11];
extern char TitleF6d1TextureName[11];
extern NJS_TEXNAME flying_dog_object_meshes_texture_list_3_names[9];
extern NJS_TEXLIST flying_dog_object_meshes_texture_list_3;
extern char BsspecB3TextureName[10];
extern char TitleB3a0TextureName[11];
extern char TitleB3a1TextureName[11];
extern char TitleB3b0TextureName[11];
extern char TitleB3b1TextureName[11];
extern char TitleB3c0TextureName[11];
extern char TitleB3c1TextureName[11];
extern char TitleB3d0TextureName[11];
extern char TitleB3d1TextureName[11];
extern NJS_TEXNAME flying_dog_object_meshes_texture_list_4_names[9];
extern NJS_TEXLIST flying_dog_object_meshes_texture_list_4;
extern char BsspecR1TextureName[10];
extern char TitleR1a0TextureName[11];
extern char TitleR1a1TextureName[11];
extern char TitleR1b0TextureName[11];
extern char TitleR1b1TextureName[11];
extern char TitleR1c0TextureName[11];
extern char TitleR1c1TextureName[11];
extern char TitleR1d0TextureName[11];
extern char TitleR1d1TextureName[11];
extern NJS_TEXNAME flying_dog_object_meshes_texture_list_5_names[9];
extern NJS_TEXLIST flying_dog_object_meshes_texture_list_5;
extern char Moji1TextureName[7];
extern char Moji3TextureName[7];
extern char Moji6TextureName[7];
extern char MojiBTextureName[7];
extern char MojiDTextureName[7];
extern char MojiFTextureName[7];
extern char MojiGTextureName[7];
extern char MojiHTextureName[7];
extern char MojiITextureName[7];
extern char MojiLTextureName[7];
extern char MojiNTextureName[7];
extern char MojiOTextureName[7];
extern char MojiRTextureName[7];
extern char MojiSTextureName[7];
extern char MojiTTextureName[7];
extern char MojiYTextureName[7];
extern char MojiXtTextureName[8];
extern char MojiXxTextureName[8];
extern char MojiATextureName[7];
extern NJS_TEXNAME flying_dog_object_meshes_texture_list_6_names[19];
extern NJS_TEXLIST flying_dog_object_meshes_texture_list_6;
extern char Lockon01TextureName[9];
extern char Lockon02TextureName[9];
extern char Lockon03TextureName[9];
extern char ShotEff01TextureName[11];
extern char ShotEff02TextureName[11];
extern char ShotEff03TextureName[11];
extern NJS_TEXNAME flying_dog_object_meshes_texture_names_8[6];
extern NJS_TEXLIST shared_object_meshes_texture_list;
extern Sint16 flying_dog_object_meshes_chunk_model_6_polygon_list[657];
extern CnkNormalStream72 flying_dog_object_meshes_vertex_list_6;
extern NJS_CNK_MODEL flying_dog_object_meshes_chunk_model_6;
extern char flying_dog_bs0_body0_label[10];
extern char flying_dog_bs0_body1_label[10];
extern char flying_dog_bs0_cpit0_label[10];
extern char flying_dog_bs0_leg0_label[9];
extern char flying_dog_bs0_leg1_label[9];
extern char flying_dog_bs0_leg2_label[9];
extern char flying_dog_bs0_leg3_label[9];

char Bs0Leg4TextureName[9] __attribute__((aligned(4))) = "bs0_leg4";

char Bs0Leg5TextureName[9] __attribute__((aligned(4))) = "bs0_leg5";

char Bs0Mg0TextureName[8] __attribute__((aligned(4))) = "bs0_mg0";

char Bs0Mgun0TextureName[10] __attribute__((aligned(4))) = "bs0_mgun0";

char Bs0Ml0TextureName[8] __attribute__((aligned(4))) = "bs0_ml0";

char Bs0Ml1TextureName[8] __attribute__((aligned(4))) = "bs0_ml1";

char Bs0Ml2TextureName[8] __attribute__((aligned(4))) = "bs0_ml2";

char Bs0Ml3TextureName[8] __attribute__((aligned(4))) = "bs0_ml3";

char Bs0Ml4TextureName[8] __attribute__((aligned(4))) = "bs0_ml4";

char Bs0Ml5TextureName[8] __attribute__((aligned(4))) = "bs0_ml5";

char Bs0Ml6TextureName[8] __attribute__((aligned(4))) = "bs0_ml6";

char Bs0Ms0TextureName[8] __attribute__((aligned(4))) = "bs0_ms0";

char Bs0Ms10TextureName[9] __attribute__((aligned(4))) = "bs0_ms10";

char Bs0Plt0TextureName[9] __attribute__((aligned(4))) = "bs0_plt0";

char Bs0Prt0TextureName[9] __attribute__((aligned(4))) = "bs0_prt0";

char Bs0Prt1TextureName[9] __attribute__((aligned(4))) = "bs0_prt1";

char Bs0Prt2TextureName[9] __attribute__((aligned(4))) = "bs0_prt2";

char flying_dog_gun_logo001_label_4[12] __attribute__((aligned(4))) = "gun_logo001";

char RefSkydTextureName[9] __attribute__((aligned(4))) = "ref_skyd";

NJS_TEXNAME flying_dog_object_meshes_texture_names_1[26] = {
#include "assets/boss_fdogD/flying_dog_object_meshes_texture_names_1.inc"
    { flying_dog_object_meshes_texture_names_1_fields_0(flying_dog_bs0_body0_label) },
    { flying_dog_object_meshes_texture_names_1_fields_1(flying_dog_bs0_body1_label) },
    { flying_dog_object_meshes_texture_names_1_fields_2(flying_dog_bs0_cpit0_label) },
    { flying_dog_object_meshes_texture_names_1_fields_3(flying_dog_bs0_leg0_label) },
    { flying_dog_object_meshes_texture_names_1_fields_4(flying_dog_bs0_leg1_label) },
    { flying_dog_object_meshes_texture_names_1_fields_5(flying_dog_bs0_leg2_label) },
    { flying_dog_object_meshes_texture_names_1_fields_6(flying_dog_bs0_leg3_label) },
    { flying_dog_object_meshes_texture_names_1_fields_7(Bs0Leg4TextureName) },
    { flying_dog_object_meshes_texture_names_1_fields_8(Bs0Leg5TextureName) },
    { flying_dog_object_meshes_texture_names_1_fields_9(Bs0Mg0TextureName) },
    { flying_dog_object_meshes_texture_names_1_fields_10(Bs0Mgun0TextureName) },
    { flying_dog_object_meshes_texture_names_1_fields_11(Bs0Ml0TextureName) },
    { flying_dog_object_meshes_texture_names_1_fields_12(Bs0Ml1TextureName) },
    { flying_dog_object_meshes_texture_names_1_fields_13(Bs0Ml2TextureName) },
    { flying_dog_object_meshes_texture_names_1_fields_14(Bs0Ml3TextureName) },
    { flying_dog_object_meshes_texture_names_1_fields_15(Bs0Ml4TextureName) },
    { flying_dog_object_meshes_texture_names_1_fields_16(Bs0Ml5TextureName) },
    { flying_dog_object_meshes_texture_names_1_fields_17(Bs0Ml6TextureName) },
    { flying_dog_object_meshes_texture_names_1_fields_18(Bs0Ms0TextureName) },
    { flying_dog_object_meshes_texture_names_1_fields_19(Bs0Ms10TextureName) },
    { flying_dog_object_meshes_texture_names_1_fields_20(Bs0Plt0TextureName) },
    { flying_dog_object_meshes_texture_names_1_fields_21(Bs0Prt0TextureName) },
    { flying_dog_object_meshes_texture_names_1_fields_22(Bs0Prt1TextureName) },
    { flying_dog_object_meshes_texture_names_1_fields_23(Bs0Prt2TextureName) },
    { flying_dog_object_meshes_texture_names_1_fields_24(flying_dog_gun_logo001_label_4) },
    { flying_dog_object_meshes_texture_names_1_fields_25(RefSkydTextureName) },
};

NJS_TEXLIST GroboTextures = {
#include "assets/boss_fdogD/GroboTextures.inc"
    GroboTextures_fields_0(flying_dog_object_meshes_texture_names_1)
};

char Jet1TextureName[5] __attribute__((aligned(4))) = "jet1";

char E102newbeamTextureName[12] __attribute__((aligned(4))) = "e102newbeam";

char C6Ht16TextureName[8] __attribute__((aligned(4))) = "c6_ht16";

NJS_TEXNAME flying_dog_object_meshes_texture_list_1_names[3] = {
#include "assets/boss_fdogD/flying_dog_object_meshes_texture_list_1_names.inc"
    { flying_dog_object_meshes_texture_list_1_names_fields_0(Jet1TextureName) },
    { flying_dog_object_meshes_texture_list_1_names_fields_1(E102newbeamTextureName) },
    { flying_dog_object_meshes_texture_list_1_names_fields_2(C6Ht16TextureName) },
};

NJS_TEXLIST flying_dog_object_meshes_texture_list_1 = {
#include "assets/boss_fdogD/flying_dog_object_meshes_texture_list_1.inc"
    flying_dog_object_meshes_texture_list_1_fields_0(flying_dog_object_meshes_texture_list_1_names)
};

NJS_TEXNAME flying_dog_object_meshes_texture_list_2_names[1] = {
#include "assets/boss_fdogD/flying_dog_object_meshes_texture_list_2_names.inc"
    { flying_dog_object_meshes_texture_list_2_names_fields_0(Jet1TextureName) },
};

NJS_TEXLIST flying_dog_object_meshes_texture_list_2 = {
#include "assets/boss_fdogD/flying_dog_object_meshes_texture_list_2.inc"
    flying_dog_object_meshes_texture_list_2_fields_0(flying_dog_object_meshes_texture_list_2_names)
};

Sint16 flying_dog_object_meshes_chunk_model_1_polygon_list[183] = {
ASSET_flying_dog_object_meshes_chunk_model_1_polygon_list
};

CnkNormalStream34 flying_dog_object_meshes_vertex_list_1 = {
ASSET_flying_dog_object_meshes_vertex_list_1
};

NJS_CNK_MODEL flying_dog_object_meshes_chunk_model_1 = {
#include "assets/boss_fdogD/flying_dog_object_meshes_chunk_model_1.inc"
    flying_dog_object_meshes_chunk_model_1_fields_0((Sint32*)&flying_dog_object_meshes_vertex_list_1, flying_dog_object_meshes_chunk_model_1_polygon_list)
};

NJS_CNK_OBJECT GroboMissileModel = {
#include "assets/boss_fdogD/GroboMissileModel.inc"
    GroboMissileModel_fields_0(&flying_dog_object_meshes_chunk_model_1, NULL, NULL)
};

Sint16 flying_dog_object_meshes_chunk_object_model_polygon_list[281] = {
ASSET_flying_dog_object_meshes_chunk_object_model_polygon_list
};

CnkPositionStream52 flying_dog_object_meshes_vertex_list_2 = {
ASSET_flying_dog_object_meshes_vertex_list_2
};

NJS_CNK_MODEL flying_dog_object_meshes_chunk_object_model = {
#include "assets/boss_fdogD/flying_dog_object_meshes_chunk_object_model.inc"
    flying_dog_object_meshes_chunk_object_model_fields_0((Sint32*)&flying_dog_object_meshes_vertex_list_2, flying_dog_object_meshes_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT flying_dog_object_meshes_chunk_object = {
#include "assets/boss_fdogD/flying_dog_object_meshes_chunk_object.inc"
    flying_dog_object_meshes_chunk_object_fields_0(&flying_dog_object_meshes_chunk_object_model, NULL, NULL)
};

Sint16 flying_dog_object_meshes_chunk_model_3_polygon_list[35] = {
ASSET_flying_dog_object_meshes_chunk_model_3_polygon_list
};

CnkDiffuseStream18 flying_dog_object_meshes_vertex_list_3 = {
ASSET_flying_dog_object_meshes_vertex_list_3
};

NJS_CNK_MODEL flying_dog_object_meshes_chunk_model_3 = {
#include "assets/boss_fdogD/flying_dog_object_meshes_chunk_model_3.inc"
    flying_dog_object_meshes_chunk_model_3_fields_0((Sint32*)&flying_dog_object_meshes_vertex_list_3, flying_dog_object_meshes_chunk_model_3_polygon_list)
};

NJS_CNK_OBJECT shared_grobo_missile_models_chunk_objects_1 = {
#include "assets/boss_fdogD/shared_grobo_missile_models_chunk_objects_1.inc"
    shared_grobo_missile_models_chunk_objects_1_fields_0(&flying_dog_object_meshes_chunk_model_3, NULL, NULL)
};

Sint16 flying_dog_object_meshes_chunk_model_4_polygon_list[35] = {
ASSET_flying_dog_object_meshes_chunk_model_4_polygon_list
};

CnkDiffuseStream18 flying_dog_object_meshes_vertex_list_4 = {
ASSET_flying_dog_object_meshes_vertex_list_4
};

NJS_CNK_MODEL flying_dog_object_meshes_chunk_model_4 = {
#include "assets/boss_fdogD/flying_dog_object_meshes_chunk_model_4.inc"
    flying_dog_object_meshes_chunk_model_4_fields_0((Sint32*)&flying_dog_object_meshes_vertex_list_4, flying_dog_object_meshes_chunk_model_4_polygon_list)
};

NJS_CNK_OBJECT shared_grobo_missile_models_chunk_objects_2 = {
#include "assets/boss_fdogD/shared_grobo_missile_models_chunk_objects_2.inc"
    shared_grobo_missile_models_chunk_objects_2_fields_0(&flying_dog_object_meshes_chunk_model_4, NULL, NULL)
};

Sint16 flying_dog_object_meshes_chunk_model_5_polygon_list[35] = {
ASSET_flying_dog_object_meshes_chunk_model_5_polygon_list
};

CnkDiffuseStream18 flying_dog_object_meshes_vertex_list_5 = {
ASSET_flying_dog_object_meshes_vertex_list_5
};

NJS_CNK_MODEL flying_dog_object_meshes_chunk_model_5 = {
#include "assets/boss_fdogD/flying_dog_object_meshes_chunk_model_5.inc"
    flying_dog_object_meshes_chunk_model_5_fields_0((Sint32*)&flying_dog_object_meshes_vertex_list_5, flying_dog_object_meshes_chunk_model_5_polygon_list)
};

NJS_CNK_OBJECT shared_grobo_missile_models_chunk_objects_3 = {
#include "assets/boss_fdogD/shared_grobo_missile_models_chunk_objects_3.inc"
    shared_grobo_missile_models_chunk_objects_3_fields_0(&flying_dog_object_meshes_chunk_model_5, NULL, NULL)
};

char BsspecF6TextureName[10] __attribute__((aligned(4))) = "bsspec_f6";

char TitleF6a0TextureName[11] __attribute__((aligned(4))) = "title_f6a0";

char TitleF6a1TextureName[11] __attribute__((aligned(4))) = "title_f6a1";

char TitleF6b0TextureName[11] __attribute__((aligned(4))) = "title_f6b0";

char TitleF6b1TextureName[11] __attribute__((aligned(4))) = "title_f6b1";

char TitleF6c0TextureName[11] __attribute__((aligned(4))) = "title_f6c0";

char TitleF6c1TextureName[11] __attribute__((aligned(4))) = "title_f6c1";

char TitleF6d0TextureName[11] __attribute__((aligned(4))) = "title_f6d0";

char TitleF6d1TextureName[11] __attribute__((aligned(4))) = "title_f6d1";

NJS_TEXNAME flying_dog_object_meshes_texture_list_3_names[9] = {
#include "assets/boss_fdogD/flying_dog_object_meshes_texture_list_3_names.inc"
    { flying_dog_object_meshes_texture_list_3_names_fields_0(BsspecF6TextureName) },
    { flying_dog_object_meshes_texture_list_3_names_fields_1(TitleF6a0TextureName) },
    { flying_dog_object_meshes_texture_list_3_names_fields_2(TitleF6a1TextureName) },
    { flying_dog_object_meshes_texture_list_3_names_fields_3(TitleF6b0TextureName) },
    { flying_dog_object_meshes_texture_list_3_names_fields_4(TitleF6b1TextureName) },
    { flying_dog_object_meshes_texture_list_3_names_fields_5(TitleF6c0TextureName) },
    { flying_dog_object_meshes_texture_list_3_names_fields_6(TitleF6c1TextureName) },
    { flying_dog_object_meshes_texture_list_3_names_fields_7(TitleF6d0TextureName) },
    { flying_dog_object_meshes_texture_list_3_names_fields_8(TitleF6d1TextureName) },
};

NJS_TEXLIST flying_dog_object_meshes_texture_list_3 = {
#include "assets/boss_fdogD/flying_dog_object_meshes_texture_list_3.inc"
    flying_dog_object_meshes_texture_list_3_fields_0(flying_dog_object_meshes_texture_list_3_names)
};

char BsspecB3TextureName[10] __attribute__((aligned(4))) = "bsspec_b3";

char TitleB3a0TextureName[11] __attribute__((aligned(4))) = "title_b3a0";

char TitleB3a1TextureName[11] __attribute__((aligned(4))) = "title_b3a1";

char TitleB3b0TextureName[11] __attribute__((aligned(4))) = "title_b3b0";

char TitleB3b1TextureName[11] __attribute__((aligned(4))) = "title_b3b1";

char TitleB3c0TextureName[11] __attribute__((aligned(4))) = "title_b3c0";

char TitleB3c1TextureName[11] __attribute__((aligned(4))) = "title_b3c1";

char TitleB3d0TextureName[11] __attribute__((aligned(4))) = "title_b3d0";

char TitleB3d1TextureName[11] __attribute__((aligned(4))) = "title_b3d1";

NJS_TEXNAME flying_dog_object_meshes_texture_list_4_names[9] = {
#include "assets/boss_fdogD/flying_dog_object_meshes_texture_list_4_names.inc"
    { flying_dog_object_meshes_texture_list_4_names_fields_0(BsspecB3TextureName) },
    { flying_dog_object_meshes_texture_list_4_names_fields_1(TitleB3a0TextureName) },
    { flying_dog_object_meshes_texture_list_4_names_fields_2(TitleB3a1TextureName) },
    { flying_dog_object_meshes_texture_list_4_names_fields_3(TitleB3b0TextureName) },
    { flying_dog_object_meshes_texture_list_4_names_fields_4(TitleB3b1TextureName) },
    { flying_dog_object_meshes_texture_list_4_names_fields_5(TitleB3c0TextureName) },
    { flying_dog_object_meshes_texture_list_4_names_fields_6(TitleB3c1TextureName) },
    { flying_dog_object_meshes_texture_list_4_names_fields_7(TitleB3d0TextureName) },
    { flying_dog_object_meshes_texture_list_4_names_fields_8(TitleB3d1TextureName) },
};

NJS_TEXLIST flying_dog_object_meshes_texture_list_4 = {
#include "assets/boss_fdogD/flying_dog_object_meshes_texture_list_4.inc"
    flying_dog_object_meshes_texture_list_4_fields_0(flying_dog_object_meshes_texture_list_4_names)
};

char BsspecR1TextureName[10] __attribute__((aligned(4))) = "bsspec_r1";

char TitleR1a0TextureName[11] __attribute__((aligned(4))) = "title_r1a0";

char TitleR1a1TextureName[11] __attribute__((aligned(4))) = "title_r1a1";

char TitleR1b0TextureName[11] __attribute__((aligned(4))) = "title_r1b0";

char TitleR1b1TextureName[11] __attribute__((aligned(4))) = "title_r1b1";

char TitleR1c0TextureName[11] __attribute__((aligned(4))) = "title_r1c0";

char TitleR1c1TextureName[11] __attribute__((aligned(4))) = "title_r1c1";

char TitleR1d0TextureName[11] __attribute__((aligned(4))) = "title_r1d0";

char TitleR1d1TextureName[11] __attribute__((aligned(4))) = "title_r1d1";

NJS_TEXNAME flying_dog_object_meshes_texture_list_5_names[9] = {
#include "assets/boss_fdogD/flying_dog_object_meshes_texture_list_5_names.inc"
    { flying_dog_object_meshes_texture_list_5_names_fields_0(BsspecR1TextureName) },
    { flying_dog_object_meshes_texture_list_5_names_fields_1(TitleR1a0TextureName) },
    { flying_dog_object_meshes_texture_list_5_names_fields_2(TitleR1a1TextureName) },
    { flying_dog_object_meshes_texture_list_5_names_fields_3(TitleR1b0TextureName) },
    { flying_dog_object_meshes_texture_list_5_names_fields_4(TitleR1b1TextureName) },
    { flying_dog_object_meshes_texture_list_5_names_fields_5(TitleR1c0TextureName) },
    { flying_dog_object_meshes_texture_list_5_names_fields_6(TitleR1c1TextureName) },
    { flying_dog_object_meshes_texture_list_5_names_fields_7(TitleR1d0TextureName) },
    { flying_dog_object_meshes_texture_list_5_names_fields_8(TitleR1d1TextureName) },
};

NJS_TEXLIST flying_dog_object_meshes_texture_list_5 = {
#include "assets/boss_fdogD/flying_dog_object_meshes_texture_list_5.inc"
    flying_dog_object_meshes_texture_list_5_fields_0(flying_dog_object_meshes_texture_list_5_names)
};

char Moji1TextureName[7] __attribute__((aligned(4))) = "moji_1";

char Moji3TextureName[7] __attribute__((aligned(4))) = "moji_3";

char Moji6TextureName[7] __attribute__((aligned(4))) = "moji_6";

char MojiBTextureName[7] __attribute__((aligned(4))) = "moji_b";

char MojiDTextureName[7] __attribute__((aligned(4))) = "moji_d";

char MojiFTextureName[7] __attribute__((aligned(4))) = "moji_f";

char MojiGTextureName[7] __attribute__((aligned(4))) = "moji_g";

char MojiHTextureName[7] __attribute__((aligned(4))) = "moji_h";

char MojiITextureName[7] __attribute__((aligned(4))) = "moji_i";

char MojiLTextureName[7] __attribute__((aligned(4))) = "moji_l";

char MojiNTextureName[7] __attribute__((aligned(4))) = "moji_n";

char MojiOTextureName[7] __attribute__((aligned(4))) = "moji_o";

char MojiRTextureName[7] __attribute__((aligned(4))) = "moji_r";

char MojiSTextureName[7] __attribute__((aligned(4))) = "moji_s";

char MojiTTextureName[7] __attribute__((aligned(4))) = "moji_t";

char MojiYTextureName[7] __attribute__((aligned(4))) = "moji_y";

char MojiXtTextureName[8] __attribute__((aligned(4))) = "moji_xt";

char MojiXxTextureName[8] __attribute__((aligned(4))) = "moji_xx";

char MojiATextureName[7] __attribute__((aligned(4))) = "moji_a";

NJS_TEXNAME flying_dog_object_meshes_texture_list_6_names[19] = {
#include "assets/boss_fdogD/flying_dog_object_meshes_texture_list_6_names.inc"
    { flying_dog_object_meshes_texture_list_6_names_fields_0(Moji1TextureName) },
    { flying_dog_object_meshes_texture_list_6_names_fields_1(Moji3TextureName) },
    { flying_dog_object_meshes_texture_list_6_names_fields_2(Moji6TextureName) },
    { flying_dog_object_meshes_texture_list_6_names_fields_3(MojiBTextureName) },
    { flying_dog_object_meshes_texture_list_6_names_fields_4(MojiDTextureName) },
    { flying_dog_object_meshes_texture_list_6_names_fields_5(MojiFTextureName) },
    { flying_dog_object_meshes_texture_list_6_names_fields_6(MojiGTextureName) },
    { flying_dog_object_meshes_texture_list_6_names_fields_7(MojiHTextureName) },
    { flying_dog_object_meshes_texture_list_6_names_fields_8(MojiITextureName) },
    { flying_dog_object_meshes_texture_list_6_names_fields_9(MojiLTextureName) },
    { flying_dog_object_meshes_texture_list_6_names_fields_10(MojiNTextureName) },
    { flying_dog_object_meshes_texture_list_6_names_fields_11(MojiOTextureName) },
    { flying_dog_object_meshes_texture_list_6_names_fields_12(MojiRTextureName) },
    { flying_dog_object_meshes_texture_list_6_names_fields_13(MojiSTextureName) },
    { flying_dog_object_meshes_texture_list_6_names_fields_14(MojiTTextureName) },
    { flying_dog_object_meshes_texture_list_6_names_fields_15(MojiYTextureName) },
    { flying_dog_object_meshes_texture_list_6_names_fields_16(MojiXtTextureName) },
    { flying_dog_object_meshes_texture_list_6_names_fields_17(MojiXxTextureName) },
    { flying_dog_object_meshes_texture_list_6_names_fields_18(MojiATextureName) },
};

NJS_TEXLIST flying_dog_object_meshes_texture_list_6 = {
#include "assets/boss_fdogD/flying_dog_object_meshes_texture_list_6.inc"
    flying_dog_object_meshes_texture_list_6_fields_0(flying_dog_object_meshes_texture_list_6_names)
};

char Lockon01TextureName[9] __attribute__((aligned(4))) = "lockon01";

char Lockon02TextureName[9] __attribute__((aligned(4))) = "lockon02";

char Lockon03TextureName[9] __attribute__((aligned(4))) = "lockon03";

char ShotEff01TextureName[11] __attribute__((aligned(4))) = "shot_eff01";

char ShotEff02TextureName[11] __attribute__((aligned(4))) = "shot_eff02";

char ShotEff03TextureName[11] __attribute__((aligned(4))) = "shot_eff03";

NJS_TEXNAME flying_dog_object_meshes_texture_names_8[6] = {
#include "assets/boss_fdogD/flying_dog_object_meshes_texture_names_8.inc"
    { flying_dog_object_meshes_texture_names_8_fields_0(Lockon01TextureName) },
    { flying_dog_object_meshes_texture_names_8_fields_1(Lockon02TextureName) },
    { flying_dog_object_meshes_texture_names_8_fields_2(Lockon03TextureName) },
    { flying_dog_object_meshes_texture_names_8_fields_3(ShotEff01TextureName) },
    { flying_dog_object_meshes_texture_names_8_fields_4(ShotEff02TextureName) },
    { flying_dog_object_meshes_texture_names_8_fields_5(ShotEff03TextureName) },
};

NJS_TEXLIST shared_object_meshes_texture_list = {
#include "assets/boss_fdogD/shared_object_meshes_texture_list.inc"
    shared_object_meshes_texture_list_fields_0(flying_dog_object_meshes_texture_names_8)
};

Sint16 flying_dog_object_meshes_chunk_model_6_polygon_list[657] = {
ASSET_flying_dog_object_meshes_chunk_model_6_polygon_list
};

CnkNormalStream72 flying_dog_object_meshes_vertex_list_6 = {
ASSET_flying_dog_object_meshes_vertex_list_6
};

NJS_CNK_MODEL flying_dog_object_meshes_chunk_model_6 = {
#include "assets/boss_fdogD/flying_dog_object_meshes_chunk_model_6.inc"
    flying_dog_object_meshes_chunk_model_6_fields_0((Sint32*)&flying_dog_object_meshes_vertex_list_6, flying_dog_object_meshes_chunk_model_6_polygon_list)
};
