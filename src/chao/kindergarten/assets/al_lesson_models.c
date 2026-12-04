#include "assets/ChaoStgKinder/al_lesson_models.inc"

#include <samt/core.h>
#include <OBJECT/chunk_geometry.h>
#include <samt/ninja/gjmodel.h>
#include <samt/ninja/njtexture.h>

extern const char chaostgkinder_al_lesson_models_al_child01_name[];
extern const char chaostgkinder_al_lesson_models_al_child02_name[];
extern const char chaostgkinder_al_lesson_models_al_child04_name[];
extern const char chaostgkinder_al_lesson_models_kin_blkmask1_name[];
extern const char chaostgkinder_al_lesson_models_kin_blkmask2_name[];
extern const char chaostgkinder_al_lesson_models_kin_blmegane1_name[];
extern const char chaostgkinder_al_lesson_models_kin_blmegane2_name[];
extern const char chaostgkinder_al_lesson_models_ani_han_karada_name[];
extern const char chaostgkinder_al_lesson_models_ani_han_parts_name[];
extern const char chaostgkinder_al_lesson_models_ani_obake_parts001_name[];
extern const char chaostgkinder_al_lesson_models_cs_book_02_name[];
extern const char chaostgkinder_al_lesson_models_kin_blhankao_name[];
extern const char chaostgkinder_al_lesson_models_kin_blspeeker_name[];
extern const char chaostgkinder_al_lesson_models_kin_blspeeker2_name[];
extern const char chaostgkinder_al_lesson_models_kin_blspeeker3_name[];
extern const char chaostgkinder_al_lesson_models_kin_kohibook3_name[];
extern const char chaostgkinder_al_lesson_models_kin_kokami_name[];
extern const char chaostgkinder_al_lesson_models_al_eye01_name[];
extern const char chaostgkinder_al_lesson_models_al_mouth02_name[];
extern const char chaostgkinder_al_lesson_models_al_mouth03_name[];
extern const char chaostgkinder_al_lesson_models_kin_dobed4_name[];
extern const char chaostgkinder_al_lesson_models_kin_dohair_name[];
extern const char chaostgkinder_al_lesson_models_kin_dohotyoki_name[];
extern const char chaostgkinder_al_lesson_models_kin_dohotyoki2_name[];
extern const char chaostgkinder_al_lesson_models_kin_dohotyoki3_name[];
extern const char chaostgkinder_al_lesson_models_kin_doisu_name[];
extern const char chaostgkinder_al_lesson_models_kin_doisuasi_name[];
extern const char chaostgkinder_al_lesson_models_kin_doisutire1_name[];
extern const char chaostgkinder_al_lesson_models_kin_doisutire2_name[];
extern const char chaostgkinder_al_lesson_models_kin_dotetu1_name[];
extern const char chaostgkinder_al_lesson_models_kin_kagebmaru_name[];
extern const char chaostgkinder_al_lesson_models_cs_gold_01_name[];
extern const char chaostgkinder_al_lesson_models_kin_kozou01_name[];
extern const char chaostgkinder_al_lesson_models_kin_kozou02_name[];
extern const char chaostgkinder_al_lesson_models_kin_kozoueye_name[];
extern const char chaostgkinder_al_lesson_models_kin_kozouhige_name[];
extern const char chaostgkinder_al_lesson_models_kin_kozoumayu_name[];
extern const char chaostgkinder_al_lesson_models_ali_medal_onyxc_name[];
extern const char chaostgkinder_al_lesson_models_kin_dolight_name[];
extern const char chaostgkinder_al_lesson_models_kin_kochige1_name[];
extern const char chaostgkinder_al_lesson_models_kin_kochige2_name[];
extern const char chaostgkinder_al_lesson_models_kin_koisu_name[];
extern const char chaostgkinder_al_lesson_models_kin_cobdnobu_name[];
extern const char chaostgkinder_al_lesson_models_kin_cobdoor1_name[];
extern const char chaostgkinder_al_lesson_models_kin_cobdoor2_name[];
extern const char chaostgkinder_al_lesson_models_kin_cobdoor3_name[];
extern const char chaostgkinder_al_lesson_models_kin_cobdoor4_name[];
extern const char chaostgkinder_al_lesson_models_kin_cobdoor5_name[];
extern const char chaostgkinder_al_lesson_models_kin_cobdoor6_name[];
extern const char chaostgkinder_al_lesson_models_kin_kagebkaku_name[];
extern const char chaostgkinder_al_lesson_models_kin_cocdoor1_name[];
extern const char chaostgkinder_al_lesson_models_kin_cocdoor2_name[];
extern const char chaostgkinder_al_lesson_models_kin_cocdwaku1_name[];
extern const char chaostgkinder_al_lesson_models_kin_copdwaku2_name[];
extern const char chaostgkinder_al_lesson_models_kin_hodoor2_name[];
extern const char chaostgkinder_al_lesson_models_kin_hodoor3_name[];
extern const char chaostgkinder_al_lesson_models_kin_hodoorwaku_name[];
extern const char chaostgkinder_al_lesson_models_kin_cohdoor_name[];
extern const char chaostgkinder_al_lesson_models_kin_cohdoor2_name[];
extern const char chaostgkinder_al_lesson_models_kin_cohdwaku1_name[];
extern const char chaostgkinder_al_lesson_models_kin_copdoor1_name[];
extern const char chaostgkinder_al_lesson_models_kin_copdoor2_name[];
extern const char chaostgkinder_al_lesson_models_kin_copdwaku1_name[];
extern const char chaostgkinder_al_lesson_models_kin_cofdoor1_name[];
extern const char chaostgkinder_al_lesson_models_kin_coldoor2_name[];
extern const char chaostgkinder_al_lesson_models_kin_coldwaku1_name[];
extern const char chaostgkinder_al_lesson_models_kin_hodoor_name[];
extern const char chaostgkinder_al_lesson_models_kin_drug1_name[];
extern const char chaostgkinder_al_lesson_models_kin_drug2_name[];
extern const char chaostgkinder_al_lesson_models_kin_drug3_name[];

NJS_TEXNAME texname_al_stg_kinder_obj_tex[100] = {
#include "assets/ChaoStgKinder/texname_al_stg_kinder_obj_tex.inc"
    { texname_al_stg_kinder_obj_tex_fields_0(NULL) },
    { texname_al_stg_kinder_obj_tex_fields_1(0) },
    { texname_al_stg_kinder_obj_tex_fields_2(0) },
    { texname_al_stg_kinder_obj_tex_fields_3(0) },
    { texname_al_stg_kinder_obj_tex_fields_4(0) },
    { texname_al_stg_kinder_obj_tex_fields_5(0) },
    { texname_al_stg_kinder_obj_tex_fields_6(0) },
    { texname_al_stg_kinder_obj_tex_fields_7(0) },
    { texname_al_stg_kinder_obj_tex_fields_8(0) },
    { texname_al_stg_kinder_obj_tex_fields_9(0) },
    { texname_al_stg_kinder_obj_tex_fields_10(0) },
    { texname_al_stg_kinder_obj_tex_fields_11(0) },
    { texname_al_stg_kinder_obj_tex_fields_12(0) },
    { texname_al_stg_kinder_obj_tex_fields_13(0) },
    { texname_al_stg_kinder_obj_tex_fields_14(0) },
    { texname_al_stg_kinder_obj_tex_fields_15(0) },
    { texname_al_stg_kinder_obj_tex_fields_16(0) },
    { texname_al_stg_kinder_obj_tex_fields_17(0) },
    { texname_al_stg_kinder_obj_tex_fields_18(0) },
    { texname_al_stg_kinder_obj_tex_fields_19(0) },
    { texname_al_stg_kinder_obj_tex_fields_20(0) },
    { texname_al_stg_kinder_obj_tex_fields_21(0) },
    { texname_al_stg_kinder_obj_tex_fields_22(0) },
    { texname_al_stg_kinder_obj_tex_fields_23(0) },
    { texname_al_stg_kinder_obj_tex_fields_24(0) },
    { texname_al_stg_kinder_obj_tex_fields_25(0) },
    { texname_al_stg_kinder_obj_tex_fields_26(0) },
    { texname_al_stg_kinder_obj_tex_fields_27(0) },
    { texname_al_stg_kinder_obj_tex_fields_28(0) },
    { texname_al_stg_kinder_obj_tex_fields_29(0) },
    { texname_al_stg_kinder_obj_tex_fields_30(0) },
    { texname_al_stg_kinder_obj_tex_fields_31(0) },
    { texname_al_stg_kinder_obj_tex_fields_32(0) },
    { texname_al_stg_kinder_obj_tex_fields_33(0) },
    { texname_al_stg_kinder_obj_tex_fields_34(0) },
    { texname_al_stg_kinder_obj_tex_fields_35(0) },
    { texname_al_stg_kinder_obj_tex_fields_36(0) },
    { texname_al_stg_kinder_obj_tex_fields_37(0) },
    { texname_al_stg_kinder_obj_tex_fields_38(0) },
    { texname_al_stg_kinder_obj_tex_fields_39(0) },
    { texname_al_stg_kinder_obj_tex_fields_40(0) },
    { texname_al_stg_kinder_obj_tex_fields_41(0) },
    { texname_al_stg_kinder_obj_tex_fields_42(0) },
    { texname_al_stg_kinder_obj_tex_fields_43(0) },
    { texname_al_stg_kinder_obj_tex_fields_44(0) },
    { texname_al_stg_kinder_obj_tex_fields_45(0) },
    { texname_al_stg_kinder_obj_tex_fields_46(0) },
    { texname_al_stg_kinder_obj_tex_fields_47(0) },
    { texname_al_stg_kinder_obj_tex_fields_48(0) },
    { texname_al_stg_kinder_obj_tex_fields_49(0) },
    { texname_al_stg_kinder_obj_tex_fields_50(0) },
    { texname_al_stg_kinder_obj_tex_fields_51(0) },
    { texname_al_stg_kinder_obj_tex_fields_52(0) },
    { texname_al_stg_kinder_obj_tex_fields_53(0) },
    { texname_al_stg_kinder_obj_tex_fields_54(0) },
    { texname_al_stg_kinder_obj_tex_fields_55(0) },
    { texname_al_stg_kinder_obj_tex_fields_56(0) },
    { texname_al_stg_kinder_obj_tex_fields_57(0) },
    { texname_al_stg_kinder_obj_tex_fields_58(0) },
    { texname_al_stg_kinder_obj_tex_fields_59(0) },
    { texname_al_stg_kinder_obj_tex_fields_60(0) },
    { texname_al_stg_kinder_obj_tex_fields_61(0) },
    { texname_al_stg_kinder_obj_tex_fields_62(0) },
    { texname_al_stg_kinder_obj_tex_fields_63(0) },
    { texname_al_stg_kinder_obj_tex_fields_64(0) },
    { texname_al_stg_kinder_obj_tex_fields_65(0) },
    { texname_al_stg_kinder_obj_tex_fields_66(0) },
    { texname_al_stg_kinder_obj_tex_fields_67(0) },
    { texname_al_stg_kinder_obj_tex_fields_68(0) },
    { texname_al_stg_kinder_obj_tex_fields_69(0) },
    { texname_al_stg_kinder_obj_tex_fields_70(0) },
    { texname_al_stg_kinder_obj_tex_fields_71(0) },
    { texname_al_stg_kinder_obj_tex_fields_72(0) },
    { texname_al_stg_kinder_obj_tex_fields_73(0) },
    { texname_al_stg_kinder_obj_tex_fields_74(0) },
    { texname_al_stg_kinder_obj_tex_fields_75(0) },
    { texname_al_stg_kinder_obj_tex_fields_76(0) },
    { texname_al_stg_kinder_obj_tex_fields_77(0) },
    { texname_al_stg_kinder_obj_tex_fields_78(0) },
    { texname_al_stg_kinder_obj_tex_fields_79(0) },
    { texname_al_stg_kinder_obj_tex_fields_80(0) },
    { texname_al_stg_kinder_obj_tex_fields_81(0) },
    { texname_al_stg_kinder_obj_tex_fields_82(0) },
    { texname_al_stg_kinder_obj_tex_fields_83(0) },
    { texname_al_stg_kinder_obj_tex_fields_84(0) },
    { texname_al_stg_kinder_obj_tex_fields_85(0) },
    { texname_al_stg_kinder_obj_tex_fields_86(0) },
    { texname_al_stg_kinder_obj_tex_fields_87(0) },
    { texname_al_stg_kinder_obj_tex_fields_88(0) },
    { texname_al_stg_kinder_obj_tex_fields_89(0) },
    { texname_al_stg_kinder_obj_tex_fields_90(0) },
    { texname_al_stg_kinder_obj_tex_fields_91(0) },
    { texname_al_stg_kinder_obj_tex_fields_92(0) },
    { texname_al_stg_kinder_obj_tex_fields_93(0) },
    { texname_al_stg_kinder_obj_tex_fields_94(0) },
    { texname_al_stg_kinder_obj_tex_fields_95(0) },
    { texname_al_stg_kinder_obj_tex_fields_96(0) },
    { texname_al_stg_kinder_obj_tex_fields_97(0) },
    { texname_al_stg_kinder_obj_tex_fields_98(0) },
    { texname_al_stg_kinder_obj_tex_fields_99(0) },
};
NJS_TEXLIST texlist_al_stg_kinder_obj_tex = {
#include "assets/ChaoStgKinder/texlist_al_stg_kinder_obj_tex.inc"
    texlist_al_stg_kinder_obj_tex_fields_0(texname_al_stg_kinder_obj_tex)
};

struct {
    NJS_TEXNAME names[7];
    NJS_TEXLIST list;
} kinderLessonModelTextureSet01 = {
    {
        { chaostgkinder_al_lesson_models_al_child01_name, 0, 0 },
        { chaostgkinder_al_lesson_models_al_child02_name, 0, 0 },
        { chaostgkinder_al_lesson_models_al_child04_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_blkmask1_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_blkmask2_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_blmegane1_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_blmegane2_name, 0, 0 }
    },
    { kinderLessonModelTextureSet01.names, 7 }
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_01[15] = {
ASSET_chaostgkinder_al_lesson_models_positions_01
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_01[15] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_01
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_01[36] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_01
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_01[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_01.inc"
    { chaostgkinder_al_lesson_models_vertex_components_01_fields_0(chaostgkinder_al_lesson_models_positions_01) },
    { chaostgkinder_al_lesson_models_vertex_components_01_fields_1(chaostgkinder_al_lesson_models_normals_01_01) },
    { chaostgkinder_al_lesson_models_vertex_components_01_fields_2(chaostgkinder_al_lesson_models_uvs_02_01) },
    { chaostgkinder_al_lesson_models_vertex_components_01_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01
};

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"

size_assert(NJS_MODEL, 40);
size_assert(GJS_MODEL, 36);
size_assert(NJS_OBJECT, 56);
size_assert(GJS_OBJECT, 56);
size_assert(GJS_MATERIAL, 8);
size_assert(GJS_MESHSET, 16);

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

extern Uint8 chaostgkinder_al_lesson_models_display_list_01[128];
extern Uint8 chaostgkinder_al_lesson_models_display_list_02[128];
extern Uint8 chaostgkinder_al_lesson_models_display_list_03[288];
extern Uint8 chaostgkinder_al_lesson_models_display_list_04[64];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_01[128];
extern Uint8 chaostgkinder_al_lesson_models_display_list_05[288];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_02[288];
extern Uint8 chaostgkinder_al_lesson_models_display_list_06[672];
extern Uint8 chaostgkinder_al_lesson_models_display_list_07[224];
extern Uint8 chaostgkinder_al_lesson_models_display_list_08[224];
extern Uint8 chaostgkinder_al_lesson_models_display_list_09[128];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_03[192];

#define GX_INDEX111(v0,v1,v2) v0,v1,v2
Uint8 chaostgkinder_al_lesson_models_display_list_01[128] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01
};

GJS_MESHSET chaostgkinder_al_lesson_models_transparent_mesh_sets_01[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_transparent_mesh_sets_01.inc"
    { chaostgkinder_al_lesson_models_transparent_mesh_sets_01_fields_0(chaostgkinder_al_lesson_models_mesh_materials_01, chaostgkinder_al_lesson_models_display_list_01) },
};

GJS_MODEL chaostgkinder_al_lesson_models_01_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_01_model.inc"
    chaostgkinder_al_lesson_models_01_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_01, NULL, NULL, chaostgkinder_al_lesson_models_transparent_mesh_sets_01)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_01 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_01.inc"
    chaostgkinder_al_lesson_models_object_01_fields_0(&chaostgkinder_al_lesson_models_01_model)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_02[15] = {
ASSET_chaostgkinder_al_lesson_models_positions_02
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_02[15] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_02
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_02[36] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_02
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_02[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_02.inc"
    { chaostgkinder_al_lesson_models_vertex_components_02_fields_0(chaostgkinder_al_lesson_models_positions_02) },
    { chaostgkinder_al_lesson_models_vertex_components_02_fields_1(chaostgkinder_al_lesson_models_normals_01_02) },
    { chaostgkinder_al_lesson_models_vertex_components_02_fields_2(chaostgkinder_al_lesson_models_uvs_02_02) },
    { chaostgkinder_al_lesson_models_vertex_components_02_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_02[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_02
};

Uint8 chaostgkinder_al_lesson_models_display_list_02[128] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_02
};

GJS_MESHSET chaostgkinder_al_lesson_models_transparent_mesh_sets_02[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_transparent_mesh_sets_02.inc"
    { chaostgkinder_al_lesson_models_transparent_mesh_sets_02_fields_0(chaostgkinder_al_lesson_models_mesh_materials_02, chaostgkinder_al_lesson_models_display_list_02) },
};

GJS_MODEL chaostgkinder_al_lesson_models_02_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_02_model.inc"
    chaostgkinder_al_lesson_models_02_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_02, NULL, NULL, chaostgkinder_al_lesson_models_transparent_mesh_sets_02)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_02 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_02.inc"
    chaostgkinder_al_lesson_models_object_02_fields_0(&chaostgkinder_al_lesson_models_02_model, &chaostgkinder_al_lesson_models_object_01)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_03[32] = {
ASSET_chaostgkinder_al_lesson_models_positions_03
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_03[32] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_03
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_03[76] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_03
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_03[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_03.inc"
    { chaostgkinder_al_lesson_models_vertex_components_03_fields_0(chaostgkinder_al_lesson_models_positions_03) },
    { chaostgkinder_al_lesson_models_vertex_components_03_fields_1(chaostgkinder_al_lesson_models_normals_01_03) },
    { chaostgkinder_al_lesson_models_vertex_components_03_fields_2(chaostgkinder_al_lesson_models_uvs_02_03) },
    { chaostgkinder_al_lesson_models_vertex_components_03_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_03[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_03
};

Uint8 chaostgkinder_al_lesson_models_display_list_03[288] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_03
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_01[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_01.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_01_fields_0(chaostgkinder_al_lesson_models_mesh_materials_03, chaostgkinder_al_lesson_models_display_list_03) },
};

GJS_MODEL chaostgkinder_al_lesson_models_03_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_03_model.inc"
    chaostgkinder_al_lesson_models_03_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_03, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_01, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_03 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_03.inc"
    chaostgkinder_al_lesson_models_object_03_fields_0(&chaostgkinder_al_lesson_models_03_model, NULL, NULL)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_04[22] = {
ASSET_chaostgkinder_al_lesson_models_positions_04
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_04[22] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_04
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_04[42] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_04
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_04[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_04.inc"
    { chaostgkinder_al_lesson_models_vertex_components_04_fields_0(chaostgkinder_al_lesson_models_positions_04) },
    { chaostgkinder_al_lesson_models_vertex_components_04_fields_1(chaostgkinder_al_lesson_models_normals_01_04) },
    { chaostgkinder_al_lesson_models_vertex_components_04_fields_2(chaostgkinder_al_lesson_models_uvs_02_04) },
    { chaostgkinder_al_lesson_models_vertex_components_04_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_04[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_04
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_01[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_01
};

Uint8 chaostgkinder_al_lesson_models_display_list_04[64] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_04
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_01[128] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_01
};

GJS_MESHSET chaostgkinder_al_lesson_models_transparent_mesh_sets_03[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_transparent_mesh_sets_03.inc"
    { chaostgkinder_al_lesson_models_transparent_mesh_sets_03_fields_0(chaostgkinder_al_lesson_models_mesh_materials_04, chaostgkinder_al_lesson_models_display_list_04) },
    { chaostgkinder_al_lesson_models_transparent_mesh_sets_03_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_01, chaostgkinder_al_lesson_models_display_list_01_01) },
};

GJS_MODEL chaostgkinder_al_lesson_models_04_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_04_model.inc"
    chaostgkinder_al_lesson_models_04_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_04, NULL, NULL, chaostgkinder_al_lesson_models_transparent_mesh_sets_03)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_04 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_04.inc"
    chaostgkinder_al_lesson_models_object_04_fields_0(&chaostgkinder_al_lesson_models_04_model, NULL, &chaostgkinder_al_lesson_models_object_03)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_05[82] = {
ASSET_chaostgkinder_al_lesson_models_positions_05
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_05[82] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_05
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_05[148] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_05
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_05[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_05.inc"
    { chaostgkinder_al_lesson_models_vertex_components_05_fields_0(chaostgkinder_al_lesson_models_positions_05) },
    { chaostgkinder_al_lesson_models_vertex_components_05_fields_1(chaostgkinder_al_lesson_models_normals_01_05) },
    { chaostgkinder_al_lesson_models_vertex_components_05_fields_2(chaostgkinder_al_lesson_models_uvs_02_05) },
    { chaostgkinder_al_lesson_models_vertex_components_05_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_05[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_05
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_02[2] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_02
};

Uint8 chaostgkinder_al_lesson_models_display_list_05[288] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_05
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_02[288] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_02
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_02[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_02.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_02_fields_0(chaostgkinder_al_lesson_models_mesh_materials_05, chaostgkinder_al_lesson_models_display_list_05) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_02_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_02, chaostgkinder_al_lesson_models_display_list_01_02) },
};

GJS_MODEL chaostgkinder_al_lesson_models_05_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_05_model.inc"
    chaostgkinder_al_lesson_models_05_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_05, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_02, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_05 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_05.inc"
    chaostgkinder_al_lesson_models_object_05_fields_0(&chaostgkinder_al_lesson_models_05_model, &chaostgkinder_al_lesson_models_object_04)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_06[77] = {
ASSET_chaostgkinder_al_lesson_models_positions_06
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_06[77] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_06
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_06[194] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_06
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_06[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_06.inc"
    { chaostgkinder_al_lesson_models_vertex_components_06_fields_0(chaostgkinder_al_lesson_models_positions_06) },
    { chaostgkinder_al_lesson_models_vertex_components_06_fields_1(chaostgkinder_al_lesson_models_normals_01_06) },
    { chaostgkinder_al_lesson_models_vertex_components_06_fields_2(chaostgkinder_al_lesson_models_uvs_02_06) },
    { chaostgkinder_al_lesson_models_vertex_components_06_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_06[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_06
};

Uint8 chaostgkinder_al_lesson_models_display_list_06[672] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_06
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_03[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_03.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_03_fields_0(chaostgkinder_al_lesson_models_mesh_materials_06, chaostgkinder_al_lesson_models_display_list_06) },
};

GJS_MODEL chaostgkinder_al_lesson_models_06_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_06_model.inc"
    chaostgkinder_al_lesson_models_06_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_06, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_03, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_06 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_06.inc"
    chaostgkinder_al_lesson_models_object_06_fields_0(&chaostgkinder_al_lesson_models_06_model, &chaostgkinder_al_lesson_models_object_05, &chaostgkinder_al_lesson_models_object_02)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_07[24] = {
ASSET_chaostgkinder_al_lesson_models_positions_07
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_07[24] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_07
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_07[60] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_07
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_07[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_07.inc"
    { chaostgkinder_al_lesson_models_vertex_components_07_fields_0(chaostgkinder_al_lesson_models_positions_07) },
    { chaostgkinder_al_lesson_models_vertex_components_07_fields_1(chaostgkinder_al_lesson_models_normals_01_07) },
    { chaostgkinder_al_lesson_models_vertex_components_07_fields_2(chaostgkinder_al_lesson_models_uvs_02_07) },
    { chaostgkinder_al_lesson_models_vertex_components_07_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_07[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_07
};

Uint8 chaostgkinder_al_lesson_models_display_list_07[224] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_07
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_04[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_04.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_04_fields_0(chaostgkinder_al_lesson_models_mesh_materials_07, chaostgkinder_al_lesson_models_display_list_07) },
};

GJS_MODEL chaostgkinder_al_lesson_models_07_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_07_model.inc"
    chaostgkinder_al_lesson_models_07_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_07, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_04, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_07 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_07.inc"
    chaostgkinder_al_lesson_models_object_07_fields_0(&chaostgkinder_al_lesson_models_07_model, &chaostgkinder_al_lesson_models_object_06)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_08[24] = {
ASSET_chaostgkinder_al_lesson_models_positions_08
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_08[24] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_08
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_08[60] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_08
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_08[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_08.inc"
    { chaostgkinder_al_lesson_models_vertex_components_08_fields_0(chaostgkinder_al_lesson_models_positions_08) },
    { chaostgkinder_al_lesson_models_vertex_components_08_fields_1(chaostgkinder_al_lesson_models_normals_01_08) },
    { chaostgkinder_al_lesson_models_vertex_components_08_fields_2(chaostgkinder_al_lesson_models_uvs_02_08) },
    { chaostgkinder_al_lesson_models_vertex_components_08_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_08[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_08
};

Uint8 chaostgkinder_al_lesson_models_display_list_08[224] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_08
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_05[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_05.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_05_fields_0(chaostgkinder_al_lesson_models_mesh_materials_08, chaostgkinder_al_lesson_models_display_list_08) },
};

GJS_MODEL chaostgkinder_al_lesson_models_08_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_08_model.inc"
    chaostgkinder_al_lesson_models_08_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_08, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_05, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_08 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_08.inc"
    chaostgkinder_al_lesson_models_object_08_fields_0(&chaostgkinder_al_lesson_models_08_model, &chaostgkinder_al_lesson_models_object_07)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_09[32] = {
ASSET_chaostgkinder_al_lesson_models_positions_09
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_09[32] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_09
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_09[80] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_09
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_09[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_09.inc"
    { chaostgkinder_al_lesson_models_vertex_components_09_fields_0(chaostgkinder_al_lesson_models_positions_09) },
    { chaostgkinder_al_lesson_models_vertex_components_09_fields_1(chaostgkinder_al_lesson_models_normals_01_09) },
    { chaostgkinder_al_lesson_models_vertex_components_09_fields_2(chaostgkinder_al_lesson_models_uvs_02_09) },
    { chaostgkinder_al_lesson_models_vertex_components_09_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_09[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_09
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_03[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_03
};

Uint8 chaostgkinder_al_lesson_models_display_list_09[128] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_09
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_03[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_03
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_06[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_06.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_06_fields_0(chaostgkinder_al_lesson_models_mesh_materials_09, chaostgkinder_al_lesson_models_display_list_09) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_06_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_03, chaostgkinder_al_lesson_models_display_list_01_03) },
};

GJS_MODEL chaostgkinder_al_lesson_models_09_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_09_model.inc"
    chaostgkinder_al_lesson_models_09_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_09, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_06, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_09 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_09.inc"
    chaostgkinder_al_lesson_models_object_09_fields_0(&chaostgkinder_al_lesson_models_09_model, &chaostgkinder_al_lesson_models_object_08, NULL)
};

struct {
    NJS_TEXNAME names[10];
    NJS_TEXLIST list;
} kinderLessonModelTextureSet10 = {
    {
        { chaostgkinder_al_lesson_models_ani_han_karada_name, 0, 0 },
        { chaostgkinder_al_lesson_models_ani_han_parts_name, 0, 0 },
        { chaostgkinder_al_lesson_models_ani_obake_parts001_name, 0, 0 },
        { chaostgkinder_al_lesson_models_cs_book_02_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_blhankao_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_blspeeker_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_blspeeker2_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_blspeeker3_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_kohibook3_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_kokami_name, 0, 0 }
    },
    { kinderLessonModelTextureSet10.names, 10 }
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_10[3] = {
ASSET_chaostgkinder_al_lesson_models_positions_10
};




extern Uint8 chaostgkinder_al_lesson_models_display_list_10[32];
extern Uint8 chaostgkinder_al_lesson_models_display_list_11[32];
extern Uint8 chaostgkinder_al_lesson_models_display_list_12[128];
extern Uint8 chaostgkinder_al_lesson_models_display_list_13[32];
extern Uint8 chaostgkinder_al_lesson_models_display_list_14[256];
extern Uint8 chaostgkinder_al_lesson_models_display_list_15[32];
extern Uint8 chaostgkinder_al_lesson_models_display_list_16[64];
extern Uint8 chaostgkinder_al_lesson_models_display_list_17[64];
extern Uint8 chaostgkinder_al_lesson_models_display_list_18[64];
extern Uint8 chaostgkinder_al_lesson_models_display_list_19[64];
extern Uint8 chaostgkinder_al_lesson_models_display_list_20[160];
extern Uint8 chaostgkinder_al_lesson_models_display_list_21[32];
extern Uint8 chaostgkinder_al_lesson_models_display_list_22[64];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_04[64];
extern Uint8 chaostgkinder_al_lesson_models_display_list_02_01[64];
extern Uint8 chaostgkinder_al_lesson_models_display_list_23[96];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_05[64];
extern Uint8 chaostgkinder_al_lesson_models_display_list_02_02[96];

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_10[3] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_10
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_10[3] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_10
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_10[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_10.inc"
    { chaostgkinder_al_lesson_models_vertex_components_10_fields_0(chaostgkinder_al_lesson_models_positions_10) },
    { chaostgkinder_al_lesson_models_vertex_components_10_fields_1(chaostgkinder_al_lesson_models_normals_01_10) },
    { chaostgkinder_al_lesson_models_vertex_components_10_fields_2(chaostgkinder_al_lesson_models_uvs_02_10) },
    { chaostgkinder_al_lesson_models_vertex_components_10_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_10[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_10
};

Uint8 chaostgkinder_al_lesson_models_display_list_10[32] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_10
};

GJS_MESHSET chaostgkinder_al_lesson_models_transparent_mesh_sets_04[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_transparent_mesh_sets_04.inc"
    { chaostgkinder_al_lesson_models_transparent_mesh_sets_04_fields_0(chaostgkinder_al_lesson_models_mesh_materials_10, chaostgkinder_al_lesson_models_display_list_10) },
};

GJS_MODEL chaostgkinder_al_lesson_models_10_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_10_model.inc"
    chaostgkinder_al_lesson_models_10_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_10, NULL, NULL, chaostgkinder_al_lesson_models_transparent_mesh_sets_04)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_10 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_10.inc"
    chaostgkinder_al_lesson_models_object_10_fields_0(&chaostgkinder_al_lesson_models_10_model)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_11[13] = {
ASSET_chaostgkinder_al_lesson_models_positions_11
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_11[13] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_11
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_11[27] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_11
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_11[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_11.inc"
    { chaostgkinder_al_lesson_models_vertex_components_11_fields_0(chaostgkinder_al_lesson_models_positions_11) },
    { chaostgkinder_al_lesson_models_vertex_components_11_fields_1(chaostgkinder_al_lesson_models_normals_01_11) },
    { chaostgkinder_al_lesson_models_vertex_components_11_fields_2(chaostgkinder_al_lesson_models_uvs_02_11) },
    { chaostgkinder_al_lesson_models_vertex_components_11_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_11[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_11
};

Uint8 chaostgkinder_al_lesson_models_display_list_11[32] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_11
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_07[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_07.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_07_fields_0(chaostgkinder_al_lesson_models_mesh_materials_11, chaostgkinder_al_lesson_models_display_list_11) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_12[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_12
};

Uint8 chaostgkinder_al_lesson_models_display_list_12[128] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_12
};

GJS_MESHSET chaostgkinder_al_lesson_models_transparent_mesh_sets_05[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_transparent_mesh_sets_05.inc"
    { chaostgkinder_al_lesson_models_transparent_mesh_sets_05_fields_0(chaostgkinder_al_lesson_models_mesh_materials_12, chaostgkinder_al_lesson_models_display_list_12) },
};

GJS_MODEL chaostgkinder_al_lesson_models_11_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_11_model.inc"
    chaostgkinder_al_lesson_models_11_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_11, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_07, chaostgkinder_al_lesson_models_transparent_mesh_sets_05)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_11 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_11.inc"
    chaostgkinder_al_lesson_models_object_11_fields_0(&chaostgkinder_al_lesson_models_11_model, &chaostgkinder_al_lesson_models_object_10)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_12[3] = {
ASSET_chaostgkinder_al_lesson_models_positions_12
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_12[3] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_12
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_12[3] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_12
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_12[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_12.inc"
    { chaostgkinder_al_lesson_models_vertex_components_12_fields_0(chaostgkinder_al_lesson_models_positions_12) },
    { chaostgkinder_al_lesson_models_vertex_components_12_fields_1(chaostgkinder_al_lesson_models_normals_01_12) },
    { chaostgkinder_al_lesson_models_vertex_components_12_fields_2(chaostgkinder_al_lesson_models_uvs_02_12) },
    { chaostgkinder_al_lesson_models_vertex_components_12_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_13[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_13
};

Uint8 chaostgkinder_al_lesson_models_display_list_13[32] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_13
};

GJS_MESHSET chaostgkinder_al_lesson_models_transparent_mesh_sets_06[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_transparent_mesh_sets_06.inc"
    { chaostgkinder_al_lesson_models_transparent_mesh_sets_06_fields_0(chaostgkinder_al_lesson_models_mesh_materials_13, chaostgkinder_al_lesson_models_display_list_13) },
};

GJS_MODEL chaostgkinder_al_lesson_models_12_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_12_model.inc"
    chaostgkinder_al_lesson_models_12_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_12, NULL, NULL, chaostgkinder_al_lesson_models_transparent_mesh_sets_06)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_12 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_12.inc"
    chaostgkinder_al_lesson_models_object_12_fields_0(&chaostgkinder_al_lesson_models_12_model, &chaostgkinder_al_lesson_models_object_11)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_13[24] = {
ASSET_chaostgkinder_al_lesson_models_positions_13
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_13[24] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_13
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_13[74] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_13
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_13[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_13.inc"
    { chaostgkinder_al_lesson_models_vertex_components_13_fields_0(chaostgkinder_al_lesson_models_positions_13) },
    { chaostgkinder_al_lesson_models_vertex_components_13_fields_1(chaostgkinder_al_lesson_models_normals_01_13) },
    { chaostgkinder_al_lesson_models_vertex_components_13_fields_2(chaostgkinder_al_lesson_models_uvs_02_13) },
    { chaostgkinder_al_lesson_models_vertex_components_13_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_14[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_14
};

Uint8 chaostgkinder_al_lesson_models_display_list_14[256] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_14
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_08[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_08.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_08_fields_0(chaostgkinder_al_lesson_models_mesh_materials_14, chaostgkinder_al_lesson_models_display_list_14) },
};

GJS_MODEL chaostgkinder_al_lesson_models_13_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_13_model.inc"
    chaostgkinder_al_lesson_models_13_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_13, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_08, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_13 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_13.inc"
    chaostgkinder_al_lesson_models_object_13_fields_0(&chaostgkinder_al_lesson_models_13_model, &chaostgkinder_al_lesson_models_object_12)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_14[3] = {
ASSET_chaostgkinder_al_lesson_models_positions_14
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_14[3] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_14
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_14[3] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_14
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_14[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_14.inc"
    { chaostgkinder_al_lesson_models_vertex_components_14_fields_0(chaostgkinder_al_lesson_models_positions_14) },
    { chaostgkinder_al_lesson_models_vertex_components_14_fields_1(chaostgkinder_al_lesson_models_normals_01_14) },
    { chaostgkinder_al_lesson_models_vertex_components_14_fields_2(chaostgkinder_al_lesson_models_uvs_02_14) },
    { chaostgkinder_al_lesson_models_vertex_components_14_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_15[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_15
};

Uint8 chaostgkinder_al_lesson_models_display_list_15[32] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_15
};

GJS_MESHSET chaostgkinder_al_lesson_models_transparent_mesh_sets_07[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_transparent_mesh_sets_07.inc"
    { chaostgkinder_al_lesson_models_transparent_mesh_sets_07_fields_0(chaostgkinder_al_lesson_models_mesh_materials_15, chaostgkinder_al_lesson_models_display_list_15) },
};

GJS_MODEL chaostgkinder_al_lesson_models_14_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_14_model.inc"
    chaostgkinder_al_lesson_models_14_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_14, NULL, NULL, chaostgkinder_al_lesson_models_transparent_mesh_sets_07)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_14 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_14.inc"
    chaostgkinder_al_lesson_models_object_14_fields_0(&chaostgkinder_al_lesson_models_14_model, &chaostgkinder_al_lesson_models_object_13)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_15[8] = {
ASSET_chaostgkinder_al_lesson_models_positions_15
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_15[8] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_15
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_15[14] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_15
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_15[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_15.inc"
    { chaostgkinder_al_lesson_models_vertex_components_15_fields_0(chaostgkinder_al_lesson_models_positions_15) },
    { chaostgkinder_al_lesson_models_vertex_components_15_fields_1(chaostgkinder_al_lesson_models_normals_01_15) },
    { chaostgkinder_al_lesson_models_vertex_components_15_fields_2(chaostgkinder_al_lesson_models_uvs_02_15) },
    { chaostgkinder_al_lesson_models_vertex_components_15_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_16[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_16
};

Uint8 chaostgkinder_al_lesson_models_display_list_16[64] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_16
};

GJS_MESHSET chaostgkinder_al_lesson_models_transparent_mesh_sets_08[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_transparent_mesh_sets_08.inc"
    { chaostgkinder_al_lesson_models_transparent_mesh_sets_08_fields_0(chaostgkinder_al_lesson_models_mesh_materials_16, chaostgkinder_al_lesson_models_display_list_16) },
};

GJS_MODEL chaostgkinder_al_lesson_models_15_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_15_model.inc"
    chaostgkinder_al_lesson_models_15_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_15, NULL, NULL, chaostgkinder_al_lesson_models_transparent_mesh_sets_08)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_15 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_15.inc"
    chaostgkinder_al_lesson_models_object_15_fields_0(&chaostgkinder_al_lesson_models_15_model, &chaostgkinder_al_lesson_models_object_14)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_16[8] = {
ASSET_chaostgkinder_al_lesson_models_positions_16
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_16[8] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_16
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_16[14] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_16
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_16[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_16.inc"
    { chaostgkinder_al_lesson_models_vertex_components_16_fields_0(chaostgkinder_al_lesson_models_positions_16) },
    { chaostgkinder_al_lesson_models_vertex_components_16_fields_1(chaostgkinder_al_lesson_models_normals_01_16) },
    { chaostgkinder_al_lesson_models_vertex_components_16_fields_2(chaostgkinder_al_lesson_models_uvs_02_16) },
    { chaostgkinder_al_lesson_models_vertex_components_16_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_17[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_17
};

Uint8 chaostgkinder_al_lesson_models_display_list_17[64] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_17
};

GJS_MESHSET chaostgkinder_al_lesson_models_transparent_mesh_sets_09[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_transparent_mesh_sets_09.inc"
    { chaostgkinder_al_lesson_models_transparent_mesh_sets_09_fields_0(chaostgkinder_al_lesson_models_mesh_materials_17, chaostgkinder_al_lesson_models_display_list_17) },
};

GJS_MODEL chaostgkinder_al_lesson_models_16_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_16_model.inc"
    chaostgkinder_al_lesson_models_16_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_16, NULL, NULL, chaostgkinder_al_lesson_models_transparent_mesh_sets_09)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_16 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_16.inc"
    chaostgkinder_al_lesson_models_object_16_fields_0(&chaostgkinder_al_lesson_models_16_model, &chaostgkinder_al_lesson_models_object_15)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_17[6] = {
ASSET_chaostgkinder_al_lesson_models_positions_17
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_17[6] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_17
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_17[10] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_17
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_17[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_17.inc"
    { chaostgkinder_al_lesson_models_vertex_components_17_fields_0(chaostgkinder_al_lesson_models_positions_17) },
    { chaostgkinder_al_lesson_models_vertex_components_17_fields_1(chaostgkinder_al_lesson_models_normals_01_17) },
    { chaostgkinder_al_lesson_models_vertex_components_17_fields_2(chaostgkinder_al_lesson_models_uvs_02_17) },
    { chaostgkinder_al_lesson_models_vertex_components_17_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_18[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_18
};

Uint8 chaostgkinder_al_lesson_models_display_list_18[64] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_18
};

GJS_MESHSET chaostgkinder_al_lesson_models_transparent_mesh_sets_10[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_transparent_mesh_sets_10.inc"
    { chaostgkinder_al_lesson_models_transparent_mesh_sets_10_fields_0(chaostgkinder_al_lesson_models_mesh_materials_18, chaostgkinder_al_lesson_models_display_list_18) },
};

GJS_MODEL chaostgkinder_al_lesson_models_17_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_17_model.inc"
    chaostgkinder_al_lesson_models_17_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_17, NULL, NULL, chaostgkinder_al_lesson_models_transparent_mesh_sets_10)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_17 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_17.inc"
    chaostgkinder_al_lesson_models_object_17_fields_0(&chaostgkinder_al_lesson_models_17_model, &chaostgkinder_al_lesson_models_object_16)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_18[6] = {
ASSET_chaostgkinder_al_lesson_models_positions_18
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_18[6] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_18
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_18[10] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_18
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_18[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_18.inc"
    { chaostgkinder_al_lesson_models_vertex_components_18_fields_0(chaostgkinder_al_lesson_models_positions_18) },
    { chaostgkinder_al_lesson_models_vertex_components_18_fields_1(chaostgkinder_al_lesson_models_normals_01_18) },
    { chaostgkinder_al_lesson_models_vertex_components_18_fields_2(chaostgkinder_al_lesson_models_uvs_02_18) },
    { chaostgkinder_al_lesson_models_vertex_components_18_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_19[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_19
};

Uint8 chaostgkinder_al_lesson_models_display_list_19[64] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_19
};

GJS_MESHSET chaostgkinder_al_lesson_models_transparent_mesh_sets_11[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_transparent_mesh_sets_11.inc"
    { chaostgkinder_al_lesson_models_transparent_mesh_sets_11_fields_0(chaostgkinder_al_lesson_models_mesh_materials_19, chaostgkinder_al_lesson_models_display_list_19) },
};

GJS_MODEL chaostgkinder_al_lesson_models_18_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_18_model.inc"
    chaostgkinder_al_lesson_models_18_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_18, NULL, NULL, chaostgkinder_al_lesson_models_transparent_mesh_sets_11)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_18 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_18.inc"
    chaostgkinder_al_lesson_models_object_18_fields_0(&chaostgkinder_al_lesson_models_18_model, &chaostgkinder_al_lesson_models_object_17)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_19[24] = {
ASSET_chaostgkinder_al_lesson_models_positions_19
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_19[24] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_19
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_19[51] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_19
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_19[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_19.inc"
    { chaostgkinder_al_lesson_models_vertex_components_19_fields_0(chaostgkinder_al_lesson_models_positions_19) },
    { chaostgkinder_al_lesson_models_vertex_components_19_fields_1(chaostgkinder_al_lesson_models_normals_01_19) },
    { chaostgkinder_al_lesson_models_vertex_components_19_fields_2(chaostgkinder_al_lesson_models_uvs_02_19) },
    { chaostgkinder_al_lesson_models_vertex_components_19_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_20[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_20
};

Uint8 chaostgkinder_al_lesson_models_display_list_20[160] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_20
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_09[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_09.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_09_fields_0(chaostgkinder_al_lesson_models_mesh_materials_20, chaostgkinder_al_lesson_models_display_list_20) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_21[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_21
};

Uint8 chaostgkinder_al_lesson_models_display_list_21[32] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_21
};

GJS_MESHSET chaostgkinder_al_lesson_models_transparent_mesh_sets_12[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_transparent_mesh_sets_12.inc"
    { chaostgkinder_al_lesson_models_transparent_mesh_sets_12_fields_0(chaostgkinder_al_lesson_models_mesh_materials_21, chaostgkinder_al_lesson_models_display_list_21) },
};

GJS_MODEL chaostgkinder_al_lesson_models_19_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_19_model.inc"
    chaostgkinder_al_lesson_models_19_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_19, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_09, chaostgkinder_al_lesson_models_transparent_mesh_sets_12)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_19 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_19.inc"
    chaostgkinder_al_lesson_models_object_19_fields_0(&chaostgkinder_al_lesson_models_19_model, &chaostgkinder_al_lesson_models_object_18)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_20[24] = {
ASSET_chaostgkinder_al_lesson_models_positions_20
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_20[24] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_20
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_20[42] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_20
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_20[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_20.inc"
    { chaostgkinder_al_lesson_models_vertex_components_20_fields_0(chaostgkinder_al_lesson_models_positions_20) },
    { chaostgkinder_al_lesson_models_vertex_components_20_fields_1(chaostgkinder_al_lesson_models_normals_01_20) },
    { chaostgkinder_al_lesson_models_vertex_components_20_fields_2(chaostgkinder_al_lesson_models_uvs_02_20) },
    { chaostgkinder_al_lesson_models_vertex_components_20_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_22[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_22
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_04[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_04
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_02_01[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_02_01
};

Uint8 chaostgkinder_al_lesson_models_display_list_22[64] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_22
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_04[64] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_04
};

Uint8 chaostgkinder_al_lesson_models_display_list_02_01[64] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_02_01
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_10[3] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_10.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_10_fields_0(chaostgkinder_al_lesson_models_mesh_materials_22, chaostgkinder_al_lesson_models_display_list_22) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_10_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_04, chaostgkinder_al_lesson_models_display_list_01_04) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_10_fields_2(chaostgkinder_al_lesson_models_mesh_materials_02_01, chaostgkinder_al_lesson_models_display_list_02_01) },
};

GJS_MODEL chaostgkinder_al_lesson_models_20_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_20_model.inc"
    chaostgkinder_al_lesson_models_20_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_20, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_10, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_20 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_20.inc"
    chaostgkinder_al_lesson_models_object_20_fields_0(&chaostgkinder_al_lesson_models_20_model, &chaostgkinder_al_lesson_models_object_19)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_21[31] = {
ASSET_chaostgkinder_al_lesson_models_positions_21
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_21[31] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_21
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_21[56] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_21
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_21[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_21.inc"
    { chaostgkinder_al_lesson_models_vertex_components_21_fields_0(chaostgkinder_al_lesson_models_positions_21) },
    { chaostgkinder_al_lesson_models_vertex_components_21_fields_1(chaostgkinder_al_lesson_models_normals_01_21) },
    { chaostgkinder_al_lesson_models_vertex_components_21_fields_2(chaostgkinder_al_lesson_models_uvs_02_21) },
    { chaostgkinder_al_lesson_models_vertex_components_21_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_23[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_23
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_05[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_05
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_02_02[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_02_02
};

Uint8 chaostgkinder_al_lesson_models_display_list_23[96] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_23
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_05[64] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_05
};

Uint8 chaostgkinder_al_lesson_models_display_list_02_02[96] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_02_02
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_11[3] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_11.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_11_fields_0(chaostgkinder_al_lesson_models_mesh_materials_23, chaostgkinder_al_lesson_models_display_list_23) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_11_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_05, chaostgkinder_al_lesson_models_display_list_01_05) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_11_fields_2(chaostgkinder_al_lesson_models_mesh_materials_02_02, chaostgkinder_al_lesson_models_display_list_02_02) },
};

GJS_MODEL chaostgkinder_al_lesson_models_21_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_21_model.inc"
    chaostgkinder_al_lesson_models_21_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_21, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_11, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_21 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_21.inc"
    chaostgkinder_al_lesson_models_object_21_fields_0(&chaostgkinder_al_lesson_models_21_model, &chaostgkinder_al_lesson_models_object_20)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_22 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_22.inc"
    chaostgkinder_al_lesson_models_object_22_fields_0(NULL, &chaostgkinder_al_lesson_models_object_21, NULL)
};

struct {
    NJS_TEXNAME names[17];
    NJS_TEXLIST list;
} kinderLessonModelTextureSet22 = {
    {
        { chaostgkinder_al_lesson_models_al_child01_name, 0, 0 },
        { chaostgkinder_al_lesson_models_al_child02_name, 0, 0 },
        { chaostgkinder_al_lesson_models_al_child04_name, 0, 0 },
        { chaostgkinder_al_lesson_models_al_eye01_name, 0, 0 },
        { chaostgkinder_al_lesson_models_al_mouth02_name, 0, 0 },
        { chaostgkinder_al_lesson_models_al_mouth03_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_dobed4_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_dohair_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_dohotyoki_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_dohotyoki2_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_dohotyoki3_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_doisu_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_doisuasi_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_doisutire1_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_doisutire2_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_dotetu1_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_kagebmaru_name, 0, 0 }
    },
    { kinderLessonModelTextureSet22.names, 17 }
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_22[32] = {
ASSET_chaostgkinder_al_lesson_models_positions_22
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_22[32] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_22
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_22[76] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_22
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_22[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_22.inc"
    { chaostgkinder_al_lesson_models_vertex_components_22_fields_0(chaostgkinder_al_lesson_models_positions_22) },
    { chaostgkinder_al_lesson_models_vertex_components_22_fields_1(chaostgkinder_al_lesson_models_normals_01_22) },
    { chaostgkinder_al_lesson_models_vertex_components_22_fields_2(chaostgkinder_al_lesson_models_uvs_02_22) },
    { chaostgkinder_al_lesson_models_vertex_components_22_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_24[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_24
};




extern Uint8 chaostgkinder_al_lesson_models_display_list_41[448];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_10[416];
extern Uint8 chaostgkinder_al_lesson_models_display_list_02_04[64];
extern Uint8 chaostgkinder_al_lesson_models_display_list_03_01[160];
extern Uint8 chaostgkinder_al_lesson_models_display_list_04_01[288];
extern Uint8 chaostgkinder_al_lesson_models_display_list_42[32];
extern Uint8 chaostgkinder_al_lesson_models_display_list_24[288];
extern Uint8 chaostgkinder_al_lesson_models_display_list_25[288];
extern Uint8 chaostgkinder_al_lesson_models_display_list_26[224];
extern Uint8 chaostgkinder_al_lesson_models_display_list_27[288];
extern Uint8 chaostgkinder_al_lesson_models_display_list_28[192];
extern Uint8 chaostgkinder_al_lesson_models_display_list_29[32];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_06[128];
extern Uint8 chaostgkinder_al_lesson_models_display_list_30[512];
extern Uint8 chaostgkinder_al_lesson_models_display_list_31[512];
extern Uint8 chaostgkinder_al_lesson_models_display_list_32[320];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_07[256];
extern Uint8 chaostgkinder_al_lesson_models_display_list_02_03[288];
extern Uint8 chaostgkinder_al_lesson_models_display_list_33[672];
extern Uint8 chaostgkinder_al_lesson_models_display_list_34[192];
extern Uint8 chaostgkinder_al_lesson_models_display_list_35[192];
extern Uint8 chaostgkinder_al_lesson_models_display_list_36[128];
extern Uint8 chaostgkinder_al_lesson_models_display_list_37[128];
extern Uint8 chaostgkinder_al_lesson_models_display_list_38[256];
extern Uint8 chaostgkinder_al_lesson_models_display_list_39[256];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_08[160];
extern Uint8 chaostgkinder_al_lesson_models_display_list_40[128];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_09[192];

Uint8 chaostgkinder_al_lesson_models_display_list_24[288] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_24
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_12[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_12.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_12_fields_0(chaostgkinder_al_lesson_models_mesh_materials_24, chaostgkinder_al_lesson_models_display_list_24) },
};

GJS_MODEL chaostgkinder_al_lesson_models_23_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_23_model.inc"
    chaostgkinder_al_lesson_models_23_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_22, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_12, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_23 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_23.inc"
    chaostgkinder_al_lesson_models_object_23_fields_0(&chaostgkinder_al_lesson_models_23_model, NULL, NULL)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_23[26] = {
ASSET_chaostgkinder_al_lesson_models_positions_23
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_23[26] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_23
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_23[80] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_23
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_23[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_23.inc"
    { chaostgkinder_al_lesson_models_vertex_components_23_fields_0(chaostgkinder_al_lesson_models_positions_23) },
    { chaostgkinder_al_lesson_models_vertex_components_23_fields_1(chaostgkinder_al_lesson_models_normals_01_23) },
    { chaostgkinder_al_lesson_models_vertex_components_23_fields_2(chaostgkinder_al_lesson_models_uvs_02_23) },
    { chaostgkinder_al_lesson_models_vertex_components_23_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_25[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_25
};

Uint8 chaostgkinder_al_lesson_models_display_list_25[288] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_25
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_13[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_13.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_13_fields_0(chaostgkinder_al_lesson_models_mesh_materials_25, chaostgkinder_al_lesson_models_display_list_25) },
};

GJS_MODEL chaostgkinder_al_lesson_models_24_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_24_model.inc"
    chaostgkinder_al_lesson_models_24_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_23, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_13, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_24 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_24.inc"
    chaostgkinder_al_lesson_models_object_24_fields_0(&chaostgkinder_al_lesson_models_24_model, NULL, NULL)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_24[27] = {
ASSET_chaostgkinder_al_lesson_models_positions_24
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_24[27] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_24
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_24[56] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_24
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_24[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_24.inc"
    { chaostgkinder_al_lesson_models_vertex_components_24_fields_0(chaostgkinder_al_lesson_models_positions_24) },
    { chaostgkinder_al_lesson_models_vertex_components_24_fields_1(chaostgkinder_al_lesson_models_normals_01_24) },
    { chaostgkinder_al_lesson_models_vertex_components_24_fields_2(chaostgkinder_al_lesson_models_uvs_02_24) },
    { chaostgkinder_al_lesson_models_vertex_components_24_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_26[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_26
};

Uint8 chaostgkinder_al_lesson_models_display_list_26[224] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_26
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_14[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_14.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_14_fields_0(chaostgkinder_al_lesson_models_mesh_materials_26, chaostgkinder_al_lesson_models_display_list_26) },
};

GJS_MODEL chaostgkinder_al_lesson_models_25_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_25_model.inc"
    chaostgkinder_al_lesson_models_25_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_24, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_14, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_25 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_25.inc"
    chaostgkinder_al_lesson_models_object_25_fields_0(&chaostgkinder_al_lesson_models_25_model, &chaostgkinder_al_lesson_models_object_24)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_26 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_26.inc"
    chaostgkinder_al_lesson_models_object_26_fields_0(&chaostgkinder_al_lesson_models_object_25, &chaostgkinder_al_lesson_models_object_23)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_25[26] = {
ASSET_chaostgkinder_al_lesson_models_positions_25
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_25[26] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_25
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_25[78] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_25
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_25[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_25.inc"
    { chaostgkinder_al_lesson_models_vertex_components_25_fields_0(chaostgkinder_al_lesson_models_positions_25) },
    { chaostgkinder_al_lesson_models_vertex_components_25_fields_1(chaostgkinder_al_lesson_models_normals_01_25) },
    { chaostgkinder_al_lesson_models_vertex_components_25_fields_2(chaostgkinder_al_lesson_models_uvs_02_25) },
    { chaostgkinder_al_lesson_models_vertex_components_25_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_27[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_27
};

Uint8 chaostgkinder_al_lesson_models_display_list_27[288] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_27
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_15[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_15.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_15_fields_0(chaostgkinder_al_lesson_models_mesh_materials_27, chaostgkinder_al_lesson_models_display_list_27) },
};

GJS_MODEL chaostgkinder_al_lesson_models_27_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_27_model.inc"
    chaostgkinder_al_lesson_models_27_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_25, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_15, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_27 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_27.inc"
    chaostgkinder_al_lesson_models_object_27_fields_0(&chaostgkinder_al_lesson_models_27_model, NULL, NULL)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_26[27] = {
ASSET_chaostgkinder_al_lesson_models_positions_26
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_26[27] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_26
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_26[54] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_26
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_26[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_26.inc"
    { chaostgkinder_al_lesson_models_vertex_components_26_fields_0(chaostgkinder_al_lesson_models_positions_26) },
    { chaostgkinder_al_lesson_models_vertex_components_26_fields_1(chaostgkinder_al_lesson_models_normals_01_26) },
    { chaostgkinder_al_lesson_models_vertex_components_26_fields_2(chaostgkinder_al_lesson_models_uvs_02_26) },
    { chaostgkinder_al_lesson_models_vertex_components_26_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_28[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_28
};

Uint8 chaostgkinder_al_lesson_models_display_list_28[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_28
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_16[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_16.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_16_fields_0(chaostgkinder_al_lesson_models_mesh_materials_28, chaostgkinder_al_lesson_models_display_list_28) },
};

GJS_MODEL chaostgkinder_al_lesson_models_28_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_28_model.inc"
    chaostgkinder_al_lesson_models_28_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_26, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_16, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_28 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_28.inc"
    chaostgkinder_al_lesson_models_object_28_fields_0(&chaostgkinder_al_lesson_models_28_model, &chaostgkinder_al_lesson_models_object_27)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_29 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_29.inc"
    chaostgkinder_al_lesson_models_object_29_fields_0(&chaostgkinder_al_lesson_models_object_28, &chaostgkinder_al_lesson_models_object_26)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_27[18] = {
ASSET_chaostgkinder_al_lesson_models_positions_27
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_27[18] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_27
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_27[36] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_27
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_27[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_27.inc"
    { chaostgkinder_al_lesson_models_vertex_components_27_fields_0(chaostgkinder_al_lesson_models_positions_27) },
    { chaostgkinder_al_lesson_models_vertex_components_27_fields_1(chaostgkinder_al_lesson_models_normals_01_27) },
    { chaostgkinder_al_lesson_models_vertex_components_27_fields_2(chaostgkinder_al_lesson_models_uvs_02_27) },
    { chaostgkinder_al_lesson_models_vertex_components_27_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_29[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_29
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_06[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_06
};

Uint8 chaostgkinder_al_lesson_models_display_list_29[32] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_29
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_06[128] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_06
};

GJS_MESHSET chaostgkinder_al_lesson_models_transparent_mesh_sets_13[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_transparent_mesh_sets_13.inc"
    { chaostgkinder_al_lesson_models_transparent_mesh_sets_13_fields_0(chaostgkinder_al_lesson_models_mesh_materials_29, chaostgkinder_al_lesson_models_display_list_29) },
    { chaostgkinder_al_lesson_models_transparent_mesh_sets_13_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_06, chaostgkinder_al_lesson_models_display_list_01_06) },
};

GJS_MODEL chaostgkinder_al_lesson_models_30_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_30_model.inc"
    chaostgkinder_al_lesson_models_30_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_27, NULL, NULL, chaostgkinder_al_lesson_models_transparent_mesh_sets_13)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_30 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_30.inc"
    chaostgkinder_al_lesson_models_object_30_fields_0(&chaostgkinder_al_lesson_models_30_model, NULL, &chaostgkinder_al_lesson_models_object_29)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_28[44] = {
ASSET_chaostgkinder_al_lesson_models_positions_28
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_28[44] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_28
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_28[134] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_28
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_28[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_28.inc"
    { chaostgkinder_al_lesson_models_vertex_components_28_fields_0(chaostgkinder_al_lesson_models_positions_28) },
    { chaostgkinder_al_lesson_models_vertex_components_28_fields_1(chaostgkinder_al_lesson_models_normals_01_28) },
    { chaostgkinder_al_lesson_models_vertex_components_28_fields_2(chaostgkinder_al_lesson_models_uvs_02_28) },
    { chaostgkinder_al_lesson_models_vertex_components_28_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_30[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_30
};

Uint8 chaostgkinder_al_lesson_models_display_list_30[512] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_30
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_17[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_17.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_17_fields_0(chaostgkinder_al_lesson_models_mesh_materials_30, chaostgkinder_al_lesson_models_display_list_30) },
};

GJS_MODEL chaostgkinder_al_lesson_models_31_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_31_model.inc"
    chaostgkinder_al_lesson_models_31_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_28, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_17, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_31 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_31.inc"
    chaostgkinder_al_lesson_models_object_31_fields_0(&chaostgkinder_al_lesson_models_31_model, &chaostgkinder_al_lesson_models_object_30)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_29[44] = {
ASSET_chaostgkinder_al_lesson_models_positions_29
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_29[44] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_29
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_29[134] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_29
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_29[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_29.inc"
    { chaostgkinder_al_lesson_models_vertex_components_29_fields_0(chaostgkinder_al_lesson_models_positions_29) },
    { chaostgkinder_al_lesson_models_vertex_components_29_fields_1(chaostgkinder_al_lesson_models_normals_01_29) },
    { chaostgkinder_al_lesson_models_vertex_components_29_fields_2(chaostgkinder_al_lesson_models_uvs_02_29) },
    { chaostgkinder_al_lesson_models_vertex_components_29_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_31[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_31
};

Uint8 chaostgkinder_al_lesson_models_display_list_31[512] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_31
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_18[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_18.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_18_fields_0(chaostgkinder_al_lesson_models_mesh_materials_31, chaostgkinder_al_lesson_models_display_list_31) },
};

GJS_MODEL chaostgkinder_al_lesson_models_32_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_32_model.inc"
    chaostgkinder_al_lesson_models_32_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_29, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_18, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_32 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_32.inc"
    chaostgkinder_al_lesson_models_object_32_fields_0(&chaostgkinder_al_lesson_models_32_model, &chaostgkinder_al_lesson_models_object_31)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_30[123] = {
ASSET_chaostgkinder_al_lesson_models_positions_30
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_30[123] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_30
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_30[140] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_30
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_30[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_30.inc"
    { chaostgkinder_al_lesson_models_vertex_components_30_fields_0(chaostgkinder_al_lesson_models_positions_30) },
    { chaostgkinder_al_lesson_models_vertex_components_30_fields_1(chaostgkinder_al_lesson_models_normals_01_30) },
    { chaostgkinder_al_lesson_models_vertex_components_30_fields_2(chaostgkinder_al_lesson_models_uvs_02_30) },
    { chaostgkinder_al_lesson_models_vertex_components_30_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_32[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_32
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_07[4] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_07
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_02_03[4] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_02_03
};

Uint8 chaostgkinder_al_lesson_models_display_list_32[320] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_32
};

#define GX_INDEX11(v0,v1) v0,v1
Uint8 chaostgkinder_al_lesson_models_display_list_01_07[256] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_07
};

Uint8 chaostgkinder_al_lesson_models_display_list_02_03[288] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_02_03
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_19[3] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_19.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_19_fields_0(chaostgkinder_al_lesson_models_mesh_materials_32, chaostgkinder_al_lesson_models_display_list_32) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_19_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_07, chaostgkinder_al_lesson_models_display_list_01_07) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_19_fields_2(chaostgkinder_al_lesson_models_mesh_materials_02_03, chaostgkinder_al_lesson_models_display_list_02_03) },
};

GJS_MODEL chaostgkinder_al_lesson_models_33_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_33_model.inc"
    chaostgkinder_al_lesson_models_33_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_30, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_19, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_33 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_33.inc"
    chaostgkinder_al_lesson_models_object_33_fields_0(&chaostgkinder_al_lesson_models_33_model, &chaostgkinder_al_lesson_models_object_32)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_31[77] = {
ASSET_chaostgkinder_al_lesson_models_positions_31
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_31[77] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_31
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_31[190] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_31
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_31[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_31.inc"
    { chaostgkinder_al_lesson_models_vertex_components_31_fields_0(chaostgkinder_al_lesson_models_positions_31) },
    { chaostgkinder_al_lesson_models_vertex_components_31_fields_1(chaostgkinder_al_lesson_models_normals_01_31) },
    { chaostgkinder_al_lesson_models_vertex_components_31_fields_2(chaostgkinder_al_lesson_models_uvs_02_31) },
    { chaostgkinder_al_lesson_models_vertex_components_31_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_33[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_33
};

Uint8 chaostgkinder_al_lesson_models_display_list_33[672] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_33
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_20[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_20.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_20_fields_0(chaostgkinder_al_lesson_models_mesh_materials_33, chaostgkinder_al_lesson_models_display_list_33) },
};

GJS_MODEL chaostgkinder_al_lesson_models_34_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_34_model.inc"
    chaostgkinder_al_lesson_models_34_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_31, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_20, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_34 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_34.inc"
    chaostgkinder_al_lesson_models_object_34_fields_0(&chaostgkinder_al_lesson_models_34_model, &chaostgkinder_al_lesson_models_object_33, NULL)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_32[22] = {
ASSET_chaostgkinder_al_lesson_models_positions_32
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_32[22] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_32
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_32[52] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_32
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_32[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_32.inc"
    { chaostgkinder_al_lesson_models_vertex_components_32_fields_0(chaostgkinder_al_lesson_models_positions_32) },
    { chaostgkinder_al_lesson_models_vertex_components_32_fields_1(chaostgkinder_al_lesson_models_normals_01_32) },
    { chaostgkinder_al_lesson_models_vertex_components_32_fields_2(chaostgkinder_al_lesson_models_uvs_02_32) },
    { chaostgkinder_al_lesson_models_vertex_components_32_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_34[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_34
};

Uint8 chaostgkinder_al_lesson_models_display_list_34[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_34
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_21[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_21.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_21_fields_0(chaostgkinder_al_lesson_models_mesh_materials_34, chaostgkinder_al_lesson_models_display_list_34) },
};

GJS_MODEL chaostgkinder_al_lesson_models_35_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_35_model.inc"
    chaostgkinder_al_lesson_models_35_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_32, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_21, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_35 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_35.inc"
    chaostgkinder_al_lesson_models_object_35_fields_0(&chaostgkinder_al_lesson_models_35_model, &chaostgkinder_al_lesson_models_object_34)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_33[22] = {
ASSET_chaostgkinder_al_lesson_models_positions_33
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_33[22] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_33
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_33[52] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_33
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_33[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_33.inc"
    { chaostgkinder_al_lesson_models_vertex_components_33_fields_0(chaostgkinder_al_lesson_models_positions_33) },
    { chaostgkinder_al_lesson_models_vertex_components_33_fields_1(chaostgkinder_al_lesson_models_normals_01_33) },
    { chaostgkinder_al_lesson_models_vertex_components_33_fields_2(chaostgkinder_al_lesson_models_uvs_02_33) },
    { chaostgkinder_al_lesson_models_vertex_components_33_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_35[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_35
};

Uint8 chaostgkinder_al_lesson_models_display_list_35[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_35
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_22[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_22.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_22_fields_0(chaostgkinder_al_lesson_models_mesh_materials_35, chaostgkinder_al_lesson_models_display_list_35) },
};

GJS_MODEL chaostgkinder_al_lesson_models_36_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_36_model.inc"
    chaostgkinder_al_lesson_models_36_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_33, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_22, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_36 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_36.inc"
    chaostgkinder_al_lesson_models_object_36_fields_0(&chaostgkinder_al_lesson_models_36_model, &chaostgkinder_al_lesson_models_object_35)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_34[15] = {
ASSET_chaostgkinder_al_lesson_models_positions_34
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_34[15] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_34
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_34[36] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_34
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_34[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_34.inc"
    { chaostgkinder_al_lesson_models_vertex_components_34_fields_0(chaostgkinder_al_lesson_models_positions_34) },
    { chaostgkinder_al_lesson_models_vertex_components_34_fields_1(chaostgkinder_al_lesson_models_normals_01_34) },
    { chaostgkinder_al_lesson_models_vertex_components_34_fields_2(chaostgkinder_al_lesson_models_uvs_02_34) },
    { chaostgkinder_al_lesson_models_vertex_components_34_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_36[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_36
};

Uint8 chaostgkinder_al_lesson_models_display_list_36[128] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_36
};

GJS_MESHSET chaostgkinder_al_lesson_models_transparent_mesh_sets_14[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_transparent_mesh_sets_14.inc"
    { chaostgkinder_al_lesson_models_transparent_mesh_sets_14_fields_0(chaostgkinder_al_lesson_models_mesh_materials_36, chaostgkinder_al_lesson_models_display_list_36) },
};

GJS_MODEL chaostgkinder_al_lesson_models_37_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_37_model.inc"
    chaostgkinder_al_lesson_models_37_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_34, NULL, NULL, chaostgkinder_al_lesson_models_transparent_mesh_sets_14)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_37 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_37.inc"
    chaostgkinder_al_lesson_models_object_37_fields_0(&chaostgkinder_al_lesson_models_37_model, &chaostgkinder_al_lesson_models_object_36)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_35[15] = {
ASSET_chaostgkinder_al_lesson_models_positions_35
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_35[15] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_35
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_35[36] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_35
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_35[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_35.inc"
    { chaostgkinder_al_lesson_models_vertex_components_35_fields_0(chaostgkinder_al_lesson_models_positions_35) },
    { chaostgkinder_al_lesson_models_vertex_components_35_fields_1(chaostgkinder_al_lesson_models_normals_01_35) },
    { chaostgkinder_al_lesson_models_vertex_components_35_fields_2(chaostgkinder_al_lesson_models_uvs_02_35) },
    { chaostgkinder_al_lesson_models_vertex_components_35_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_37[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_37
};

Uint8 chaostgkinder_al_lesson_models_display_list_37[128] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_37
};

GJS_MESHSET chaostgkinder_al_lesson_models_transparent_mesh_sets_15[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_transparent_mesh_sets_15.inc"
    { chaostgkinder_al_lesson_models_transparent_mesh_sets_15_fields_0(chaostgkinder_al_lesson_models_mesh_materials_37, chaostgkinder_al_lesson_models_display_list_37) },
};

GJS_MODEL chaostgkinder_al_lesson_models_38_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_38_model.inc"
    chaostgkinder_al_lesson_models_38_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_35, NULL, NULL, chaostgkinder_al_lesson_models_transparent_mesh_sets_15)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_38 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_38.inc"
    chaostgkinder_al_lesson_models_object_38_fields_0(&chaostgkinder_al_lesson_models_38_model, &chaostgkinder_al_lesson_models_object_37)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_36[24] = {
ASSET_chaostgkinder_al_lesson_models_positions_36
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_36[24] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_36
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_36[64] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_36
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_36[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_36.inc"
    { chaostgkinder_al_lesson_models_vertex_components_36_fields_0(chaostgkinder_al_lesson_models_positions_36) },
    { chaostgkinder_al_lesson_models_vertex_components_36_fields_1(chaostgkinder_al_lesson_models_normals_01_36) },
    { chaostgkinder_al_lesson_models_vertex_components_36_fields_2(chaostgkinder_al_lesson_models_uvs_02_36) },
    { chaostgkinder_al_lesson_models_vertex_components_36_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_38[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_38
};

Uint8 chaostgkinder_al_lesson_models_display_list_38[256] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_38
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_23[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_23.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_23_fields_0(chaostgkinder_al_lesson_models_mesh_materials_38, chaostgkinder_al_lesson_models_display_list_38) },
};

GJS_MODEL chaostgkinder_al_lesson_models_39_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_39_model.inc"
    chaostgkinder_al_lesson_models_39_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_36, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_23, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_39 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_39.inc"
    chaostgkinder_al_lesson_models_object_39_fields_0(&chaostgkinder_al_lesson_models_39_model, &chaostgkinder_al_lesson_models_object_38)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_37[45] = {
ASSET_chaostgkinder_al_lesson_models_positions_37
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_37[45] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_37
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_37[104] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_37
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_37[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_37.inc"
    { chaostgkinder_al_lesson_models_vertex_components_37_fields_0(chaostgkinder_al_lesson_models_positions_37) },
    { chaostgkinder_al_lesson_models_vertex_components_37_fields_1(chaostgkinder_al_lesson_models_normals_01_37) },
    { chaostgkinder_al_lesson_models_vertex_components_37_fields_2(chaostgkinder_al_lesson_models_uvs_02_37) },
    { chaostgkinder_al_lesson_models_vertex_components_37_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_39[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_39
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_08[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_08
};

Uint8 chaostgkinder_al_lesson_models_display_list_39[256] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_39
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_08[160] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_08
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_24[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_24.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_24_fields_0(chaostgkinder_al_lesson_models_mesh_materials_39, chaostgkinder_al_lesson_models_display_list_39) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_24_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_08, chaostgkinder_al_lesson_models_display_list_01_08) },
};

GJS_MODEL chaostgkinder_al_lesson_models_40_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_40_model.inc"
    chaostgkinder_al_lesson_models_40_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_37, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_24, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_40 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_40.inc"
    chaostgkinder_al_lesson_models_object_40_fields_0(&chaostgkinder_al_lesson_models_40_model, &chaostgkinder_al_lesson_models_object_39)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_38[32] = {
ASSET_chaostgkinder_al_lesson_models_positions_38
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_38[32] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_38
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_38[80] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_38
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_38[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_38.inc"
    { chaostgkinder_al_lesson_models_vertex_components_38_fields_0(chaostgkinder_al_lesson_models_positions_38) },
    { chaostgkinder_al_lesson_models_vertex_components_38_fields_1(chaostgkinder_al_lesson_models_normals_01_38) },
    { chaostgkinder_al_lesson_models_vertex_components_38_fields_2(chaostgkinder_al_lesson_models_uvs_02_38) },
    { chaostgkinder_al_lesson_models_vertex_components_38_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_40[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_40
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_09[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_09
};

Uint8 chaostgkinder_al_lesson_models_display_list_40[128] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_40
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_09[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_09
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_25[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_25.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_25_fields_0(chaostgkinder_al_lesson_models_mesh_materials_40, chaostgkinder_al_lesson_models_display_list_40) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_25_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_09, chaostgkinder_al_lesson_models_display_list_01_09) },
};

GJS_MODEL chaostgkinder_al_lesson_models_41_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_41_model.inc"
    chaostgkinder_al_lesson_models_41_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_38, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_25, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_41 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_41.inc"
    chaostgkinder_al_lesson_models_object_41_fields_0(&chaostgkinder_al_lesson_models_41_model, &chaostgkinder_al_lesson_models_object_40, NULL)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_39[171] = {
ASSET_chaostgkinder_al_lesson_models_positions_39
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_39[171] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_39
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_39[342] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_39
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_39[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_39.inc"
    { chaostgkinder_al_lesson_models_vertex_components_39_fields_0(chaostgkinder_al_lesson_models_positions_39) },
    { chaostgkinder_al_lesson_models_vertex_components_39_fields_1(chaostgkinder_al_lesson_models_normals_01_39) },
    { chaostgkinder_al_lesson_models_vertex_components_39_fields_2(chaostgkinder_al_lesson_models_uvs_02_39) },
    { chaostgkinder_al_lesson_models_vertex_components_39_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_41[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_41
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_10[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_10
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_02_04[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_02_04
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_03_01[2] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_03_01
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_04_01[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_04_01
};

Uint8 chaostgkinder_al_lesson_models_display_list_41[448] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_41
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_10[416] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_10
};

Uint8 chaostgkinder_al_lesson_models_display_list_02_04[64] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_02_04
};

#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
Uint8 chaostgkinder_al_lesson_models_display_list_03_01[160] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_03_01
};

Uint8 chaostgkinder_al_lesson_models_display_list_04_01[288] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_04_01
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_26[5] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_26.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_26_fields_0(chaostgkinder_al_lesson_models_mesh_materials_41, chaostgkinder_al_lesson_models_display_list_41) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_26_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_10, chaostgkinder_al_lesson_models_display_list_01_10) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_26_fields_2(chaostgkinder_al_lesson_models_mesh_materials_02_04, chaostgkinder_al_lesson_models_display_list_02_04) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_26_fields_3(chaostgkinder_al_lesson_models_mesh_materials_03_01, chaostgkinder_al_lesson_models_display_list_03_01) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_26_fields_4(chaostgkinder_al_lesson_models_mesh_materials_04_01, chaostgkinder_al_lesson_models_display_list_04_01) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_42[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_42
};

Uint8 chaostgkinder_al_lesson_models_display_list_42[32] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_42
};

GJS_MESHSET chaostgkinder_al_lesson_models_transparent_mesh_sets_16[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_transparent_mesh_sets_16.inc"
    { chaostgkinder_al_lesson_models_transparent_mesh_sets_16_fields_0(chaostgkinder_al_lesson_models_mesh_materials_42, chaostgkinder_al_lesson_models_display_list_42) },
};

GJS_MODEL chaostgkinder_al_lesson_models_42_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_42_model.inc"
    chaostgkinder_al_lesson_models_42_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_39, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_26, chaostgkinder_al_lesson_models_transparent_mesh_sets_16)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_42 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_42.inc"
    chaostgkinder_al_lesson_models_object_42_fields_0(&chaostgkinder_al_lesson_models_42_model, &chaostgkinder_al_lesson_models_object_41, NULL)
};

struct {
    NJS_TEXNAME names[6];
    NJS_TEXLIST list;
} kinderLessonModelTextureSet40 = {
    {
        { chaostgkinder_al_lesson_models_cs_gold_01_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_kozou01_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_kozou02_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_kozoueye_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_kozouhige_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_kozoumayu_name, 0, 0 }
    },
    { kinderLessonModelTextureSet40.names, 6 }
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_40[32] = {
ASSET_chaostgkinder_al_lesson_models_positions_40
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_40[32] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_40
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_40[78] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_40
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_40[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_40.inc"
    { chaostgkinder_al_lesson_models_vertex_components_40_fields_0(chaostgkinder_al_lesson_models_positions_40) },
    { chaostgkinder_al_lesson_models_vertex_components_40_fields_1(chaostgkinder_al_lesson_models_normals_01_40) },
    { chaostgkinder_al_lesson_models_vertex_components_40_fields_2(chaostgkinder_al_lesson_models_uvs_02_40) },
    { chaostgkinder_al_lesson_models_vertex_components_40_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_43[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_43
};




extern Uint8 chaostgkinder_al_lesson_models_display_list_43[288];
extern Uint8 chaostgkinder_al_lesson_models_display_list_44[128];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_11[128];
extern Uint8 chaostgkinder_al_lesson_models_display_list_45[288];
extern Uint8 chaostgkinder_al_lesson_models_display_list_46[192];
extern Uint8 chaostgkinder_al_lesson_models_display_list_47[288];
extern Uint8 chaostgkinder_al_lesson_models_display_list_48[192];
extern Uint8 chaostgkinder_al_lesson_models_display_list_49[640];
extern Uint8 chaostgkinder_al_lesson_models_display_list_50[192];

Uint8 chaostgkinder_al_lesson_models_display_list_43[288] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_43
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_27[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_27.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_27_fields_0(chaostgkinder_al_lesson_models_mesh_materials_43, chaostgkinder_al_lesson_models_display_list_43) },
};

GJS_MODEL chaostgkinder_al_lesson_models_43_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_43_model.inc"
    chaostgkinder_al_lesson_models_43_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_40, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_27, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_43 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_43.inc"
    chaostgkinder_al_lesson_models_object_43_fields_0(&chaostgkinder_al_lesson_models_43_model, NULL, NULL)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_41[38] = {
ASSET_chaostgkinder_al_lesson_models_positions_41
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_41[38] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_41
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_41[64] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_41
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_41[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_41.inc"
    { chaostgkinder_al_lesson_models_vertex_components_41_fields_0(chaostgkinder_al_lesson_models_positions_41) },
    { chaostgkinder_al_lesson_models_vertex_components_41_fields_1(chaostgkinder_al_lesson_models_normals_01_41) },
    { chaostgkinder_al_lesson_models_vertex_components_41_fields_2(chaostgkinder_al_lesson_models_uvs_02_41) },
    { chaostgkinder_al_lesson_models_vertex_components_41_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_44[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_44
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_11[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_11
};

Uint8 chaostgkinder_al_lesson_models_display_list_44[128] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_44
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_11[128] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_11
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_28[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_28.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_28_fields_0(chaostgkinder_al_lesson_models_mesh_materials_44, chaostgkinder_al_lesson_models_display_list_44) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_28_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_11, chaostgkinder_al_lesson_models_display_list_01_11) },
};

GJS_MODEL chaostgkinder_al_lesson_models_44_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_44_model.inc"
    chaostgkinder_al_lesson_models_44_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_41, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_28, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_44 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_44.inc"
    chaostgkinder_al_lesson_models_object_44_fields_0(&chaostgkinder_al_lesson_models_44_model, &chaostgkinder_al_lesson_models_object_43)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_42[26] = {
ASSET_chaostgkinder_al_lesson_models_positions_42
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_42[26] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_42
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_42[82] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_42
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_42[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_42.inc"
    { chaostgkinder_al_lesson_models_vertex_components_42_fields_0(chaostgkinder_al_lesson_models_positions_42) },
    { chaostgkinder_al_lesson_models_vertex_components_42_fields_1(chaostgkinder_al_lesson_models_normals_01_42) },
    { chaostgkinder_al_lesson_models_vertex_components_42_fields_2(chaostgkinder_al_lesson_models_uvs_02_42) },
    { chaostgkinder_al_lesson_models_vertex_components_42_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_45[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_45
};

Uint8 chaostgkinder_al_lesson_models_display_list_45[288] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_45
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_29[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_29.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_29_fields_0(chaostgkinder_al_lesson_models_mesh_materials_45, chaostgkinder_al_lesson_models_display_list_45) },
};

GJS_MODEL chaostgkinder_al_lesson_models_45_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_45_model.inc"
    chaostgkinder_al_lesson_models_45_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_42, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_29, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_45 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_45.inc"
    chaostgkinder_al_lesson_models_object_45_fields_0(&chaostgkinder_al_lesson_models_45_model)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_43[27] = {
ASSET_chaostgkinder_al_lesson_models_positions_43
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_43[27] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_43
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_43[52] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_43
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_43[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_43.inc"
    { chaostgkinder_al_lesson_models_vertex_components_43_fields_0(chaostgkinder_al_lesson_models_positions_43) },
    { chaostgkinder_al_lesson_models_vertex_components_43_fields_1(chaostgkinder_al_lesson_models_normals_01_43) },
    { chaostgkinder_al_lesson_models_vertex_components_43_fields_2(chaostgkinder_al_lesson_models_uvs_02_43) },
    { chaostgkinder_al_lesson_models_vertex_components_43_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_46[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_46
};

Uint8 chaostgkinder_al_lesson_models_display_list_46[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_46
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_30[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_30.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_30_fields_0(chaostgkinder_al_lesson_models_mesh_materials_46, chaostgkinder_al_lesson_models_display_list_46) },
};

GJS_MODEL chaostgkinder_al_lesson_models_46_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_46_model.inc"
    chaostgkinder_al_lesson_models_46_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_43, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_30, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_46 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_46.inc"
    chaostgkinder_al_lesson_models_object_46_fields_0(&chaostgkinder_al_lesson_models_46_model, &chaostgkinder_al_lesson_models_object_45)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_47 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_47.inc"
    chaostgkinder_al_lesson_models_object_47_fields_0(&chaostgkinder_al_lesson_models_object_46, &chaostgkinder_al_lesson_models_object_44)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_44[26] = {
ASSET_chaostgkinder_al_lesson_models_positions_44
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_44[26] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_44
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_44[80] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_44
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_44[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_44.inc"
    { chaostgkinder_al_lesson_models_vertex_components_44_fields_0(chaostgkinder_al_lesson_models_positions_44) },
    { chaostgkinder_al_lesson_models_vertex_components_44_fields_1(chaostgkinder_al_lesson_models_normals_01_44) },
    { chaostgkinder_al_lesson_models_vertex_components_44_fields_2(chaostgkinder_al_lesson_models_uvs_02_44) },
    { chaostgkinder_al_lesson_models_vertex_components_44_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_47[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_47
};

Uint8 chaostgkinder_al_lesson_models_display_list_47[288] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_47
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_31[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_31.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_31_fields_0(chaostgkinder_al_lesson_models_mesh_materials_47, chaostgkinder_al_lesson_models_display_list_47) },
};

GJS_MODEL chaostgkinder_al_lesson_models_48_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_48_model.inc"
    chaostgkinder_al_lesson_models_48_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_44, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_31, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_48 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_48.inc"
    chaostgkinder_al_lesson_models_object_48_fields_0(&chaostgkinder_al_lesson_models_48_model, NULL, NULL)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_45[27] = {
ASSET_chaostgkinder_al_lesson_models_positions_45
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_45[27] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_45
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_45[48] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_45
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_45[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_45.inc"
    { chaostgkinder_al_lesson_models_vertex_components_45_fields_0(chaostgkinder_al_lesson_models_positions_45) },
    { chaostgkinder_al_lesson_models_vertex_components_45_fields_1(chaostgkinder_al_lesson_models_normals_01_45) },
    { chaostgkinder_al_lesson_models_vertex_components_45_fields_2(chaostgkinder_al_lesson_models_uvs_02_45) },
    { chaostgkinder_al_lesson_models_vertex_components_45_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_48[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_48
};

Uint8 chaostgkinder_al_lesson_models_display_list_48[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_48
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_32[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_32.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_32_fields_0(chaostgkinder_al_lesson_models_mesh_materials_48, chaostgkinder_al_lesson_models_display_list_48) },
};

GJS_MODEL chaostgkinder_al_lesson_models_49_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_49_model.inc"
    chaostgkinder_al_lesson_models_49_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_45, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_32, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_49 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_49.inc"
    chaostgkinder_al_lesson_models_object_49_fields_0(&chaostgkinder_al_lesson_models_49_model, &chaostgkinder_al_lesson_models_object_48)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_50 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_50.inc"
    chaostgkinder_al_lesson_models_object_50_fields_0(&chaostgkinder_al_lesson_models_object_49, &chaostgkinder_al_lesson_models_object_47)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_46[77] = {
ASSET_chaostgkinder_al_lesson_models_positions_46
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_46[77] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_46
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_46[188] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_46
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_46[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_46.inc"
    { chaostgkinder_al_lesson_models_vertex_components_46_fields_0(chaostgkinder_al_lesson_models_positions_46) },
    { chaostgkinder_al_lesson_models_vertex_components_46_fields_1(chaostgkinder_al_lesson_models_normals_01_46) },
    { chaostgkinder_al_lesson_models_vertex_components_46_fields_2(chaostgkinder_al_lesson_models_uvs_02_46) },
    { chaostgkinder_al_lesson_models_vertex_components_46_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_49[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_49
};

Uint8 chaostgkinder_al_lesson_models_display_list_49[640] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_49
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_33[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_33.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_33_fields_0(chaostgkinder_al_lesson_models_mesh_materials_49, chaostgkinder_al_lesson_models_display_list_49) },
};

GJS_MODEL chaostgkinder_al_lesson_models_51_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_51_model.inc"
    chaostgkinder_al_lesson_models_51_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_46, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_33, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_51 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_51.inc"
    chaostgkinder_al_lesson_models_object_51_fields_0(&chaostgkinder_al_lesson_models_51_model, &chaostgkinder_al_lesson_models_object_50)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_47[23] = {
ASSET_chaostgkinder_al_lesson_models_positions_47
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_47[23] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_47
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_47[50] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_47
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_47[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_47.inc"
    { chaostgkinder_al_lesson_models_vertex_components_47_fields_0(chaostgkinder_al_lesson_models_positions_47) },
    { chaostgkinder_al_lesson_models_vertex_components_47_fields_1(chaostgkinder_al_lesson_models_normals_01_47) },
    { chaostgkinder_al_lesson_models_vertex_components_47_fields_2(chaostgkinder_al_lesson_models_uvs_02_47) },
    { chaostgkinder_al_lesson_models_vertex_components_47_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_50[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_50
};

Uint8 chaostgkinder_al_lesson_models_display_list_50[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_50
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_34[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_34.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_34_fields_0(chaostgkinder_al_lesson_models_mesh_materials_50, chaostgkinder_al_lesson_models_display_list_50) },
};

GJS_MODEL chaostgkinder_al_lesson_models_52_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_52_model.inc"
    chaostgkinder_al_lesson_models_52_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_47, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_34, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_52 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_52.inc"
    chaostgkinder_al_lesson_models_object_52_fields_0(&chaostgkinder_al_lesson_models_52_model, &chaostgkinder_al_lesson_models_object_51, NULL)
};

struct {
    NJS_TEXNAME names[8];
    NJS_TEXLIST list;
} kinderLessonModelTextureSet48 = {
    {
        { chaostgkinder_al_lesson_models_al_child01_name, 0, 0 },
        { chaostgkinder_al_lesson_models_al_child02_name, 0, 0 },
        { chaostgkinder_al_lesson_models_al_child04_name, 0, 0 },
        { chaostgkinder_al_lesson_models_ali_medal_onyxc_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_dolight_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_kochige1_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_kochige2_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_koisu_name, 0, 0 }
    },
    { kinderLessonModelTextureSet48.names, 8 }
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_48[24] = {
ASSET_chaostgkinder_al_lesson_models_positions_48
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_48[24] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_48
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_48[38] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_48
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_48[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_48.inc"
    { chaostgkinder_al_lesson_models_vertex_components_48_fields_0(chaostgkinder_al_lesson_models_positions_48) },
    { chaostgkinder_al_lesson_models_vertex_components_48_fields_1(chaostgkinder_al_lesson_models_normals_01_48) },
    { chaostgkinder_al_lesson_models_vertex_components_48_fields_2(chaostgkinder_al_lesson_models_uvs_02_48) },
    { chaostgkinder_al_lesson_models_vertex_components_48_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_51[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_51
};




extern Uint8 chaostgkinder_al_lesson_models_display_list_51[160];
extern Uint8 chaostgkinder_al_lesson_models_display_list_52[160];
extern Uint8 chaostgkinder_al_lesson_models_display_list_53[288];
extern Uint8 chaostgkinder_al_lesson_models_display_list_54[384];
extern Uint8 chaostgkinder_al_lesson_models_display_list_55[288];
extern Uint8 chaostgkinder_al_lesson_models_display_list_56[160];
extern Uint8 chaostgkinder_al_lesson_models_display_list_57[160];
extern Uint8 chaostgkinder_al_lesson_models_display_list_58[160];
extern Uint8 chaostgkinder_al_lesson_models_display_list_59[704];
extern Uint8 chaostgkinder_al_lesson_models_display_list_60[224];
extern Uint8 chaostgkinder_al_lesson_models_display_list_61[224];
extern Uint8 chaostgkinder_al_lesson_models_display_list_62[128];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_12[192];
extern Uint8 chaostgkinder_al_lesson_models_display_list_63[256];

Uint8 chaostgkinder_al_lesson_models_display_list_51[160] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_51
};

GJS_MESHSET chaostgkinder_al_lesson_models_transparent_mesh_sets_17[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_transparent_mesh_sets_17.inc"
    { chaostgkinder_al_lesson_models_transparent_mesh_sets_17_fields_0(chaostgkinder_al_lesson_models_mesh_materials_51, chaostgkinder_al_lesson_models_display_list_51) },
};

GJS_MODEL chaostgkinder_al_lesson_models_53_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_53_model.inc"
    chaostgkinder_al_lesson_models_53_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_48, NULL, NULL, chaostgkinder_al_lesson_models_transparent_mesh_sets_17)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_53 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_53.inc"
    chaostgkinder_al_lesson_models_object_53_fields_0(&chaostgkinder_al_lesson_models_53_model)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_49[24] = {
ASSET_chaostgkinder_al_lesson_models_positions_49
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_49[24] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_49
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_49[38] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_49
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_49[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_49.inc"
    { chaostgkinder_al_lesson_models_vertex_components_49_fields_0(chaostgkinder_al_lesson_models_positions_49) },
    { chaostgkinder_al_lesson_models_vertex_components_49_fields_1(chaostgkinder_al_lesson_models_normals_01_49) },
    { chaostgkinder_al_lesson_models_vertex_components_49_fields_2(chaostgkinder_al_lesson_models_uvs_02_49) },
    { chaostgkinder_al_lesson_models_vertex_components_49_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_52[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_52
};

Uint8 chaostgkinder_al_lesson_models_display_list_52[160] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_52
};

GJS_MESHSET chaostgkinder_al_lesson_models_transparent_mesh_sets_18[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_transparent_mesh_sets_18.inc"
    { chaostgkinder_al_lesson_models_transparent_mesh_sets_18_fields_0(chaostgkinder_al_lesson_models_mesh_materials_52, chaostgkinder_al_lesson_models_display_list_52) },
};

GJS_MODEL chaostgkinder_al_lesson_models_54_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_54_model.inc"
    chaostgkinder_al_lesson_models_54_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_49, NULL, NULL, chaostgkinder_al_lesson_models_transparent_mesh_sets_18)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_54 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_54.inc"
    chaostgkinder_al_lesson_models_object_54_fields_0(&chaostgkinder_al_lesson_models_54_model, &chaostgkinder_al_lesson_models_object_53)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_50[32] = {
ASSET_chaostgkinder_al_lesson_models_positions_50
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_50[32] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_50
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_50[76] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_50
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_50[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_50.inc"
    { chaostgkinder_al_lesson_models_vertex_components_50_fields_0(chaostgkinder_al_lesson_models_positions_50) },
    { chaostgkinder_al_lesson_models_vertex_components_50_fields_1(chaostgkinder_al_lesson_models_normals_01_50) },
    { chaostgkinder_al_lesson_models_vertex_components_50_fields_2(chaostgkinder_al_lesson_models_uvs_02_50) },
    { chaostgkinder_al_lesson_models_vertex_components_50_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_53[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_53
};

Uint8 chaostgkinder_al_lesson_models_display_list_53[288] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_53
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_35[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_35.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_35_fields_0(chaostgkinder_al_lesson_models_mesh_materials_53, chaostgkinder_al_lesson_models_display_list_53) },
};

GJS_MODEL chaostgkinder_al_lesson_models_55_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_55_model.inc"
    chaostgkinder_al_lesson_models_55_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_50, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_35, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_55 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_55.inc"
    chaostgkinder_al_lesson_models_object_55_fields_0(&chaostgkinder_al_lesson_models_55_model, NULL, NULL)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_51[126] = {
ASSET_chaostgkinder_al_lesson_models_positions_51
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_51[126] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_51
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_51[164] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_51
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_51[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_51.inc"
    { chaostgkinder_al_lesson_models_vertex_components_51_fields_0(chaostgkinder_al_lesson_models_positions_51) },
    { chaostgkinder_al_lesson_models_vertex_components_51_fields_1(chaostgkinder_al_lesson_models_normals_01_51) },
    { chaostgkinder_al_lesson_models_vertex_components_51_fields_2(chaostgkinder_al_lesson_models_uvs_02_51) },
    { chaostgkinder_al_lesson_models_vertex_components_51_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_54[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_54
};

Uint8 chaostgkinder_al_lesson_models_display_list_54[384] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_54
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_36[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_36.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_36_fields_0(chaostgkinder_al_lesson_models_mesh_materials_54, chaostgkinder_al_lesson_models_display_list_54) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_55[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_55
};

Uint8 chaostgkinder_al_lesson_models_display_list_55[288] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_55
};

GJS_MESHSET chaostgkinder_al_lesson_models_transparent_mesh_sets_19[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_transparent_mesh_sets_19.inc"
    { chaostgkinder_al_lesson_models_transparent_mesh_sets_19_fields_0(chaostgkinder_al_lesson_models_mesh_materials_55, chaostgkinder_al_lesson_models_display_list_55) },
};

GJS_MODEL chaostgkinder_al_lesson_models_56_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_56_model.inc"
    chaostgkinder_al_lesson_models_56_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_51, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_36, chaostgkinder_al_lesson_models_transparent_mesh_sets_19)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_56 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_56.inc"
    chaostgkinder_al_lesson_models_object_56_fields_0(&chaostgkinder_al_lesson_models_56_model, NULL, &chaostgkinder_al_lesson_models_object_55)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_52[21] = {
ASSET_chaostgkinder_al_lesson_models_positions_52
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_52[21] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_52
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_52[36] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_52
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_52[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_52.inc"
    { chaostgkinder_al_lesson_models_vertex_components_52_fields_0(chaostgkinder_al_lesson_models_positions_52) },
    { chaostgkinder_al_lesson_models_vertex_components_52_fields_1(chaostgkinder_al_lesson_models_normals_01_52) },
    { chaostgkinder_al_lesson_models_vertex_components_52_fields_2(chaostgkinder_al_lesson_models_uvs_02_52) },
    { chaostgkinder_al_lesson_models_vertex_components_52_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_56[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_56
};

Uint8 chaostgkinder_al_lesson_models_display_list_56[160] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_56
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_37[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_37.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_37_fields_0(chaostgkinder_al_lesson_models_mesh_materials_56, chaostgkinder_al_lesson_models_display_list_56) },
};

GJS_MODEL chaostgkinder_al_lesson_models_57_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_57_model.inc"
    chaostgkinder_al_lesson_models_57_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_52, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_37, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_57 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_57.inc"
    chaostgkinder_al_lesson_models_object_57_fields_0(&chaostgkinder_al_lesson_models_57_model, &chaostgkinder_al_lesson_models_object_56)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_53[26] = {
ASSET_chaostgkinder_al_lesson_models_positions_53
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_53[26] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_53
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_53[40] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_53
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_53[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_53.inc"
    { chaostgkinder_al_lesson_models_vertex_components_53_fields_0(chaostgkinder_al_lesson_models_positions_53) },
    { chaostgkinder_al_lesson_models_vertex_components_53_fields_1(chaostgkinder_al_lesson_models_normals_01_53) },
    { chaostgkinder_al_lesson_models_vertex_components_53_fields_2(chaostgkinder_al_lesson_models_uvs_02_53) },
    { chaostgkinder_al_lesson_models_vertex_components_53_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_57[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_57
};

Uint8 chaostgkinder_al_lesson_models_display_list_57[160] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_57
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_38[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_38.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_38_fields_0(chaostgkinder_al_lesson_models_mesh_materials_57, chaostgkinder_al_lesson_models_display_list_57) },
};

GJS_MODEL chaostgkinder_al_lesson_models_58_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_58_model.inc"
    chaostgkinder_al_lesson_models_58_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_53, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_38, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_58 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_58.inc"
    chaostgkinder_al_lesson_models_object_58_fields_0(&chaostgkinder_al_lesson_models_58_model, &chaostgkinder_al_lesson_models_object_57)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_54[26] = {
ASSET_chaostgkinder_al_lesson_models_positions_54
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_54[26] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_54
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_54[40] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_54
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_54[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_54.inc"
    { chaostgkinder_al_lesson_models_vertex_components_54_fields_0(chaostgkinder_al_lesson_models_positions_54) },
    { chaostgkinder_al_lesson_models_vertex_components_54_fields_1(chaostgkinder_al_lesson_models_normals_01_54) },
    { chaostgkinder_al_lesson_models_vertex_components_54_fields_2(chaostgkinder_al_lesson_models_uvs_02_54) },
    { chaostgkinder_al_lesson_models_vertex_components_54_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_58[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_58
};

Uint8 chaostgkinder_al_lesson_models_display_list_58[160] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_58
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_39[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_39.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_39_fields_0(chaostgkinder_al_lesson_models_mesh_materials_58, chaostgkinder_al_lesson_models_display_list_58) },
};

GJS_MODEL chaostgkinder_al_lesson_models_59_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_59_model.inc"
    chaostgkinder_al_lesson_models_59_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_54, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_39, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_59 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_59.inc"
    chaostgkinder_al_lesson_models_object_59_fields_0(&chaostgkinder_al_lesson_models_59_model, &chaostgkinder_al_lesson_models_object_58)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_55[80] = {
ASSET_chaostgkinder_al_lesson_models_positions_55
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_55[80] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_55
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_55[196] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_55
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_55[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_55.inc"
    { chaostgkinder_al_lesson_models_vertex_components_55_fields_0(chaostgkinder_al_lesson_models_positions_55) },
    { chaostgkinder_al_lesson_models_vertex_components_55_fields_1(chaostgkinder_al_lesson_models_normals_01_55) },
    { chaostgkinder_al_lesson_models_vertex_components_55_fields_2(chaostgkinder_al_lesson_models_uvs_02_55) },
    { chaostgkinder_al_lesson_models_vertex_components_55_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_59[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_59
};

Uint8 chaostgkinder_al_lesson_models_display_list_59[704] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_59
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_40[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_40.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_40_fields_0(chaostgkinder_al_lesson_models_mesh_materials_59, chaostgkinder_al_lesson_models_display_list_59) },
};

GJS_MODEL chaostgkinder_al_lesson_models_60_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_60_model.inc"
    chaostgkinder_al_lesson_models_60_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_55, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_40, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_60 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_60.inc"
    chaostgkinder_al_lesson_models_object_60_fields_0(&chaostgkinder_al_lesson_models_60_model, &chaostgkinder_al_lesson_models_object_59, &chaostgkinder_al_lesson_models_object_54)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_56[24] = {
ASSET_chaostgkinder_al_lesson_models_positions_56
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_56[24] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_56
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_56[60] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_56
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_56[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_56.inc"
    { chaostgkinder_al_lesson_models_vertex_components_56_fields_0(chaostgkinder_al_lesson_models_positions_56) },
    { chaostgkinder_al_lesson_models_vertex_components_56_fields_1(chaostgkinder_al_lesson_models_normals_01_56) },
    { chaostgkinder_al_lesson_models_vertex_components_56_fields_2(chaostgkinder_al_lesson_models_uvs_02_56) },
    { chaostgkinder_al_lesson_models_vertex_components_56_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_60[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_60
};

Uint8 chaostgkinder_al_lesson_models_display_list_60[224] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_60
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_41[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_41.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_41_fields_0(chaostgkinder_al_lesson_models_mesh_materials_60, chaostgkinder_al_lesson_models_display_list_60) },
};

GJS_MODEL chaostgkinder_al_lesson_models_61_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_61_model.inc"
    chaostgkinder_al_lesson_models_61_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_56, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_41, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_61 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_61.inc"
    chaostgkinder_al_lesson_models_object_61_fields_0(&chaostgkinder_al_lesson_models_61_model, &chaostgkinder_al_lesson_models_object_60)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_57[24] = {
ASSET_chaostgkinder_al_lesson_models_positions_57
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_57[24] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_57
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_57[60] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_57
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_57[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_57.inc"
    { chaostgkinder_al_lesson_models_vertex_components_57_fields_0(chaostgkinder_al_lesson_models_positions_57) },
    { chaostgkinder_al_lesson_models_vertex_components_57_fields_1(chaostgkinder_al_lesson_models_normals_01_57) },
    { chaostgkinder_al_lesson_models_vertex_components_57_fields_2(chaostgkinder_al_lesson_models_uvs_02_57) },
    { chaostgkinder_al_lesson_models_vertex_components_57_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_61[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_61
};

Uint8 chaostgkinder_al_lesson_models_display_list_61[224] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_61
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_42[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_42.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_42_fields_0(chaostgkinder_al_lesson_models_mesh_materials_61, chaostgkinder_al_lesson_models_display_list_61) },
};

GJS_MODEL chaostgkinder_al_lesson_models_62_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_62_model.inc"
    chaostgkinder_al_lesson_models_62_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_57, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_42, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_62 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_62.inc"
    chaostgkinder_al_lesson_models_object_62_fields_0(&chaostgkinder_al_lesson_models_62_model, &chaostgkinder_al_lesson_models_object_61)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_58[32] = {
ASSET_chaostgkinder_al_lesson_models_positions_58
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_58[32] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_58
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_58[80] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_58
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_58[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_58.inc"
    { chaostgkinder_al_lesson_models_vertex_components_58_fields_0(chaostgkinder_al_lesson_models_positions_58) },
    { chaostgkinder_al_lesson_models_vertex_components_58_fields_1(chaostgkinder_al_lesson_models_normals_01_58) },
    { chaostgkinder_al_lesson_models_vertex_components_58_fields_2(chaostgkinder_al_lesson_models_uvs_02_58) },
    { chaostgkinder_al_lesson_models_vertex_components_58_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_62[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_62
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_12[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_12
};

Uint8 chaostgkinder_al_lesson_models_display_list_62[128] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_62
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_12[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_12
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_43[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_43.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_43_fields_0(chaostgkinder_al_lesson_models_mesh_materials_62, chaostgkinder_al_lesson_models_display_list_62) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_43_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_12, chaostgkinder_al_lesson_models_display_list_01_12) },
};

GJS_MODEL chaostgkinder_al_lesson_models_63_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_63_model.inc"
    chaostgkinder_al_lesson_models_63_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_58, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_43, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_63 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_63.inc"
    chaostgkinder_al_lesson_models_object_63_fields_0(&chaostgkinder_al_lesson_models_63_model, &chaostgkinder_al_lesson_models_object_62, NULL)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_59[28] = {
ASSET_chaostgkinder_al_lesson_models_positions_59
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_59[28] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_59
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_59[62] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_59
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_59[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_59.inc"
    { chaostgkinder_al_lesson_models_vertex_components_59_fields_0(chaostgkinder_al_lesson_models_positions_59) },
    { chaostgkinder_al_lesson_models_vertex_components_59_fields_1(chaostgkinder_al_lesson_models_normals_01_59) },
    { chaostgkinder_al_lesson_models_vertex_components_59_fields_2(chaostgkinder_al_lesson_models_uvs_02_59) },
    { chaostgkinder_al_lesson_models_vertex_components_59_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_63[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_63
};

Uint8 chaostgkinder_al_lesson_models_display_list_63[256] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_63
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_44[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_44.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_44_fields_0(chaostgkinder_al_lesson_models_mesh_materials_63, chaostgkinder_al_lesson_models_display_list_63) },
};

GJS_MODEL chaostgkinder_al_lesson_models_64_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_64_model.inc"
    chaostgkinder_al_lesson_models_64_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_59, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_44, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_64 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_64.inc"
    chaostgkinder_al_lesson_models_object_64_fields_0(&chaostgkinder_al_lesson_models_64_model, &chaostgkinder_al_lesson_models_object_63, NULL)
};

struct {
    NJS_TEXNAME names[8];
    NJS_TEXLIST list;
} kinderLessonModelTextureSet60 = {
    {
        { chaostgkinder_al_lesson_models_kin_cobdnobu_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_cobdoor1_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_cobdoor2_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_cobdoor3_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_cobdoor4_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_cobdoor5_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_cobdoor6_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_kagebkaku_name, 0, 0 }
    },
    { kinderLessonModelTextureSet60.names, 8 }
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_60[52] = {
ASSET_chaostgkinder_al_lesson_models_positions_60
};

Uint32 chaostgkinder_al_lesson_models_colors_01_01[52] = {
ASSET_chaostgkinder_al_lesson_models_colors_01_01
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_60[68] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_60
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_60[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_60.inc"
    { chaostgkinder_al_lesson_models_vertex_components_60_fields_0(chaostgkinder_al_lesson_models_positions_60) },
    { chaostgkinder_al_lesson_models_vertex_components_60_fields_1(chaostgkinder_al_lesson_models_colors_01_01) },
    { chaostgkinder_al_lesson_models_vertex_components_60_fields_2(chaostgkinder_al_lesson_models_uvs_02_60) },
    { chaostgkinder_al_lesson_models_vertex_components_60_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_64[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_64
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_13[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_13
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_02_05[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_02_05
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_03_02[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_03_02
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_04_02[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_04_02
};




extern Uint8 chaostgkinder_al_lesson_models_display_list_64[64];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_13[96];
extern Uint8 chaostgkinder_al_lesson_models_display_list_02_05[96];
extern Uint8 chaostgkinder_al_lesson_models_display_list_03_02[64];
extern Uint8 chaostgkinder_al_lesson_models_display_list_04_02[32];
extern Uint8 chaostgkinder_al_lesson_models_display_list_65[32];
extern Uint8 chaostgkinder_al_lesson_models_display_list_66[64];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_14[96];
extern Uint8 chaostgkinder_al_lesson_models_display_list_02_06[96];
extern Uint8 chaostgkinder_al_lesson_models_display_list_03_03[64];
extern Uint8 chaostgkinder_al_lesson_models_display_list_04_03[32];
extern Uint8 chaostgkinder_al_lesson_models_display_list_67[32];
extern Uint8 chaostgkinder_al_lesson_models_display_list_68[64];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_15[128];
extern Uint8 chaostgkinder_al_lesson_models_display_list_02_07[32];
extern Uint8 chaostgkinder_al_lesson_models_display_list_03_04[32];
extern Uint8 chaostgkinder_al_lesson_models_display_list_04_04[32];
extern Uint8 chaostgkinder_al_lesson_models_display_list_69[32];

Uint8 chaostgkinder_al_lesson_models_display_list_64[64] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_64
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_13[96] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_13
};

Uint8 chaostgkinder_al_lesson_models_display_list_02_05[96] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_02_05
};

Uint8 chaostgkinder_al_lesson_models_display_list_03_02[64] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_03_02
};

Uint8 chaostgkinder_al_lesson_models_display_list_04_02[32] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_04_02
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_45[5] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_45.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_45_fields_0(chaostgkinder_al_lesson_models_mesh_materials_64, chaostgkinder_al_lesson_models_display_list_64) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_45_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_13, chaostgkinder_al_lesson_models_display_list_01_13) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_45_fields_2(chaostgkinder_al_lesson_models_mesh_materials_02_05, chaostgkinder_al_lesson_models_display_list_02_05) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_45_fields_3(chaostgkinder_al_lesson_models_mesh_materials_03_02, chaostgkinder_al_lesson_models_display_list_03_02) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_45_fields_4(chaostgkinder_al_lesson_models_mesh_materials_04_02, chaostgkinder_al_lesson_models_display_list_04_02) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_65[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_65
};

Uint8 chaostgkinder_al_lesson_models_display_list_65[32] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_65
};

GJS_MESHSET chaostgkinder_al_lesson_models_transparent_mesh_sets_20[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_transparent_mesh_sets_20.inc"
    { chaostgkinder_al_lesson_models_transparent_mesh_sets_20_fields_0(chaostgkinder_al_lesson_models_mesh_materials_65, chaostgkinder_al_lesson_models_display_list_65) },
};

GJS_MODEL chaostgkinder_al_lesson_models_65_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_65_model.inc"
    chaostgkinder_al_lesson_models_65_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_60, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_45, chaostgkinder_al_lesson_models_transparent_mesh_sets_20)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_65 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_65.inc"
    chaostgkinder_al_lesson_models_object_65_fields_0(&chaostgkinder_al_lesson_models_65_model)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_61[54] = {
ASSET_chaostgkinder_al_lesson_models_positions_61
};

Uint32 chaostgkinder_al_lesson_models_colors_01_02[54] = {
ASSET_chaostgkinder_al_lesson_models_colors_01_02
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_61[74] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_61
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_61[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_61.inc"
    { chaostgkinder_al_lesson_models_vertex_components_61_fields_0(chaostgkinder_al_lesson_models_positions_61) },
    { chaostgkinder_al_lesson_models_vertex_components_61_fields_1(chaostgkinder_al_lesson_models_colors_01_02) },
    { chaostgkinder_al_lesson_models_vertex_components_61_fields_2(chaostgkinder_al_lesson_models_uvs_02_61) },
    { chaostgkinder_al_lesson_models_vertex_components_61_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_66[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_66
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_14[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_14
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_02_06[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_02_06
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_03_03[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_03_03
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_04_03[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_04_03
};

Uint8 chaostgkinder_al_lesson_models_display_list_66[64] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_66
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_14[96] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_14
};

Uint8 chaostgkinder_al_lesson_models_display_list_02_06[96] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_02_06
};

Uint8 chaostgkinder_al_lesson_models_display_list_03_03[64] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_03_03
};

Uint8 chaostgkinder_al_lesson_models_display_list_04_03[32] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_04_03
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_46[5] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_46.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_46_fields_0(chaostgkinder_al_lesson_models_mesh_materials_66, chaostgkinder_al_lesson_models_display_list_66) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_46_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_14, chaostgkinder_al_lesson_models_display_list_01_14) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_46_fields_2(chaostgkinder_al_lesson_models_mesh_materials_02_06, chaostgkinder_al_lesson_models_display_list_02_06) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_46_fields_3(chaostgkinder_al_lesson_models_mesh_materials_03_03, chaostgkinder_al_lesson_models_display_list_03_03) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_46_fields_4(chaostgkinder_al_lesson_models_mesh_materials_04_03, chaostgkinder_al_lesson_models_display_list_04_03) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_67[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_67
};

Uint8 chaostgkinder_al_lesson_models_display_list_67[32] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_67
};

GJS_MESHSET chaostgkinder_al_lesson_models_transparent_mesh_sets_21[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_transparent_mesh_sets_21.inc"
    { chaostgkinder_al_lesson_models_transparent_mesh_sets_21_fields_0(chaostgkinder_al_lesson_models_mesh_materials_67, chaostgkinder_al_lesson_models_display_list_67) },
};

GJS_MODEL chaostgkinder_al_lesson_models_66_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_66_model.inc"
    chaostgkinder_al_lesson_models_66_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_61, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_46, chaostgkinder_al_lesson_models_transparent_mesh_sets_21)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_66 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_66.inc"
    chaostgkinder_al_lesson_models_object_66_fields_0(&chaostgkinder_al_lesson_models_66_model, &chaostgkinder_al_lesson_models_object_65)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_62[55] = {
ASSET_chaostgkinder_al_lesson_models_positions_62
};

Uint32 chaostgkinder_al_lesson_models_colors_01_03[55] = {
ASSET_chaostgkinder_al_lesson_models_colors_01_03
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_62[64] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_62
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_62[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_62.inc"
    { chaostgkinder_al_lesson_models_vertex_components_62_fields_0(chaostgkinder_al_lesson_models_positions_62) },
    { chaostgkinder_al_lesson_models_vertex_components_62_fields_1(chaostgkinder_al_lesson_models_colors_01_03) },
    { chaostgkinder_al_lesson_models_vertex_components_62_fields_2(chaostgkinder_al_lesson_models_uvs_02_62) },
    { chaostgkinder_al_lesson_models_vertex_components_62_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_68[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_68
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_04_04[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_04_04
};

Uint8 chaostgkinder_al_lesson_models_display_list_68[64] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_68
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_15[128] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_15
};

Uint8 chaostgkinder_al_lesson_models_display_list_02_07[32] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_02_07
};

Uint8 chaostgkinder_al_lesson_models_display_list_03_04[32] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_03_04
};

Uint8 chaostgkinder_al_lesson_models_display_list_04_04[32] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_04_04
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_47[5] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_47.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_47_fields_0(chaostgkinder_al_lesson_models_mesh_materials_68, chaostgkinder_al_lesson_models_display_list_68) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_47_fields_1(NULL, chaostgkinder_al_lesson_models_display_list_01_15) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_47_fields_2(NULL, chaostgkinder_al_lesson_models_display_list_02_07) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_47_fields_3(NULL, chaostgkinder_al_lesson_models_display_list_03_04) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_47_fields_4(chaostgkinder_al_lesson_models_mesh_materials_04_04, chaostgkinder_al_lesson_models_display_list_04_04) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_69[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_69
};

Uint8 chaostgkinder_al_lesson_models_display_list_69[32] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_69
};

GJS_MESHSET chaostgkinder_al_lesson_models_transparent_mesh_sets_22[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_transparent_mesh_sets_22.inc"
    { chaostgkinder_al_lesson_models_transparent_mesh_sets_22_fields_0(chaostgkinder_al_lesson_models_mesh_materials_69, chaostgkinder_al_lesson_models_display_list_69) },
};

GJS_MODEL chaostgkinder_al_lesson_models_67_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_67_model.inc"
    chaostgkinder_al_lesson_models_67_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_62, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_47, chaostgkinder_al_lesson_models_transparent_mesh_sets_22)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_67 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_67.inc"
    chaostgkinder_al_lesson_models_object_67_fields_0(&chaostgkinder_al_lesson_models_67_model, &chaostgkinder_al_lesson_models_object_66, NULL)
};

struct {
    NJS_TEXNAME names[4];
    NJS_TEXLIST list;
} kinderLessonModelTextureSet63 = {
    {
        { chaostgkinder_al_lesson_models_kin_cocdoor1_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_cocdoor2_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_cocdwaku1_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_copdwaku2_name, 0, 0 }
    },
    { kinderLessonModelTextureSet63.names, 4 }
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_63[46] = {
ASSET_chaostgkinder_al_lesson_models_positions_63
};

Uint32 chaostgkinder_al_lesson_models_colors_01_04[46] = {
ASSET_chaostgkinder_al_lesson_models_colors_01_04
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_63[66] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_63
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_63[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_63.inc"
    { chaostgkinder_al_lesson_models_vertex_components_63_fields_0(chaostgkinder_al_lesson_models_positions_63) },
    { chaostgkinder_al_lesson_models_vertex_components_63_fields_1(chaostgkinder_al_lesson_models_colors_01_04) },
    { chaostgkinder_al_lesson_models_vertex_components_63_fields_2(chaostgkinder_al_lesson_models_uvs_02_63) },
    { chaostgkinder_al_lesson_models_vertex_components_63_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_70[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_70
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_15[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_15
};




extern Uint8 chaostgkinder_al_lesson_models_display_list_70[192];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_16[96];
extern Uint8 chaostgkinder_al_lesson_models_display_list_71[192];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_17[192];

Uint8 chaostgkinder_al_lesson_models_display_list_70[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_70
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_16[96] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_16
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_48[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_48.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_48_fields_0(chaostgkinder_al_lesson_models_mesh_materials_70, chaostgkinder_al_lesson_models_display_list_70) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_48_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_15, chaostgkinder_al_lesson_models_display_list_01_16) },
};

GJS_MODEL chaostgkinder_al_lesson_models_68_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_68_model.inc"
    chaostgkinder_al_lesson_models_68_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_63, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_48, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_68 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_68.inc"
    chaostgkinder_al_lesson_models_object_68_fields_0(&chaostgkinder_al_lesson_models_68_model)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_64[53] = {
ASSET_chaostgkinder_al_lesson_models_positions_64
};

Uint32 chaostgkinder_al_lesson_models_colors_01_05[53] = {
ASSET_chaostgkinder_al_lesson_models_colors_01_05
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_64[92] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_64
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_64[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_64.inc"
    { chaostgkinder_al_lesson_models_vertex_components_64_fields_0(chaostgkinder_al_lesson_models_positions_64) },
    { chaostgkinder_al_lesson_models_vertex_components_64_fields_1(chaostgkinder_al_lesson_models_colors_01_05) },
    { chaostgkinder_al_lesson_models_vertex_components_64_fields_2(chaostgkinder_al_lesson_models_uvs_02_64) },
    { chaostgkinder_al_lesson_models_vertex_components_64_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_71[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_71
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_16[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_16
};

Uint8 chaostgkinder_al_lesson_models_display_list_71[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_71
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_17[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_17
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_49[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_49.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_49_fields_0(chaostgkinder_al_lesson_models_mesh_materials_71, chaostgkinder_al_lesson_models_display_list_71) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_49_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_16, chaostgkinder_al_lesson_models_display_list_01_17) },
};

GJS_MODEL chaostgkinder_al_lesson_models_69_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_69_model.inc"
    chaostgkinder_al_lesson_models_69_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_64, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_49, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_69 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_69.inc"
    chaostgkinder_al_lesson_models_object_69_fields_0(&chaostgkinder_al_lesson_models_69_model, &chaostgkinder_al_lesson_models_object_68, NULL)
};

struct {
    NJS_TEXNAME names[3];
    NJS_TEXLIST list;
} kinderLessonModelTextureSet65 = {
    {
        { chaostgkinder_al_lesson_models_kin_hodoor2_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_hodoor3_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_hodoorwaku_name, 0, 0 }
    },
    { kinderLessonModelTextureSet65.names, 3 }
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_65[44] = {
ASSET_chaostgkinder_al_lesson_models_positions_65
};

Uint32 chaostgkinder_al_lesson_models_colors_01_06[44] = {
ASSET_chaostgkinder_al_lesson_models_colors_01_06
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_65[66] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_65
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_65[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_65.inc"
    { chaostgkinder_al_lesson_models_vertex_components_65_fields_0(chaostgkinder_al_lesson_models_positions_65) },
    { chaostgkinder_al_lesson_models_vertex_components_65_fields_1(chaostgkinder_al_lesson_models_colors_01_06) },
    { chaostgkinder_al_lesson_models_vertex_components_65_fields_2(chaostgkinder_al_lesson_models_uvs_02_65) },
    { chaostgkinder_al_lesson_models_vertex_components_65_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_72[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_72
};




extern Uint8 chaostgkinder_al_lesson_models_display_list_72[96];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_18[192];
extern Uint8 chaostgkinder_al_lesson_models_display_list_73[96];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_19[192];
extern Uint8 chaostgkinder_al_lesson_models_display_list_74[224];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_20[128];

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_17[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_17
};

Uint8 chaostgkinder_al_lesson_models_display_list_72[96] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_72
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_18[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_18
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_50[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_50.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_50_fields_0(chaostgkinder_al_lesson_models_mesh_materials_72, chaostgkinder_al_lesson_models_display_list_72) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_50_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_17, chaostgkinder_al_lesson_models_display_list_01_18) },
};

GJS_MODEL chaostgkinder_al_lesson_models_70_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_70_model.inc"
    chaostgkinder_al_lesson_models_70_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_65, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_50, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_70 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_70.inc"
    chaostgkinder_al_lesson_models_object_70_fields_0(&chaostgkinder_al_lesson_models_70_model, NULL, NULL)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_66[44] = {
ASSET_chaostgkinder_al_lesson_models_positions_66
};

Uint32 chaostgkinder_al_lesson_models_colors_01_07[44] = {
ASSET_chaostgkinder_al_lesson_models_colors_01_07
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_66[68] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_66
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_66[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_66.inc"
    { chaostgkinder_al_lesson_models_vertex_components_66_fields_0(chaostgkinder_al_lesson_models_positions_66) },
    { chaostgkinder_al_lesson_models_vertex_components_66_fields_1(chaostgkinder_al_lesson_models_colors_01_07) },
    { chaostgkinder_al_lesson_models_vertex_components_66_fields_2(chaostgkinder_al_lesson_models_uvs_02_66) },
    { chaostgkinder_al_lesson_models_vertex_components_66_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_73[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_73
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_18[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_18
};

Uint8 chaostgkinder_al_lesson_models_display_list_73[96] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_73
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_19[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_19
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_51[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_51.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_51_fields_0(chaostgkinder_al_lesson_models_mesh_materials_73, chaostgkinder_al_lesson_models_display_list_73) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_51_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_18, chaostgkinder_al_lesson_models_display_list_01_19) },
};

GJS_MODEL chaostgkinder_al_lesson_models_71_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_71_model.inc"
    chaostgkinder_al_lesson_models_71_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_66, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_51, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_71 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_71.inc"
    chaostgkinder_al_lesson_models_object_71_fields_0(&chaostgkinder_al_lesson_models_71_model, &chaostgkinder_al_lesson_models_object_70)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_67[52] = {
ASSET_chaostgkinder_al_lesson_models_positions_67
};

Uint32 chaostgkinder_al_lesson_models_colors_01_08[52] = {
ASSET_chaostgkinder_al_lesson_models_colors_01_08
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_67[92] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_67
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_67[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_67.inc"
    { chaostgkinder_al_lesson_models_vertex_components_67_fields_0(chaostgkinder_al_lesson_models_positions_67) },
    { chaostgkinder_al_lesson_models_vertex_components_67_fields_1(chaostgkinder_al_lesson_models_colors_01_08) },
    { chaostgkinder_al_lesson_models_vertex_components_67_fields_2(chaostgkinder_al_lesson_models_uvs_02_67) },
    { chaostgkinder_al_lesson_models_vertex_components_67_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_74[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_74
};

Uint8 chaostgkinder_al_lesson_models_display_list_74[224] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_74
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_20[128] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_20
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_52[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_52.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_52_fields_0(chaostgkinder_al_lesson_models_mesh_materials_74, chaostgkinder_al_lesson_models_display_list_74) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_52_fields_1(NULL, chaostgkinder_al_lesson_models_display_list_01_20) },
};

GJS_MODEL chaostgkinder_al_lesson_models_72_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_72_model.inc"
    chaostgkinder_al_lesson_models_72_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_67, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_52, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_72 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_72.inc"
    chaostgkinder_al_lesson_models_object_72_fields_0(&chaostgkinder_al_lesson_models_72_model, &chaostgkinder_al_lesson_models_object_71, NULL)
};

struct {
    NJS_TEXNAME names[4];
    NJS_TEXLIST list;
} kinderLessonModelTextureSet68 = {
    {
        { chaostgkinder_al_lesson_models_kin_cohdoor_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_cohdoor2_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_cohdwaku1_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_copdwaku2_name, 0, 0 }
    },
    { kinderLessonModelTextureSet68.names, 4 }
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_68[46] = {
ASSET_chaostgkinder_al_lesson_models_positions_68
};

Uint32 chaostgkinder_al_lesson_models_colors_01_09[46] = {
ASSET_chaostgkinder_al_lesson_models_colors_01_09
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_68[66] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_68
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_68[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_68.inc"
    { chaostgkinder_al_lesson_models_vertex_components_68_fields_0(chaostgkinder_al_lesson_models_positions_68) },
    { chaostgkinder_al_lesson_models_vertex_components_68_fields_1(chaostgkinder_al_lesson_models_colors_01_09) },
    { chaostgkinder_al_lesson_models_vertex_components_68_fields_2(chaostgkinder_al_lesson_models_uvs_02_68) },
    { chaostgkinder_al_lesson_models_vertex_components_68_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_75[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_75
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_19[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_19
};




extern Uint8 chaostgkinder_al_lesson_models_display_list_75[192];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_21[96];
extern Uint8 chaostgkinder_al_lesson_models_display_list_76[192];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_22[192];

Uint8 chaostgkinder_al_lesson_models_display_list_75[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_75
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_21[96] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_21
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_53[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_53.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_53_fields_0(chaostgkinder_al_lesson_models_mesh_materials_75, chaostgkinder_al_lesson_models_display_list_75) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_53_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_19, chaostgkinder_al_lesson_models_display_list_01_21) },
};

GJS_MODEL chaostgkinder_al_lesson_models_73_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_73_model.inc"
    chaostgkinder_al_lesson_models_73_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_68, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_53, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_73 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_73.inc"
    chaostgkinder_al_lesson_models_object_73_fields_0(&chaostgkinder_al_lesson_models_73_model)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_69[52] = {
ASSET_chaostgkinder_al_lesson_models_positions_69
};

Uint32 chaostgkinder_al_lesson_models_colors_01_10[52] = {
ASSET_chaostgkinder_al_lesson_models_colors_01_10
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_69[92] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_69
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_69[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_69.inc"
    { chaostgkinder_al_lesson_models_vertex_components_69_fields_0(chaostgkinder_al_lesson_models_positions_69) },
    { chaostgkinder_al_lesson_models_vertex_components_69_fields_1(chaostgkinder_al_lesson_models_colors_01_10) },
    { chaostgkinder_al_lesson_models_vertex_components_69_fields_2(chaostgkinder_al_lesson_models_uvs_02_69) },
    { chaostgkinder_al_lesson_models_vertex_components_69_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_76[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_76
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_20[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_20
};

Uint8 chaostgkinder_al_lesson_models_display_list_76[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_76
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_22[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_22
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_54[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_54.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_54_fields_0(chaostgkinder_al_lesson_models_mesh_materials_76, chaostgkinder_al_lesson_models_display_list_76) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_54_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_20, chaostgkinder_al_lesson_models_display_list_01_22) },
};

GJS_MODEL chaostgkinder_al_lesson_models_74_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_74_model.inc"
    chaostgkinder_al_lesson_models_74_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_69, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_54, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_74 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_74.inc"
    chaostgkinder_al_lesson_models_object_74_fields_0(&chaostgkinder_al_lesson_models_74_model, &chaostgkinder_al_lesson_models_object_73, NULL)
};

struct {
    NJS_TEXNAME names[4];
    NJS_TEXLIST list;
} kinderLessonModelTextureSet70 = {
    {
        { chaostgkinder_al_lesson_models_kin_copdoor1_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_copdoor2_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_copdwaku1_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_copdwaku2_name, 0, 0 }
    },
    { kinderLessonModelTextureSet70.names, 4 }
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_70[46] = {
ASSET_chaostgkinder_al_lesson_models_positions_70
};

Uint32 chaostgkinder_al_lesson_models_colors_01_11[46] = {
ASSET_chaostgkinder_al_lesson_models_colors_01_11
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_70[66] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_70
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_70[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_70.inc"
    { chaostgkinder_al_lesson_models_vertex_components_70_fields_0(chaostgkinder_al_lesson_models_positions_70) },
    { chaostgkinder_al_lesson_models_vertex_components_70_fields_1(chaostgkinder_al_lesson_models_colors_01_11) },
    { chaostgkinder_al_lesson_models_vertex_components_70_fields_2(chaostgkinder_al_lesson_models_uvs_02_70) },
    { chaostgkinder_al_lesson_models_vertex_components_70_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_77[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_77
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_21[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_21
};




extern Uint8 chaostgkinder_al_lesson_models_display_list_77[192];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_23[96];
extern Uint8 chaostgkinder_al_lesson_models_display_list_78[160];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_24[192];

Uint8 chaostgkinder_al_lesson_models_display_list_77[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_77
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_23[96] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_23
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_55[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_55.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_55_fields_0(chaostgkinder_al_lesson_models_mesh_materials_77, chaostgkinder_al_lesson_models_display_list_77) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_55_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_21, chaostgkinder_al_lesson_models_display_list_01_23) },
};

GJS_MODEL chaostgkinder_al_lesson_models_75_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_75_model.inc"
    chaostgkinder_al_lesson_models_75_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_70, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_55, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_75 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_75.inc"
    chaostgkinder_al_lesson_models_object_75_fields_0(&chaostgkinder_al_lesson_models_75_model, NULL, NULL)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_71[51] = {
ASSET_chaostgkinder_al_lesson_models_positions_71
};

Uint32 chaostgkinder_al_lesson_models_colors_01_12[51] = {
ASSET_chaostgkinder_al_lesson_models_colors_01_12
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_71[90] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_71
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_71[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_71.inc"
    { chaostgkinder_al_lesson_models_vertex_components_71_fields_0(chaostgkinder_al_lesson_models_positions_71) },
    { chaostgkinder_al_lesson_models_vertex_components_71_fields_1(chaostgkinder_al_lesson_models_colors_01_12) },
    { chaostgkinder_al_lesson_models_vertex_components_71_fields_2(chaostgkinder_al_lesson_models_uvs_02_71) },
    { chaostgkinder_al_lesson_models_vertex_components_71_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_78[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_78
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_22[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_22
};

Uint8 chaostgkinder_al_lesson_models_display_list_78[160] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_78
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_24[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_24
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_56[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_56.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_56_fields_0(chaostgkinder_al_lesson_models_mesh_materials_78, chaostgkinder_al_lesson_models_display_list_78) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_56_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_22, chaostgkinder_al_lesson_models_display_list_01_24) },
};

GJS_MODEL chaostgkinder_al_lesson_models_76_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_76_model.inc"
    chaostgkinder_al_lesson_models_76_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_71, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_56, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_76 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_76.inc"
    chaostgkinder_al_lesson_models_object_76_fields_0(&chaostgkinder_al_lesson_models_76_model, &chaostgkinder_al_lesson_models_object_75, NULL)
};

struct {
    NJS_TEXNAME names[4];
    NJS_TEXLIST list;
} kinderLessonModelTextureSet72 = {
    {
        { chaostgkinder_al_lesson_models_kin_cofdoor1_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_coldoor2_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_coldwaku1_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_copdwaku2_name, 0, 0 }
    },
    { kinderLessonModelTextureSet72.names, 4 }
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_72[46] = {
ASSET_chaostgkinder_al_lesson_models_positions_72
};

Uint32 chaostgkinder_al_lesson_models_colors_01_13[46] = {
ASSET_chaostgkinder_al_lesson_models_colors_01_13
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_72[66] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_72
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_72[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_72.inc"
    { chaostgkinder_al_lesson_models_vertex_components_72_fields_0(chaostgkinder_al_lesson_models_positions_72) },
    { chaostgkinder_al_lesson_models_vertex_components_72_fields_1(chaostgkinder_al_lesson_models_colors_01_13) },
    { chaostgkinder_al_lesson_models_vertex_components_72_fields_2(chaostgkinder_al_lesson_models_uvs_02_72) },
    { chaostgkinder_al_lesson_models_vertex_components_72_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_79[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_79
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_23[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_23
};




extern Uint8 chaostgkinder_al_lesson_models_display_list_79[192];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_25[96];
extern Uint8 chaostgkinder_al_lesson_models_display_list_80[192];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_26[224];

Uint8 chaostgkinder_al_lesson_models_display_list_79[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_79
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_25[96] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_25
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_57[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_57.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_57_fields_0(chaostgkinder_al_lesson_models_mesh_materials_79, chaostgkinder_al_lesson_models_display_list_79) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_57_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_23, chaostgkinder_al_lesson_models_display_list_01_25) },
};

GJS_MODEL chaostgkinder_al_lesson_models_77_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_77_model.inc"
    chaostgkinder_al_lesson_models_77_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_72, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_57, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_77 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_77.inc"
    chaostgkinder_al_lesson_models_object_77_fields_0(&chaostgkinder_al_lesson_models_77_model)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_73[57] = {
ASSET_chaostgkinder_al_lesson_models_positions_73
};

Uint32 chaostgkinder_al_lesson_models_colors_01_14[57] = {
ASSET_chaostgkinder_al_lesson_models_colors_01_14
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_73[98] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_73
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_73[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_73.inc"
    { chaostgkinder_al_lesson_models_vertex_components_73_fields_0(chaostgkinder_al_lesson_models_positions_73) },
    { chaostgkinder_al_lesson_models_vertex_components_73_fields_1(chaostgkinder_al_lesson_models_colors_01_14) },
    { chaostgkinder_al_lesson_models_vertex_components_73_fields_2(chaostgkinder_al_lesson_models_uvs_02_73) },
    { chaostgkinder_al_lesson_models_vertex_components_73_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_80[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_80
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_24[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_24
};

Uint8 chaostgkinder_al_lesson_models_display_list_80[192] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_80
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_26[224] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_26
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_58[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_58.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_58_fields_0(chaostgkinder_al_lesson_models_mesh_materials_80, chaostgkinder_al_lesson_models_display_list_80) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_58_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_24, chaostgkinder_al_lesson_models_display_list_01_26) },
};

GJS_MODEL chaostgkinder_al_lesson_models_78_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_78_model.inc"
    chaostgkinder_al_lesson_models_78_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_73, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_58, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_78 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_78.inc"
    chaostgkinder_al_lesson_models_object_78_fields_0(&chaostgkinder_al_lesson_models_78_model, &chaostgkinder_al_lesson_models_object_77, NULL)
};

struct {
    NJS_TEXNAME names[3];
    NJS_TEXLIST list;
} kinderLessonModelTextureSet74 = {
    {
        { chaostgkinder_al_lesson_models_kin_hodoor_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_hodoor2_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_hodoor3_name, 0, 0 }
    },
    { kinderLessonModelTextureSet74.names, 3 }
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_74[31] = {
ASSET_chaostgkinder_al_lesson_models_positions_74
};

Uint32 chaostgkinder_al_lesson_models_colors_01_15[31] = {
ASSET_chaostgkinder_al_lesson_models_colors_01_15
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_74[90] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_74
};

#include "samt/ninja/njtexture.h"



extern Uint8 chaostgkinder_al_lesson_models_display_list_81[96];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_27[256];
extern Uint8 chaostgkinder_al_lesson_models_display_list_82[96];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_28[288];
extern Uint8 chaostgkinder_al_lesson_models_display_list_83[288];

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_74[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_74.inc"
    { chaostgkinder_al_lesson_models_vertex_components_74_fields_0(chaostgkinder_al_lesson_models_positions_74) },
    { chaostgkinder_al_lesson_models_vertex_components_74_fields_1(chaostgkinder_al_lesson_models_colors_01_15) },
    { chaostgkinder_al_lesson_models_vertex_components_74_fields_2(chaostgkinder_al_lesson_models_uvs_02_74) },
    { chaostgkinder_al_lesson_models_vertex_components_74_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_81[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_81
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_25[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_25
};

Uint8 chaostgkinder_al_lesson_models_display_list_81[96] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_81
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_27[256] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_27
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_59[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_59.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_59_fields_0(chaostgkinder_al_lesson_models_mesh_materials_81, chaostgkinder_al_lesson_models_display_list_81) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_59_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_25, chaostgkinder_al_lesson_models_display_list_01_27) },
};

GJS_MODEL chaostgkinder_al_lesson_models_79_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_79_model.inc"
    chaostgkinder_al_lesson_models_79_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_74, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_59, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_79 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_79.inc"
    chaostgkinder_al_lesson_models_object_79_fields_0(&chaostgkinder_al_lesson_models_79_model)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_75[31] = {
ASSET_chaostgkinder_al_lesson_models_positions_75
};

Uint32 chaostgkinder_al_lesson_models_colors_01_16[31] = {
ASSET_chaostgkinder_al_lesson_models_colors_01_16
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_75[94] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_75
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_75[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_75.inc"
    { chaostgkinder_al_lesson_models_vertex_components_75_fields_0(chaostgkinder_al_lesson_models_positions_75) },
    { chaostgkinder_al_lesson_models_vertex_components_75_fields_1(chaostgkinder_al_lesson_models_colors_01_16) },
    { chaostgkinder_al_lesson_models_vertex_components_75_fields_2(chaostgkinder_al_lesson_models_uvs_02_75) },
    { chaostgkinder_al_lesson_models_vertex_components_75_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_82[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_82
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_26[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_26
};

Uint8 chaostgkinder_al_lesson_models_display_list_82[96] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_82
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_28[288] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_28
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_60[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_60.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_60_fields_0(chaostgkinder_al_lesson_models_mesh_materials_82, chaostgkinder_al_lesson_models_display_list_82) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_60_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_26, chaostgkinder_al_lesson_models_display_list_01_28) },
};

GJS_MODEL chaostgkinder_al_lesson_models_80_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_80_model.inc"
    chaostgkinder_al_lesson_models_80_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_75, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_60, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_80 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_80.inc"
    chaostgkinder_al_lesson_models_object_80_fields_0(&chaostgkinder_al_lesson_models_80_model, &chaostgkinder_al_lesson_models_object_79)
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_76[50] = {
ASSET_chaostgkinder_al_lesson_models_positions_76
};

Uint32 chaostgkinder_al_lesson_models_colors_01_17[50] = {
ASSET_chaostgkinder_al_lesson_models_colors_01_17
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_76[82] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_76
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_76[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_76.inc"
    { chaostgkinder_al_lesson_models_vertex_components_76_fields_0(chaostgkinder_al_lesson_models_positions_76) },
    { chaostgkinder_al_lesson_models_vertex_components_76_fields_1(chaostgkinder_al_lesson_models_colors_01_17) },
    { chaostgkinder_al_lesson_models_vertex_components_76_fields_2(chaostgkinder_al_lesson_models_uvs_02_76) },
    { chaostgkinder_al_lesson_models_vertex_components_76_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_83[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_83
};

Uint8 chaostgkinder_al_lesson_models_display_list_83[288] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_83
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_61[1] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_61.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_61_fields_0(chaostgkinder_al_lesson_models_mesh_materials_83, chaostgkinder_al_lesson_models_display_list_83) },
};

GJS_MODEL chaostgkinder_al_lesson_models_81_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_81_model.inc"
    chaostgkinder_al_lesson_models_81_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_76, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_61, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_81 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_81.inc"
    chaostgkinder_al_lesson_models_object_81_fields_0(&chaostgkinder_al_lesson_models_81_model, &chaostgkinder_al_lesson_models_object_80, NULL)
};

typedef struct {
    NJS_TEXNAME texture;
    NJS_TEXLIST list;
} KinderSingleTextureList;

size_assert(KinderSingleTextureList, 20);

extern const char chaostgkinder_al_lesson_models_kin_drug1_name[10];

KinderSingleTextureList chaostgkinder_al_lesson_models_kinder_single_texture_list = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_kinder_single_texture_list.inc"
    chaostgkinder_al_lesson_models_kinder_single_texture_list_fields_0((void *)chaostgkinder_al_lesson_models_kin_drug1_name, &chaostgkinder_al_lesson_models_kinder_single_texture_list.texture)
};




extern Uint8 chaostgkinder_al_lesson_models_display_list_84[160];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_29[160];

NJS_POINT3 chaostgkinder_al_lesson_models_positions_77[44] = {
ASSET_chaostgkinder_al_lesson_models_positions_77
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_60[44] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_60
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_77[3] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_77.inc"
    { chaostgkinder_al_lesson_models_vertex_components_77_fields_0(chaostgkinder_al_lesson_models_positions_77) },
    { chaostgkinder_al_lesson_models_vertex_components_77_fields_1(chaostgkinder_al_lesson_models_normals_01_60) },
    { chaostgkinder_al_lesson_models_vertex_components_77_fields_2(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_84[9] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_84
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_27[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_27
};

Uint8 chaostgkinder_al_lesson_models_display_list_84[160] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_84
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_29[160] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_29
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_62[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_62.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_62_fields_0(chaostgkinder_al_lesson_models_mesh_materials_84, chaostgkinder_al_lesson_models_display_list_84) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_62_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_27, chaostgkinder_al_lesson_models_display_list_01_29) },
};

GJS_MODEL chaostgkinder_al_lesson_models_82_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_82_model.inc"
    chaostgkinder_al_lesson_models_82_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_77, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_62, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_82 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_82.inc"
    chaostgkinder_al_lesson_models_object_82_fields_0(&chaostgkinder_al_lesson_models_82_model, NULL, NULL)
};

struct {
    NJS_TEXNAME names[1];
    NJS_TEXLIST list;
} kinderLessonModelTextureSet78 = {
    {
        { chaostgkinder_al_lesson_models_kin_drug1_name, 0, 0 }
    },
    { kinderLessonModelTextureSet78.names, 1 }
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_78[44] = {
ASSET_chaostgkinder_al_lesson_models_positions_78
};




extern Uint8 chaostgkinder_al_lesson_models_display_list_85[160];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_30[160];

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_61[44] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_61
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_78[3] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_78.inc"
    { chaostgkinder_al_lesson_models_vertex_components_78_fields_0(chaostgkinder_al_lesson_models_positions_78) },
    { chaostgkinder_al_lesson_models_vertex_components_78_fields_1(chaostgkinder_al_lesson_models_normals_01_61) },
    { chaostgkinder_al_lesson_models_vertex_components_78_fields_2(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_85[9] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_85
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_28[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_28
};

Uint8 chaostgkinder_al_lesson_models_display_list_85[160] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_85
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_30[160] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_30
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_63[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_63.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_63_fields_0(chaostgkinder_al_lesson_models_mesh_materials_85, chaostgkinder_al_lesson_models_display_list_85) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_63_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_28, chaostgkinder_al_lesson_models_display_list_01_30) },
};

GJS_MODEL chaostgkinder_al_lesson_models_83_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_83_model.inc"
    chaostgkinder_al_lesson_models_83_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_78, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_63, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_83 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_83.inc"
    chaostgkinder_al_lesson_models_object_83_fields_0(&chaostgkinder_al_lesson_models_83_model, NULL, NULL)
};

struct {
    NJS_TEXNAME names[1];
    NJS_TEXLIST list;
} kinderLessonModelTextureSet79 = {
    {
        { chaostgkinder_al_lesson_models_kin_drug1_name, 0, 0 }
    },
    { kinderLessonModelTextureSet79.names, 1 }
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_79[44] = {
ASSET_chaostgkinder_al_lesson_models_positions_79
};




extern Uint8 chaostgkinder_al_lesson_models_display_list_86[160];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_31[160];

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_62[44] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_62
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_79[3] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_79.inc"
    { chaostgkinder_al_lesson_models_vertex_components_79_fields_0(chaostgkinder_al_lesson_models_positions_79) },
    { chaostgkinder_al_lesson_models_vertex_components_79_fields_1(chaostgkinder_al_lesson_models_normals_01_62) },
    { chaostgkinder_al_lesson_models_vertex_components_79_fields_2(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_86[9] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_86
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_29[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_29
};

Uint8 chaostgkinder_al_lesson_models_display_list_86[160] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_86
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_31[160] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_31
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_64[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_64.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_64_fields_0(chaostgkinder_al_lesson_models_mesh_materials_86, chaostgkinder_al_lesson_models_display_list_86) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_64_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_29, chaostgkinder_al_lesson_models_display_list_01_31) },
};

GJS_MODEL chaostgkinder_al_lesson_models_84_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_84_model.inc"
    chaostgkinder_al_lesson_models_84_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_79, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_64, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_84 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_84.inc"
    chaostgkinder_al_lesson_models_object_84_fields_0(&chaostgkinder_al_lesson_models_84_model, NULL, NULL)
};

struct {
    NJS_TEXNAME names[2];
    NJS_TEXLIST list;
} kinderLessonModelTextureSet80 = {
    {
        { chaostgkinder_al_lesson_models_kin_drug2_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_drug3_name, 0, 0 }
    },
    { kinderLessonModelTextureSet80.names, 2 }
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_80[40] = {
ASSET_chaostgkinder_al_lesson_models_positions_80
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_63[40] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_63
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_77[98] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_77
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_80[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_80.inc"
    { chaostgkinder_al_lesson_models_vertex_components_80_fields_0(chaostgkinder_al_lesson_models_positions_80) },
    { chaostgkinder_al_lesson_models_vertex_components_80_fields_1(chaostgkinder_al_lesson_models_normals_01_63) },
    { chaostgkinder_al_lesson_models_vertex_components_80_fields_2(chaostgkinder_al_lesson_models_uvs_02_77) },
    { chaostgkinder_al_lesson_models_vertex_components_80_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_87[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_87
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_30[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_30
};

#include <OBJECT/chunk_geometry.h>
#include <samt/ninja/gjmodel.h>



extern Uint8 chaostgkinder_al_lesson_models_display_list_87[256];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_32[128];

Uint8 chaostgkinder_al_lesson_models_display_list_87[256] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_87
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_32[128] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_32
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_65[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_65.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_65_fields_0(chaostgkinder_al_lesson_models_mesh_materials_87, chaostgkinder_al_lesson_models_display_list_87) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_65_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_30, chaostgkinder_al_lesson_models_display_list_01_32) },
};

GJS_MODEL chaostgkinder_al_lesson_models_85_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_85_model.inc"
    chaostgkinder_al_lesson_models_85_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_80, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_65, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_85 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_85.inc"
    chaostgkinder_al_lesson_models_object_85_fields_0(&chaostgkinder_al_lesson_models_85_model, NULL, NULL)
};

struct {
    NJS_TEXNAME names[2];
    NJS_TEXLIST list;
} kinderLessonModelTextureSet81 = {
    {
        { chaostgkinder_al_lesson_models_kin_drug2_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_drug3_name, 0, 0 }
    },
    { kinderLessonModelTextureSet81.names, 2 }
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_81[40] = {
ASSET_chaostgkinder_al_lesson_models_positions_81
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_64[40] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_64
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_78[98] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_78
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_81[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_81.inc"
    { chaostgkinder_al_lesson_models_vertex_components_81_fields_0(chaostgkinder_al_lesson_models_positions_81) },
    { chaostgkinder_al_lesson_models_vertex_components_81_fields_1(chaostgkinder_al_lesson_models_normals_01_64) },
    { chaostgkinder_al_lesson_models_vertex_components_81_fields_2(chaostgkinder_al_lesson_models_uvs_02_78) },
    { chaostgkinder_al_lesson_models_vertex_components_81_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_88[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_88
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_31[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_31
};




extern Uint8 chaostgkinder_al_lesson_models_display_list_88[256];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_33[128];

Uint8 chaostgkinder_al_lesson_models_display_list_88[256] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_88
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_33[128] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_33
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_66[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_66.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_66_fields_0(chaostgkinder_al_lesson_models_mesh_materials_88, chaostgkinder_al_lesson_models_display_list_88) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_66_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_31, chaostgkinder_al_lesson_models_display_list_01_33) },
};

GJS_MODEL chaostgkinder_al_lesson_models_86_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_86_model.inc"
    chaostgkinder_al_lesson_models_86_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_81, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_66, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_86 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_86.inc"
    chaostgkinder_al_lesson_models_object_86_fields_0(&chaostgkinder_al_lesson_models_86_model, NULL, NULL)
};

struct {
    NJS_TEXNAME names[2];
    NJS_TEXLIST list;
} kinderLessonModelTextureSet82 = {
    {
        { chaostgkinder_al_lesson_models_kin_drug2_name, 0, 0 },
        { chaostgkinder_al_lesson_models_kin_drug3_name, 0, 0 }
    },
    { kinderLessonModelTextureSet82.names, 2 }
};

NJS_POINT3 chaostgkinder_al_lesson_models_positions_82[40] = {
ASSET_chaostgkinder_al_lesson_models_positions_82
};

NJS_VECTOR chaostgkinder_al_lesson_models_normals_01_65[40] = {
ASSET_chaostgkinder_al_lesson_models_normals_01_65
};

NJS_TEX chaostgkinder_al_lesson_models_uvs_02_79[98] = {
ASSET_chaostgkinder_al_lesson_models_uvs_02_79
};

GJS_ARRAY chaostgkinder_al_lesson_models_vertex_components_82[4] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_vertex_components_82.inc"
    { chaostgkinder_al_lesson_models_vertex_components_82_fields_0(chaostgkinder_al_lesson_models_positions_82) },
    { chaostgkinder_al_lesson_models_vertex_components_82_fields_1(chaostgkinder_al_lesson_models_normals_01_65) },
    { chaostgkinder_al_lesson_models_vertex_components_82_fields_2(chaostgkinder_al_lesson_models_uvs_02_79) },
    { chaostgkinder_al_lesson_models_vertex_components_82_fields_3(NULL) },
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_89[10] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_89
};

GJS_MATERIAL chaostgkinder_al_lesson_models_mesh_materials_01_32[1] = {
ASSET_chaostgkinder_al_lesson_models_mesh_materials_01_32
};



typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[15];
    Uint32 end;
} CnkNormalStream15;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[18];
    Uint32 end;
} CnkNormalStream18;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[53];
    Uint32 end;
} CnkNormalStream53;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[55];
    Uint32 end;
} CnkNormalStream55;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[99];
    Uint32 end;
} CnkNormalStream99;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[127];
    Uint32 end;
} CnkNormalStream127;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[107];
    Uint32 end;
} CnkNormalStream107;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[12];
    Uint32 end;
} CnkDiffuseStream12;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[161];
    Uint32 end;
} CnkDiffuseStream161;

extern Uint8 chaostgkinder_al_lesson_models_display_list_89[256];
extern Uint8 chaostgkinder_al_lesson_models_display_list_01_34[128];

Uint8 chaostgkinder_al_lesson_models_display_list_89[256] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_89
};

Uint8 chaostgkinder_al_lesson_models_display_list_01_34[128] __attribute__((aligned(32))) = {
ASSET_chaostgkinder_al_lesson_models_display_list_01_34
};

GJS_MESHSET chaostgkinder_al_lesson_models_opaque_mesh_sets_67[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_opaque_mesh_sets_67.inc"
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_67_fields_0(chaostgkinder_al_lesson_models_mesh_materials_89, chaostgkinder_al_lesson_models_display_list_89) },
    { chaostgkinder_al_lesson_models_opaque_mesh_sets_67_fields_1(chaostgkinder_al_lesson_models_mesh_materials_01_32, chaostgkinder_al_lesson_models_display_list_01_34) },
};

GJS_MODEL chaostgkinder_al_lesson_models_87_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_87_model.inc"
    chaostgkinder_al_lesson_models_87_model_fields_0(chaostgkinder_al_lesson_models_vertex_components_82, NULL, chaostgkinder_al_lesson_models_opaque_mesh_sets_67, NULL)
};

GJS_OBJECT chaostgkinder_al_lesson_models_object_87 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_87.inc"
    chaostgkinder_al_lesson_models_object_87_fields_0(&chaostgkinder_al_lesson_models_87_model, NULL, NULL)
};

Sint16 chaostgkinder_al_lesson_models_polygons_01[126] = {
ASSET_chaostgkinder_al_lesson_models_polygons_01
};

CnkNormalStream15 chaostgkinder_al_lesson_models_vertices_01 = {
ASSET_chaostgkinder_al_lesson_models_vertices_01
};

NJS_CNK_MODEL chaostgkinder_al_lesson_models_88_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_88_model.inc"
    chaostgkinder_al_lesson_models_88_model_fields_0((Sint32*)&chaostgkinder_al_lesson_models_vertices_01, chaostgkinder_al_lesson_models_polygons_01)
};

NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_88 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_88.inc"
    chaostgkinder_al_lesson_models_object_88_fields_0(&chaostgkinder_al_lesson_models_88_model, NULL, NULL)
};

Sint16 chaostgkinder_al_lesson_models_polygons_02[126] = {
ASSET_chaostgkinder_al_lesson_models_polygons_02
};

CnkNormalStream15 chaostgkinder_al_lesson_models_vertices_02 = {
ASSET_chaostgkinder_al_lesson_models_vertices_02
};

NJS_CNK_MODEL chaostgkinder_al_lesson_models_89_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_89_model.inc"
    chaostgkinder_al_lesson_models_89_model_fields_0((Sint32*)&chaostgkinder_al_lesson_models_vertices_02, chaostgkinder_al_lesson_models_polygons_02)
};

NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_89 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_89.inc"
    chaostgkinder_al_lesson_models_object_89_fields_0(&chaostgkinder_al_lesson_models_89_model, NULL, &chaostgkinder_al_lesson_models_object_88)
};

Sint16 chaostgkinder_al_lesson_models_polygons_03[88] = {
ASSET_chaostgkinder_al_lesson_models_polygons_03
};

CnkNormalStream18 chaostgkinder_al_lesson_models_vertices_03 = {
ASSET_chaostgkinder_al_lesson_models_vertices_03
};

NJS_CNK_MODEL chaostgkinder_al_lesson_models_90_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_90_model.inc"
    chaostgkinder_al_lesson_models_90_model_fields_0((Sint32*)&chaostgkinder_al_lesson_models_vertices_03, chaostgkinder_al_lesson_models_polygons_03)
};

NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_90 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_90.inc"
    chaostgkinder_al_lesson_models_object_90_fields_0(&chaostgkinder_al_lesson_models_90_model, NULL, NULL)
};

Sint16 chaostgkinder_al_lesson_models_polygons_04[64] = {
ASSET_chaostgkinder_al_lesson_models_polygons_04
};

CnkNormalStream11 chaostgkinder_al_lesson_models_vertices_04 = {
ASSET_chaostgkinder_al_lesson_models_vertices_04
};

NJS_CNK_MODEL chaostgkinder_al_lesson_models_91_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_91_model.inc"
    chaostgkinder_al_lesson_models_91_model_fields_0((Sint32*)&chaostgkinder_al_lesson_models_vertices_04, chaostgkinder_al_lesson_models_polygons_04)
};

NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_91 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_91.inc"
    chaostgkinder_al_lesson_models_object_91_fields_0(&chaostgkinder_al_lesson_models_91_model, NULL, &chaostgkinder_al_lesson_models_object_90)
};

Sint16 chaostgkinder_al_lesson_models_polygons_05[364] = {
ASSET_chaostgkinder_al_lesson_models_polygons_05
};

CnkNormalStream53 chaostgkinder_al_lesson_models_vertices_05 = {
ASSET_chaostgkinder_al_lesson_models_vertices_05
};

NJS_CNK_MODEL chaostgkinder_al_lesson_models_92_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_92_model.inc"
    chaostgkinder_al_lesson_models_92_model_fields_0((Sint32*)&chaostgkinder_al_lesson_models_vertices_05, chaostgkinder_al_lesson_models_polygons_05)
};

NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_92 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_92.inc"
    chaostgkinder_al_lesson_models_object_92_fields_0(&chaostgkinder_al_lesson_models_92_model, NULL, &chaostgkinder_al_lesson_models_object_91)
};

Sint16 chaostgkinder_al_lesson_models_polygons_06[250] = {
ASSET_chaostgkinder_al_lesson_models_polygons_06
};

CnkNormalStream32 chaostgkinder_al_lesson_models_vertices_06 = {
ASSET_chaostgkinder_al_lesson_models_vertices_06
};

NJS_CNK_MODEL chaostgkinder_al_lesson_models_93_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_93_model.inc"
    chaostgkinder_al_lesson_models_93_model_fields_0((Sint32*)&chaostgkinder_al_lesson_models_vertices_06, chaostgkinder_al_lesson_models_polygons_06)
};

NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_93 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_93.inc"
    chaostgkinder_al_lesson_models_object_93_fields_0(&chaostgkinder_al_lesson_models_93_model, NULL, &chaostgkinder_al_lesson_models_object_92)
};

Sint16 chaostgkinder_al_lesson_models_polygons_07[128] = {
ASSET_chaostgkinder_al_lesson_models_polygons_07
};

CnkNormalStream18 chaostgkinder_al_lesson_models_vertices_07 = {
ASSET_chaostgkinder_al_lesson_models_vertices_07
};

NJS_CNK_MODEL chaostgkinder_al_lesson_models_94_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_94_model.inc"
    chaostgkinder_al_lesson_models_94_model_fields_0((Sint32*)&chaostgkinder_al_lesson_models_vertices_07, chaostgkinder_al_lesson_models_polygons_07)
};

NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_94 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_94.inc"
    chaostgkinder_al_lesson_models_object_94_fields_0(&chaostgkinder_al_lesson_models_94_model, NULL, &chaostgkinder_al_lesson_models_object_93)
};

Sint16 chaostgkinder_al_lesson_models_polygons_08[248] = {
ASSET_chaostgkinder_al_lesson_models_polygons_08
};

CnkNormalStream26 chaostgkinder_al_lesson_models_vertices_08 = {
ASSET_chaostgkinder_al_lesson_models_vertices_08
};

NJS_CNK_MODEL chaostgkinder_al_lesson_models_95_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_95_model.inc"
    chaostgkinder_al_lesson_models_95_model_fields_0((Sint32*)&chaostgkinder_al_lesson_models_vertices_08, chaostgkinder_al_lesson_models_polygons_08)
};

NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_95 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_95.inc"
    chaostgkinder_al_lesson_models_object_95_fields_0(&chaostgkinder_al_lesson_models_95_model, NULL, &chaostgkinder_al_lesson_models_object_94)
};

Sint16 chaostgkinder_al_lesson_models_polygons_09[322] = {
ASSET_chaostgkinder_al_lesson_models_polygons_09
};

CnkNormalStream55 chaostgkinder_al_lesson_models_vertices_09 = {
ASSET_chaostgkinder_al_lesson_models_vertices_09
};

NJS_CNK_MODEL chaostgkinder_al_lesson_models_96_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_96_model.inc"
    chaostgkinder_al_lesson_models_96_model_fields_0((Sint32*)&chaostgkinder_al_lesson_models_vertices_09, chaostgkinder_al_lesson_models_polygons_09)
};

NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_96 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_96.inc"
    chaostgkinder_al_lesson_models_object_96_fields_0(&chaostgkinder_al_lesson_models_96_model, NULL, &chaostgkinder_al_lesson_models_object_95)
};

Sint16 chaostgkinder_al_lesson_models_polygons_10[248] = {
ASSET_chaostgkinder_al_lesson_models_polygons_10
};

CnkNormalStream26 chaostgkinder_al_lesson_models_vertices_10 = {
ASSET_chaostgkinder_al_lesson_models_vertices_10
};

NJS_CNK_MODEL chaostgkinder_al_lesson_models_97_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_97_model.inc"
    chaostgkinder_al_lesson_models_97_model_fields_0((Sint32*)&chaostgkinder_al_lesson_models_vertices_10, chaostgkinder_al_lesson_models_polygons_10)
};

NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_97 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_97.inc"
    chaostgkinder_al_lesson_models_object_97_fields_0(&chaostgkinder_al_lesson_models_97_model, NULL, &chaostgkinder_al_lesson_models_object_96)
};

Sint16 chaostgkinder_al_lesson_models_polygons_11[330] = {
ASSET_chaostgkinder_al_lesson_models_polygons_11
};

CnkNormalStream55 chaostgkinder_al_lesson_models_vertices_11 = {
ASSET_chaostgkinder_al_lesson_models_vertices_11
};

NJS_CNK_MODEL chaostgkinder_al_lesson_models_98_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_98_model.inc"
    chaostgkinder_al_lesson_models_98_model_fields_0((Sint32*)&chaostgkinder_al_lesson_models_vertices_11, chaostgkinder_al_lesson_models_polygons_11)
};

NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_98 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_98.inc"
    chaostgkinder_al_lesson_models_object_98_fields_0(&chaostgkinder_al_lesson_models_98_model, NULL, &chaostgkinder_al_lesson_models_object_97)
};

Sint16 chaostgkinder_al_lesson_models_polygons_12[704] = {
ASSET_chaostgkinder_al_lesson_models_polygons_12
};

CnkNormalStream99 chaostgkinder_al_lesson_models_vertices_12 = {
ASSET_chaostgkinder_al_lesson_models_vertices_12
};

NJS_CNK_MODEL chaostgkinder_al_lesson_models_99_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_99_model.inc"
    chaostgkinder_al_lesson_models_99_model_fields_0((Sint32*)&chaostgkinder_al_lesson_models_vertices_12, chaostgkinder_al_lesson_models_polygons_12)
};

NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_99 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_99.inc"
    chaostgkinder_al_lesson_models_object_99_fields_0(&chaostgkinder_al_lesson_models_99_model, &chaostgkinder_al_lesson_models_object_98, &chaostgkinder_al_lesson_models_object_89)
};

Sint16 chaostgkinder_al_lesson_models_polygons_13[146] = {
ASSET_chaostgkinder_al_lesson_models_polygons_13
};

CnkNormalStream20 chaostgkinder_al_lesson_models_vertices_13 = {
ASSET_chaostgkinder_al_lesson_models_vertices_13
};

NJS_CNK_MODEL chaostgkinder_al_lesson_models_100_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_100_model.inc"
    chaostgkinder_al_lesson_models_100_model_fields_0((Sint32*)&chaostgkinder_al_lesson_models_vertices_13, chaostgkinder_al_lesson_models_polygons_13)
};

NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_100 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_100.inc"
    chaostgkinder_al_lesson_models_object_100_fields_0(&chaostgkinder_al_lesson_models_100_model, NULL, NULL)
};

Sint16 chaostgkinder_al_lesson_models_polygons_14[202] = {
ASSET_chaostgkinder_al_lesson_models_polygons_14
};

CnkNormalStream24 chaostgkinder_al_lesson_models_vertices_14 = {
ASSET_chaostgkinder_al_lesson_models_vertices_14
};

NJS_CNK_MODEL chaostgkinder_al_lesson_models_101_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_101_model.inc"
    chaostgkinder_al_lesson_models_101_model_fields_0((Sint32*)&chaostgkinder_al_lesson_models_vertices_14, chaostgkinder_al_lesson_models_polygons_14)
};

NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_101 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_101.inc"
    chaostgkinder_al_lesson_models_object_101_fields_0(&chaostgkinder_al_lesson_models_101_model, &chaostgkinder_al_lesson_models_object_100, &chaostgkinder_al_lesson_models_object_99)
};

Sint16 chaostgkinder_al_lesson_models_polygons_15[158] = {
ASSET_chaostgkinder_al_lesson_models_polygons_15
};

CnkNormalStream18 chaostgkinder_al_lesson_models_vertices_15 = {
ASSET_chaostgkinder_al_lesson_models_vertices_15
};

NJS_CNK_MODEL chaostgkinder_al_lesson_models_102_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_102_model.inc"
    chaostgkinder_al_lesson_models_102_model_fields_0((Sint32*)&chaostgkinder_al_lesson_models_vertices_15, chaostgkinder_al_lesson_models_polygons_15)
};

NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_102 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_102.inc"
    chaostgkinder_al_lesson_models_object_102_fields_0(&chaostgkinder_al_lesson_models_102_model, NULL, NULL)
};

Sint16 chaostgkinder_al_lesson_models_polygons_16[202] = {
ASSET_chaostgkinder_al_lesson_models_polygons_16
};

CnkNormalStream24 chaostgkinder_al_lesson_models_vertices_16 = {
ASSET_chaostgkinder_al_lesson_models_vertices_16
};

NJS_CNK_MODEL chaostgkinder_al_lesson_models_103_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_103_model.inc"
    chaostgkinder_al_lesson_models_103_model_fields_0((Sint32*)&chaostgkinder_al_lesson_models_vertices_16, chaostgkinder_al_lesson_models_polygons_16)
};

NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_103 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_103.inc"
    chaostgkinder_al_lesson_models_object_103_fields_0(&chaostgkinder_al_lesson_models_103_model, &chaostgkinder_al_lesson_models_object_102, &chaostgkinder_al_lesson_models_object_101)
};

Sint16 chaostgkinder_al_lesson_models_polygons_17[268] = {
ASSET_chaostgkinder_al_lesson_models_polygons_17
};

CnkNormalStream32 chaostgkinder_al_lesson_models_vertices_17 = {
ASSET_chaostgkinder_al_lesson_models_vertices_17
};

NJS_CNK_MODEL chaostgkinder_al_lesson_models_104_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_104_model.inc"
    chaostgkinder_al_lesson_models_104_model_fields_0((Sint32*)&chaostgkinder_al_lesson_models_vertices_17, chaostgkinder_al_lesson_models_polygons_17)
};

NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_104 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_104.inc"
    chaostgkinder_al_lesson_models_object_104_fields_0(&chaostgkinder_al_lesson_models_104_model, &chaostgkinder_al_lesson_models_object_103, NULL)
};

Sint16 chaostgkinder_al_lesson_models_polygons_18[1198] = {
ASSET_chaostgkinder_al_lesson_models_polygons_18
};

CnkNormalStream127 chaostgkinder_al_lesson_models_vertices_18 = {
ASSET_chaostgkinder_al_lesson_models_vertices_18
};

NJS_CNK_MODEL chaostgkinder_al_lesson_models_105_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_105_model.inc"
    chaostgkinder_al_lesson_models_105_model_fields_0((Sint32*)&chaostgkinder_al_lesson_models_vertices_18, chaostgkinder_al_lesson_models_polygons_18)
};

NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_105 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_105.inc"
    chaostgkinder_al_lesson_models_object_105_fields_0(&chaostgkinder_al_lesson_models_105_model, NULL, NULL)
};

Sint16 chaostgkinder_al_lesson_models_polygons_19[1198] = {
ASSET_chaostgkinder_al_lesson_models_polygons_19
};

CnkNormalStream127 chaostgkinder_al_lesson_models_vertices_19 = {
ASSET_chaostgkinder_al_lesson_models_vertices_19
};

NJS_CNK_MODEL chaostgkinder_al_lesson_models_106_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_106_model.inc"
    chaostgkinder_al_lesson_models_106_model_fields_0((Sint32*)&chaostgkinder_al_lesson_models_vertices_19, chaostgkinder_al_lesson_models_polygons_19)
};

NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_106 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_106.inc"
    chaostgkinder_al_lesson_models_object_106_fields_0(&chaostgkinder_al_lesson_models_106_model, NULL, NULL)
};

Sint16 chaostgkinder_al_lesson_models_polygons_20[1198] = {
ASSET_chaostgkinder_al_lesson_models_polygons_20
};

CnkNormalStream127 chaostgkinder_al_lesson_models_vertices_20 = {
ASSET_chaostgkinder_al_lesson_models_vertices_20
};

NJS_CNK_MODEL chaostgkinder_al_lesson_models_107_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_107_model.inc"
    chaostgkinder_al_lesson_models_107_model_fields_0((Sint32*)&chaostgkinder_al_lesson_models_vertices_20, chaostgkinder_al_lesson_models_polygons_20)
};

NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_107 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_107.inc"
    chaostgkinder_al_lesson_models_object_107_fields_0(&chaostgkinder_al_lesson_models_107_model, NULL, NULL)
};

Sint16 chaostgkinder_al_lesson_models_polygons_21[26] = {
ASSET_chaostgkinder_al_lesson_models_polygons_21
};

CnkNormalStream4 chaostgkinder_al_lesson_models_vertices_21 = {
ASSET_chaostgkinder_al_lesson_models_vertices_21
};

NJS_CNK_MODEL chaostgkinder_al_lesson_models_108_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_108_model.inc"
    chaostgkinder_al_lesson_models_108_model_fields_0((Sint32*)&chaostgkinder_al_lesson_models_vertices_21, chaostgkinder_al_lesson_models_polygons_21)
};

NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_108 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_108.inc"
    chaostgkinder_al_lesson_models_object_108_fields_0(&chaostgkinder_al_lesson_models_108_model, NULL, NULL)
};

Sint16 chaostgkinder_al_lesson_models_polygons_22[598] = {
ASSET_chaostgkinder_al_lesson_models_polygons_22
};

CnkNormalStream107 chaostgkinder_al_lesson_models_vertices_22 = {
ASSET_chaostgkinder_al_lesson_models_vertices_22
};

NJS_CNK_MODEL chaostgkinder_al_lesson_models_109_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_109_model.inc"
    chaostgkinder_al_lesson_models_109_model_fields_0((Sint32*)&chaostgkinder_al_lesson_models_vertices_22, chaostgkinder_al_lesson_models_polygons_22)
};

NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_109 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_109.inc"
    chaostgkinder_al_lesson_models_object_109_fields_0(&chaostgkinder_al_lesson_models_109_model, &chaostgkinder_al_lesson_models_object_108, NULL)
};

Sint16 chaostgkinder_al_lesson_models_polygons_23[54] = {
ASSET_chaostgkinder_al_lesson_models_polygons_23
};

CnkDiffuseStream12 chaostgkinder_al_lesson_models_vertices_23 = {
ASSET_chaostgkinder_al_lesson_models_vertices_23
};

NJS_CNK_MODEL chaostgkinder_al_lesson_models_110_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_110_model.inc"
    chaostgkinder_al_lesson_models_110_model_fields_0((Sint32*)&chaostgkinder_al_lesson_models_vertices_23, chaostgkinder_al_lesson_models_polygons_23)
};

NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_110 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_110.inc"
    chaostgkinder_al_lesson_models_object_110_fields_0(&chaostgkinder_al_lesson_models_110_model, NULL, NULL)
};

Sint16 chaostgkinder_al_lesson_models_polygons_24[54] = {
ASSET_chaostgkinder_al_lesson_models_polygons_24
};

CnkDiffuseStream12 chaostgkinder_al_lesson_models_vertices_24 = {
ASSET_chaostgkinder_al_lesson_models_vertices_24
};

NJS_CNK_MODEL chaostgkinder_al_lesson_models_111_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_111_model.inc"
    chaostgkinder_al_lesson_models_111_model_fields_0((Sint32*)&chaostgkinder_al_lesson_models_vertices_24, chaostgkinder_al_lesson_models_polygons_24)
};

NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_111 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_111.inc"
    chaostgkinder_al_lesson_models_object_111_fields_0(&chaostgkinder_al_lesson_models_111_model, NULL, &chaostgkinder_al_lesson_models_object_110)
};

Sint16 chaostgkinder_al_lesson_models_polygons_25[568] = {
ASSET_chaostgkinder_al_lesson_models_polygons_25
};

CnkDiffuseStream161 chaostgkinder_al_lesson_models_vertices_25 = {
ASSET_chaostgkinder_al_lesson_models_vertices_25
};

NJS_CNK_MODEL chaostgkinder_al_lesson_models_112_model = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_112_model.inc"
    chaostgkinder_al_lesson_models_112_model_fields_0((Sint32*)&chaostgkinder_al_lesson_models_vertices_25, chaostgkinder_al_lesson_models_polygons_25)
};

NJS_CNK_OBJECT chaostgkinder_al_lesson_models_object_112 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_models_object_112.inc"
    chaostgkinder_al_lesson_models_object_112_fields_0(&chaostgkinder_al_lesson_models_112_model, &chaostgkinder_al_lesson_models_object_111, NULL)
};

const char chaostgkinder_al_lesson_models_al_child01_name[] __attribute__((aligned(4))) = "al_child01";
const char chaostgkinder_al_lesson_models_al_child02_name[] __attribute__((aligned(4))) = "al_child02";
const char chaostgkinder_al_lesson_models_al_child04_name[] __attribute__((aligned(4))) = "al_child04";
const char chaostgkinder_al_lesson_models_kin_blkmask1_name[] __attribute__((aligned(4))) = "kin_blkmask1";
const char chaostgkinder_al_lesson_models_kin_blkmask2_name[] __attribute__((aligned(4))) = "kin_blkmask2";
const char chaostgkinder_al_lesson_models_kin_blmegane1_name[] __attribute__((aligned(4))) = "kin_blmegane1";
const char chaostgkinder_al_lesson_models_kin_blmegane2_name[] __attribute__((aligned(4))) = "kin_blmegane2";
const char chaostgkinder_al_lesson_models_ani_han_karada_name[] __attribute__((aligned(4))) = "ani_han_karada";
const char chaostgkinder_al_lesson_models_ani_han_parts_name[] __attribute__((aligned(4))) = "ani_han_parts";
const char chaostgkinder_al_lesson_models_ani_obake_parts001_name[] __attribute__((aligned(4))) = "ani_obake_parts001";
const char chaostgkinder_al_lesson_models_cs_book_02_name[] __attribute__((aligned(4))) = "cs_book_02";
const char chaostgkinder_al_lesson_models_kin_blhankao_name[] __attribute__((aligned(4))) = "kin_blhankao";
const char chaostgkinder_al_lesson_models_kin_blspeeker_name[] __attribute__((aligned(4))) = "kin_blspeeker";
const char chaostgkinder_al_lesson_models_kin_blspeeker2_name[] __attribute__((aligned(4))) = "kin_blspeeker2";
const char chaostgkinder_al_lesson_models_kin_blspeeker3_name[] __attribute__((aligned(4))) = "kin_blspeeker3";
const char chaostgkinder_al_lesson_models_kin_kohibook3_name[] __attribute__((aligned(4))) = "kin_kohibook3";
const char chaostgkinder_al_lesson_models_kin_kokami_name[] __attribute__((aligned(4))) = "kin_kokami";
const char chaostgkinder_al_lesson_models_al_eye01_name[] __attribute__((aligned(4))) = "al_eye01";
const char chaostgkinder_al_lesson_models_al_mouth02_name[] __attribute__((aligned(4))) = "al_mouth02";
const char chaostgkinder_al_lesson_models_al_mouth03_name[] __attribute__((aligned(4))) = "al_mouth03";
const char chaostgkinder_al_lesson_models_kin_dobed4_name[] __attribute__((aligned(4))) = "kin_dobed4";
const char chaostgkinder_al_lesson_models_kin_dohair_name[] __attribute__((aligned(4))) = "kin_dohair";
const char chaostgkinder_al_lesson_models_kin_dohotyoki_name[] __attribute__((aligned(4))) = "kin_dohotyoki";
const char chaostgkinder_al_lesson_models_kin_dohotyoki2_name[] __attribute__((aligned(4))) = "kin_dohotyoki2";
const char chaostgkinder_al_lesson_models_kin_dohotyoki3_name[] __attribute__((aligned(4))) = "kin_dohotyoki3";
const char chaostgkinder_al_lesson_models_kin_doisu_name[] __attribute__((aligned(4))) = "kin_doisu";
const char chaostgkinder_al_lesson_models_kin_doisuasi_name[] __attribute__((aligned(4))) = "kin_doisuasi";
const char chaostgkinder_al_lesson_models_kin_doisutire1_name[] __attribute__((aligned(4))) = "kin_doisutire1";
const char chaostgkinder_al_lesson_models_kin_doisutire2_name[] __attribute__((aligned(4))) = "kin_doisutire2";
const char chaostgkinder_al_lesson_models_kin_dotetu1_name[] __attribute__((aligned(4))) = "kin_dotetu1";
const char chaostgkinder_al_lesson_models_kin_kagebmaru_name[] __attribute__((aligned(4))) = "kin_kagebmaru";
const char chaostgkinder_al_lesson_models_cs_gold_01_name[] __attribute__((aligned(4))) = "cs_gold_01";
const char chaostgkinder_al_lesson_models_kin_kozou01_name[] __attribute__((aligned(4))) = "kin_kozou01";
const char chaostgkinder_al_lesson_models_kin_kozou02_name[] __attribute__((aligned(4))) = "kin_kozou02";
const char chaostgkinder_al_lesson_models_kin_kozoueye_name[] __attribute__((aligned(4))) = "kin_kozoueye";
const char chaostgkinder_al_lesson_models_kin_kozouhige_name[] __attribute__((aligned(4))) = "kin_kozouhige";
const char chaostgkinder_al_lesson_models_kin_kozoumayu_name[] __attribute__((aligned(4))) = "kin_kozoumayu";
const char chaostgkinder_al_lesson_models_ali_medal_onyxc_name[] __attribute__((aligned(4))) = "ali_medal_onyxc";
const char chaostgkinder_al_lesson_models_kin_dolight_name[] __attribute__((aligned(4))) = "kin_dolight";
const char chaostgkinder_al_lesson_models_kin_kochige1_name[] __attribute__((aligned(4))) = "kin_kochige1";
const char chaostgkinder_al_lesson_models_kin_kochige2_name[] __attribute__((aligned(4))) = "kin_kochige2";
const char chaostgkinder_al_lesson_models_kin_koisu_name[] __attribute__((aligned(4))) = "kin_koisu";
const char chaostgkinder_al_lesson_models_kin_cobdnobu_name[] __attribute__((aligned(4))) = "kin_cobdnobu";
const char chaostgkinder_al_lesson_models_kin_cobdoor1_name[] __attribute__((aligned(4))) = "kin_cobdoor1";
const char chaostgkinder_al_lesson_models_kin_cobdoor2_name[] __attribute__((aligned(4))) = "kin_cobdoor2";
const char chaostgkinder_al_lesson_models_kin_cobdoor3_name[] __attribute__((aligned(4))) = "kin_cobdoor3";
const char chaostgkinder_al_lesson_models_kin_cobdoor4_name[] __attribute__((aligned(4))) = "kin_cobdoor4";
const char chaostgkinder_al_lesson_models_kin_cobdoor5_name[] __attribute__((aligned(4))) = "kin_cobdoor5";
const char chaostgkinder_al_lesson_models_kin_cobdoor6_name[] __attribute__((aligned(4))) = "kin_cobdoor6";
const char chaostgkinder_al_lesson_models_kin_kagebkaku_name[] __attribute__((aligned(4))) = "kin_kagebkaku";
const char chaostgkinder_al_lesson_models_kin_cocdoor1_name[] __attribute__((aligned(4))) = "kin_cocdoor1";
const char chaostgkinder_al_lesson_models_kin_cocdoor2_name[] __attribute__((aligned(4))) = "kin_cocdoor2";
const char chaostgkinder_al_lesson_models_kin_cocdwaku1_name[] __attribute__((aligned(4))) = "kin_cocdwaku1";
const char chaostgkinder_al_lesson_models_kin_copdwaku2_name[] __attribute__((aligned(4))) = "kin_copdwaku2";
const char chaostgkinder_al_lesson_models_kin_hodoor2_name[] __attribute__((aligned(4))) = "kin_hodoor2";
const char chaostgkinder_al_lesson_models_kin_hodoor3_name[] __attribute__((aligned(4))) = "kin_hodoor3";
const char chaostgkinder_al_lesson_models_kin_hodoorwaku_name[] __attribute__((aligned(4))) = "kin_hodoorwaku";
const char chaostgkinder_al_lesson_models_kin_cohdoor_name[] __attribute__((aligned(4))) = "kin_cohdoor";
const char chaostgkinder_al_lesson_models_kin_cohdoor2_name[] __attribute__((aligned(4))) = "kin_cohdoor2";
const char chaostgkinder_al_lesson_models_kin_cohdwaku1_name[] __attribute__((aligned(4))) = "kin_cohdwaku1";
const char chaostgkinder_al_lesson_models_kin_copdoor1_name[] __attribute__((aligned(4))) = "kin_copdoor1";
const char chaostgkinder_al_lesson_models_kin_copdoor2_name[] __attribute__((aligned(4))) = "kin_copdoor2";
const char chaostgkinder_al_lesson_models_kin_copdwaku1_name[] __attribute__((aligned(4))) = "kin_copdwaku1";
const char chaostgkinder_al_lesson_models_kin_cofdoor1_name[] __attribute__((aligned(4))) = "kin_cofdoor1";
const char chaostgkinder_al_lesson_models_kin_coldoor2_name[] __attribute__((aligned(4))) = "kin_coldoor2";
const char chaostgkinder_al_lesson_models_kin_coldwaku1_name[] __attribute__((aligned(4))) = "kin_coldwaku1";
const char chaostgkinder_al_lesson_models_kin_hodoor_name[] __attribute__((aligned(4))) = "kin_hodoor";
const char chaostgkinder_al_lesson_models_kin_drug1_name[] __attribute__((aligned(4))) = "kin_drug1";
const char chaostgkinder_al_lesson_models_kin_drug2_name[] __attribute__((aligned(4))) = "kin_drug2";
const char chaostgkinder_al_lesson_models_kin_drug3_name[] __attribute__((aligned(4))) = "kin_drug3";

#include "assets/ChaoStgKinder/al_lesson_motion.inc"

/* Joint animation and shape keys used by the kindergarten lesson displays. */
#include <samt/core.h>
#include <samt/ninja/njmotion.h>

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_01[4] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_01
};

NJS_MDATA3 chaostgkinder_al_lesson_motion_01_motion_tracks[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_01_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_01_motion_tracks_fields_0(NULL, NULL, NULL) },
    { chaostgkinder_al_lesson_motion_01_motion_tracks_fields_1(NULL, NULL, chaostgkinder_al_lesson_motion_vector_keys_01) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_01 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_01.inc"
    chaostgkinder_al_lesson_motion_motion_01_fields_0(chaostgkinder_al_lesson_motion_01_motion_tracks)
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_01[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_01
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_02[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_02
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_03[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_03
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_04[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_04
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_02[15] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_02
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_05[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_05
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_06[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_06
};

NJS_MDATA2 chaostgkinder_al_lesson_motion_02_motion_tracks[9] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_02_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_02_motion_tracks_fields_0(NULL, chaostgkinder_al_lesson_motion_angle_keys_01) },
    { chaostgkinder_al_lesson_motion_02_motion_tracks_fields_1(NULL, chaostgkinder_al_lesson_motion_angle_keys_02) },
    { chaostgkinder_al_lesson_motion_02_motion_tracks_fields_2(NULL, chaostgkinder_al_lesson_motion_angle_keys_03) },
    { chaostgkinder_al_lesson_motion_02_motion_tracks_fields_3(NULL, chaostgkinder_al_lesson_motion_angle_keys_04) },
    { chaostgkinder_al_lesson_motion_02_motion_tracks_fields_4(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_02_motion_tracks_fields_5(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_02_motion_tracks_fields_6(chaostgkinder_al_lesson_motion_vector_keys_02, NULL) },
    { chaostgkinder_al_lesson_motion_02_motion_tracks_fields_7(NULL, chaostgkinder_al_lesson_motion_angle_keys_05) },
    { chaostgkinder_al_lesson_motion_02_motion_tracks_fields_8(NULL, chaostgkinder_al_lesson_motion_angle_keys_06) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_02 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_02.inc"
    chaostgkinder_al_lesson_motion_motion_02_fields_0(chaostgkinder_al_lesson_motion_02_motion_tracks)
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_03[14] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_03
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_07[18] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_07
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_08[17] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_08
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_09[18] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_09
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_10[13] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_10
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_11[5] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_11
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_04[18] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_04
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_05[2] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_05
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_12[18] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_12
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_06[2] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_06
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_13[18] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_13
};

NJS_MDATA2 chaostgkinder_al_lesson_motion_03_motion_tracks[9] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_03_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_03_motion_tracks_fields_0(chaostgkinder_al_lesson_motion_vector_keys_03, chaostgkinder_al_lesson_motion_angle_keys_07) },
    { chaostgkinder_al_lesson_motion_03_motion_tracks_fields_1(NULL, chaostgkinder_al_lesson_motion_angle_keys_08) },
    { chaostgkinder_al_lesson_motion_03_motion_tracks_fields_2(NULL, chaostgkinder_al_lesson_motion_angle_keys_09) },
    { chaostgkinder_al_lesson_motion_03_motion_tracks_fields_3(NULL, chaostgkinder_al_lesson_motion_angle_keys_10) },
    { chaostgkinder_al_lesson_motion_03_motion_tracks_fields_4(NULL, chaostgkinder_al_lesson_motion_angle_keys_11) },
    { chaostgkinder_al_lesson_motion_03_motion_tracks_fields_5(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_03_motion_tracks_fields_6(chaostgkinder_al_lesson_motion_vector_keys_04, NULL) },
    { chaostgkinder_al_lesson_motion_03_motion_tracks_fields_7(chaostgkinder_al_lesson_motion_vector_keys_05, chaostgkinder_al_lesson_motion_angle_keys_12) },
    { chaostgkinder_al_lesson_motion_03_motion_tracks_fields_8(chaostgkinder_al_lesson_motion_vector_keys_06, chaostgkinder_al_lesson_motion_angle_keys_13) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_03 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_03.inc"
    chaostgkinder_al_lesson_motion_motion_03_fields_0(chaostgkinder_al_lesson_motion_03_motion_tracks)
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_14[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_14
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_07[2] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_07
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_15[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_15
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_08[2] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_08
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_16[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_16
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_09[2] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_09
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_17[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_17
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_10[8] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_10
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_11[2] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_11
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_18[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_18
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_12[2] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_12
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_19[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_19
};

NJS_MDATA2 chaostgkinder_al_lesson_motion_04_motion_tracks[9] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_04_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_04_motion_tracks_fields_0(NULL, chaostgkinder_al_lesson_motion_angle_keys_14) },
    { chaostgkinder_al_lesson_motion_04_motion_tracks_fields_1(chaostgkinder_al_lesson_motion_vector_keys_07, chaostgkinder_al_lesson_motion_angle_keys_15) },
    { chaostgkinder_al_lesson_motion_04_motion_tracks_fields_2(chaostgkinder_al_lesson_motion_vector_keys_08, chaostgkinder_al_lesson_motion_angle_keys_16) },
    { chaostgkinder_al_lesson_motion_04_motion_tracks_fields_3(chaostgkinder_al_lesson_motion_vector_keys_09, chaostgkinder_al_lesson_motion_angle_keys_17) },
    { chaostgkinder_al_lesson_motion_04_motion_tracks_fields_4(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_04_motion_tracks_fields_5(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_04_motion_tracks_fields_6(chaostgkinder_al_lesson_motion_vector_keys_10, NULL) },
    { chaostgkinder_al_lesson_motion_04_motion_tracks_fields_7(chaostgkinder_al_lesson_motion_vector_keys_11, chaostgkinder_al_lesson_motion_angle_keys_18) },
    { chaostgkinder_al_lesson_motion_04_motion_tracks_fields_8(chaostgkinder_al_lesson_motion_vector_keys_12, chaostgkinder_al_lesson_motion_angle_keys_19) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_04 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_04.inc"
    chaostgkinder_al_lesson_motion_motion_04_fields_0(chaostgkinder_al_lesson_motion_04_motion_tracks)
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_20[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_20
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_21[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_21
};

NJS_MDATA2 chaostgkinder_al_lesson_motion_05_motion_tracks[3] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_05_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_05_motion_tracks_fields_0(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_05_motion_tracks_fields_1(NULL, chaostgkinder_al_lesson_motion_angle_keys_20) },
    { chaostgkinder_al_lesson_motion_05_motion_tracks_fields_2(NULL, chaostgkinder_al_lesson_motion_angle_keys_21) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_05 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_05.inc"
    chaostgkinder_al_lesson_motion_motion_05_fields_0(chaostgkinder_al_lesson_motion_05_motion_tracks)
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_22[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_22
};

NJS_MDATA2 chaostgkinder_al_lesson_motion_06_motion_tracks[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_06_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_06_motion_tracks_fields_0(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_06_motion_tracks_fields_1(NULL, chaostgkinder_al_lesson_motion_angle_keys_22) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_06 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_06.inc"
    chaostgkinder_al_lesson_motion_motion_06_fields_0(chaostgkinder_al_lesson_motion_06_motion_tracks)
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_23[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_23
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_24[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_24
};

NJS_MDATA2 chaostgkinder_al_lesson_motion_07_motion_tracks[3] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_07_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_07_motion_tracks_fields_0(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_07_motion_tracks_fields_1(NULL, chaostgkinder_al_lesson_motion_angle_keys_23) },
    { chaostgkinder_al_lesson_motion_07_motion_tracks_fields_2(NULL, chaostgkinder_al_lesson_motion_angle_keys_24) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_07 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_07.inc"
    chaostgkinder_al_lesson_motion_motion_07_fields_0(chaostgkinder_al_lesson_motion_07_motion_tracks)
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_25[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_25
};

NJS_MDATA2 chaostgkinder_al_lesson_motion_08_motion_tracks[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_08_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_08_motion_tracks_fields_0(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_08_motion_tracks_fields_1(NULL, chaostgkinder_al_lesson_motion_angle_keys_25) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_08 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_08.inc"
    chaostgkinder_al_lesson_motion_motion_08_fields_0(chaostgkinder_al_lesson_motion_08_motion_tracks)
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_26[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_26
};

NJS_MDATA2 chaostgkinder_al_lesson_motion_09_motion_tracks[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_09_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_09_motion_tracks_fields_0(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_09_motion_tracks_fields_1(NULL, chaostgkinder_al_lesson_motion_angle_keys_26) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_09 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_09.inc"
    chaostgkinder_al_lesson_motion_motion_09_fields_0(chaostgkinder_al_lesson_motion_09_motion_tracks)
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_27[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_27
};

NJS_MDATA2 chaostgkinder_al_lesson_motion_10_motion_tracks[2] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_10_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_10_motion_tracks_fields_0(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_10_motion_tracks_fields_1(NULL, chaostgkinder_al_lesson_motion_angle_keys_27) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_10 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_10.inc"
    chaostgkinder_al_lesson_motion_motion_10_fields_0(chaostgkinder_al_lesson_motion_10_motion_tracks)
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_13[16] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_13
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_28[9] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_28
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_29[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_29
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_30[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_30
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_31[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_31
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_32[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_32
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_33[15] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_33
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_34[15] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_34
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_35[9] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_35
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_14[9] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_14
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_36[7] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_36
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_37[9] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_37
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_38[9] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_38
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_15[9] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_15
};

NJS_MDATA2 chaostgkinder_al_lesson_motion_11_motion_tracks[20] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_11_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_11_motion_tracks_fields_0(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_11_motion_tracks_fields_1(chaostgkinder_al_lesson_motion_vector_keys_13, chaostgkinder_al_lesson_motion_angle_keys_28) },
    { chaostgkinder_al_lesson_motion_11_motion_tracks_fields_2(NULL, chaostgkinder_al_lesson_motion_angle_keys_29) },
    { chaostgkinder_al_lesson_motion_11_motion_tracks_fields_3(NULL, chaostgkinder_al_lesson_motion_angle_keys_30) },
    { chaostgkinder_al_lesson_motion_11_motion_tracks_fields_4(NULL, chaostgkinder_al_lesson_motion_angle_keys_31) },
    { chaostgkinder_al_lesson_motion_11_motion_tracks_fields_5(NULL, chaostgkinder_al_lesson_motion_angle_keys_32) },
    { chaostgkinder_al_lesson_motion_11_motion_tracks_fields_6(NULL, chaostgkinder_al_lesson_motion_angle_keys_33) },
    { chaostgkinder_al_lesson_motion_11_motion_tracks_fields_7(NULL, chaostgkinder_al_lesson_motion_angle_keys_34) },
    { chaostgkinder_al_lesson_motion_11_motion_tracks_fields_8(NULL, chaostgkinder_al_lesson_motion_angle_keys_35) },
    { chaostgkinder_al_lesson_motion_11_motion_tracks_fields_9(chaostgkinder_al_lesson_motion_vector_keys_14, chaostgkinder_al_lesson_motion_angle_keys_36) },
    { chaostgkinder_al_lesson_motion_11_motion_tracks_fields_10(NULL, chaostgkinder_al_lesson_motion_angle_keys_37) },
    { chaostgkinder_al_lesson_motion_11_motion_tracks_fields_11(NULL, chaostgkinder_al_lesson_motion_angle_keys_38) },
    { chaostgkinder_al_lesson_motion_11_motion_tracks_fields_12(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_11_motion_tracks_fields_13(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_11_motion_tracks_fields_14(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_11_motion_tracks_fields_15(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_11_motion_tracks_fields_16(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_11_motion_tracks_fields_17(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_11_motion_tracks_fields_18(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_11_motion_tracks_fields_19(chaostgkinder_al_lesson_motion_vector_keys_15, NULL) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_11 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_11.inc"
    chaostgkinder_al_lesson_motion_motion_11_fields_0(chaostgkinder_al_lesson_motion_11_motion_tracks)
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_39[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_39
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_40[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_40
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_41[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_41
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_42[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_42
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_43[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_43
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_44[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_44
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_45[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_45
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_46[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_46
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_47[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_47
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_48[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_48
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_49[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_49
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_16[10] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_16
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_50[2] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_50
};

NJS_MDATA2 chaostgkinder_al_lesson_motion_12_motion_tracks[20] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_12_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_12_motion_tracks_fields_0(NULL, chaostgkinder_al_lesson_motion_angle_keys_39) },
    { chaostgkinder_al_lesson_motion_12_motion_tracks_fields_1(NULL, chaostgkinder_al_lesson_motion_angle_keys_40) },
    { chaostgkinder_al_lesson_motion_12_motion_tracks_fields_2(NULL, chaostgkinder_al_lesson_motion_angle_keys_41) },
    { chaostgkinder_al_lesson_motion_12_motion_tracks_fields_3(NULL, chaostgkinder_al_lesson_motion_angle_keys_42) },
    { chaostgkinder_al_lesson_motion_12_motion_tracks_fields_4(NULL, chaostgkinder_al_lesson_motion_angle_keys_43) },
    { chaostgkinder_al_lesson_motion_12_motion_tracks_fields_5(NULL, chaostgkinder_al_lesson_motion_angle_keys_44) },
    { chaostgkinder_al_lesson_motion_12_motion_tracks_fields_6(NULL, chaostgkinder_al_lesson_motion_angle_keys_45) },
    { chaostgkinder_al_lesson_motion_12_motion_tracks_fields_7(NULL, chaostgkinder_al_lesson_motion_angle_keys_46) },
    { chaostgkinder_al_lesson_motion_12_motion_tracks_fields_8(NULL, chaostgkinder_al_lesson_motion_angle_keys_47) },
    { chaostgkinder_al_lesson_motion_12_motion_tracks_fields_9(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_12_motion_tracks_fields_10(NULL, chaostgkinder_al_lesson_motion_angle_keys_48) },
    { chaostgkinder_al_lesson_motion_12_motion_tracks_fields_11(NULL, chaostgkinder_al_lesson_motion_angle_keys_49) },
    { chaostgkinder_al_lesson_motion_12_motion_tracks_fields_12(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_12_motion_tracks_fields_13(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_12_motion_tracks_fields_14(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_12_motion_tracks_fields_15(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_12_motion_tracks_fields_16(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_12_motion_tracks_fields_17(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_12_motion_tracks_fields_18(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_12_motion_tracks_fields_19(chaostgkinder_al_lesson_motion_vector_keys_16, chaostgkinder_al_lesson_motion_angle_keys_50) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_12 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_12.inc"
    chaostgkinder_al_lesson_motion_motion_12_fields_0(chaostgkinder_al_lesson_motion_12_motion_tracks)
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_51[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_51
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_52[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_52
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_53[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_53
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_54[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_54
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_55[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_55
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_56[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_56
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_57[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_57
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_58[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_58
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_59[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_59
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_60[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_60
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_61[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_61
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_17[6] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_17
};

NJS_MDATA2 chaostgkinder_al_lesson_motion_13_motion_tracks[20] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_13_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_13_motion_tracks_fields_0(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_13_motion_tracks_fields_1(NULL, chaostgkinder_al_lesson_motion_angle_keys_51) },
    { chaostgkinder_al_lesson_motion_13_motion_tracks_fields_2(NULL, chaostgkinder_al_lesson_motion_angle_keys_52) },
    { chaostgkinder_al_lesson_motion_13_motion_tracks_fields_3(NULL, chaostgkinder_al_lesson_motion_angle_keys_53) },
    { chaostgkinder_al_lesson_motion_13_motion_tracks_fields_4(NULL, chaostgkinder_al_lesson_motion_angle_keys_54) },
    { chaostgkinder_al_lesson_motion_13_motion_tracks_fields_5(NULL, chaostgkinder_al_lesson_motion_angle_keys_55) },
    { chaostgkinder_al_lesson_motion_13_motion_tracks_fields_6(NULL, chaostgkinder_al_lesson_motion_angle_keys_56) },
    { chaostgkinder_al_lesson_motion_13_motion_tracks_fields_7(NULL, chaostgkinder_al_lesson_motion_angle_keys_57) },
    { chaostgkinder_al_lesson_motion_13_motion_tracks_fields_8(NULL, chaostgkinder_al_lesson_motion_angle_keys_58) },
    { chaostgkinder_al_lesson_motion_13_motion_tracks_fields_9(NULL, chaostgkinder_al_lesson_motion_angle_keys_59) },
    { chaostgkinder_al_lesson_motion_13_motion_tracks_fields_10(NULL, chaostgkinder_al_lesson_motion_angle_keys_60) },
    { chaostgkinder_al_lesson_motion_13_motion_tracks_fields_11(NULL, chaostgkinder_al_lesson_motion_angle_keys_61) },
    { chaostgkinder_al_lesson_motion_13_motion_tracks_fields_12(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_13_motion_tracks_fields_13(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_13_motion_tracks_fields_14(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_13_motion_tracks_fields_15(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_13_motion_tracks_fields_16(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_13_motion_tracks_fields_17(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_13_motion_tracks_fields_18(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_13_motion_tracks_fields_19(chaostgkinder_al_lesson_motion_vector_keys_17, NULL) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_13 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_13.inc"
    chaostgkinder_al_lesson_motion_motion_13_fields_0(chaostgkinder_al_lesson_motion_13_motion_tracks)
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_18[16] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_18
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_62[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_62
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_19[16] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_19
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_63[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_63
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_20[16] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_20
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_64[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_64
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_21[2] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_21
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_65[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_65
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_22[2] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_22
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_66[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_66
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_23[2] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_23
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_24[2] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_24
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_67[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_67
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_68[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_68
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_69[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_69
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_70[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_70
};

NJS_MDATA2 chaostgkinder_al_lesson_motion_14_motion_tracks[13] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_14_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_14_motion_tracks_fields_0(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_14_motion_tracks_fields_1(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_14_motion_tracks_fields_2(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_14_motion_tracks_fields_3(chaostgkinder_al_lesson_motion_vector_keys_18, chaostgkinder_al_lesson_motion_angle_keys_62) },
    { chaostgkinder_al_lesson_motion_14_motion_tracks_fields_4(chaostgkinder_al_lesson_motion_vector_keys_19, chaostgkinder_al_lesson_motion_angle_keys_63) },
    { chaostgkinder_al_lesson_motion_14_motion_tracks_fields_5(chaostgkinder_al_lesson_motion_vector_keys_20, chaostgkinder_al_lesson_motion_angle_keys_64) },
    { chaostgkinder_al_lesson_motion_14_motion_tracks_fields_6(chaostgkinder_al_lesson_motion_vector_keys_21, chaostgkinder_al_lesson_motion_angle_keys_65) },
    { chaostgkinder_al_lesson_motion_14_motion_tracks_fields_7(chaostgkinder_al_lesson_motion_vector_keys_22, chaostgkinder_al_lesson_motion_angle_keys_66) },
    { chaostgkinder_al_lesson_motion_14_motion_tracks_fields_8(chaostgkinder_al_lesson_motion_vector_keys_23, NULL) },
    { chaostgkinder_al_lesson_motion_14_motion_tracks_fields_9(chaostgkinder_al_lesson_motion_vector_keys_24, chaostgkinder_al_lesson_motion_angle_keys_67) },
    { chaostgkinder_al_lesson_motion_14_motion_tracks_fields_10(NULL, chaostgkinder_al_lesson_motion_angle_keys_68) },
    { chaostgkinder_al_lesson_motion_14_motion_tracks_fields_11(NULL, chaostgkinder_al_lesson_motion_angle_keys_69) },
    { chaostgkinder_al_lesson_motion_14_motion_tracks_fields_12(NULL, chaostgkinder_al_lesson_motion_angle_keys_70) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_14 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_14.inc"
    chaostgkinder_al_lesson_motion_motion_14_fields_0(chaostgkinder_al_lesson_motion_14_motion_tracks)
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_25[2] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_25
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_26[8] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_26
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_71[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_71
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_27[8] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_27
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_72[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_72
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_73[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_73
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_74[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_74
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_75[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_75
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_76[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_76
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_77[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_77
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_78[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_78
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_79[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_79
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_80[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_80
};

NJS_MDATA2 chaostgkinder_al_lesson_motion_15_motion_tracks[13] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_15_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_15_motion_tracks_fields_0(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_15_motion_tracks_fields_1(chaostgkinder_al_lesson_motion_vector_keys_25, NULL) },
    { chaostgkinder_al_lesson_motion_15_motion_tracks_fields_2(chaostgkinder_al_lesson_motion_vector_keys_26, chaostgkinder_al_lesson_motion_angle_keys_71) },
    { chaostgkinder_al_lesson_motion_15_motion_tracks_fields_3(chaostgkinder_al_lesson_motion_vector_keys_27, chaostgkinder_al_lesson_motion_angle_keys_72) },
    { chaostgkinder_al_lesson_motion_15_motion_tracks_fields_4(NULL, chaostgkinder_al_lesson_motion_angle_keys_73) },
    { chaostgkinder_al_lesson_motion_15_motion_tracks_fields_5(NULL, chaostgkinder_al_lesson_motion_angle_keys_74) },
    { chaostgkinder_al_lesson_motion_15_motion_tracks_fields_6(NULL, chaostgkinder_al_lesson_motion_angle_keys_75) },
    { chaostgkinder_al_lesson_motion_15_motion_tracks_fields_7(NULL, chaostgkinder_al_lesson_motion_angle_keys_76) },
    { chaostgkinder_al_lesson_motion_15_motion_tracks_fields_8(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_15_motion_tracks_fields_9(NULL, chaostgkinder_al_lesson_motion_angle_keys_77) },
    { chaostgkinder_al_lesson_motion_15_motion_tracks_fields_10(NULL, chaostgkinder_al_lesson_motion_angle_keys_78) },
    { chaostgkinder_al_lesson_motion_15_motion_tracks_fields_11(NULL, chaostgkinder_al_lesson_motion_angle_keys_79) },
    { chaostgkinder_al_lesson_motion_15_motion_tracks_fields_12(NULL, chaostgkinder_al_lesson_motion_angle_keys_80) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_15 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_15.inc"
    chaostgkinder_al_lesson_motion_motion_15_fields_0(chaostgkinder_al_lesson_motion_15_motion_tracks)
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_28[2] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_28
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_81[2] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_81
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_29[2] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_29
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_30[2] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_30
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_82[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_82
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_83[2] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_83
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_84[2] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_84
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_85[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_85
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_86[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_86
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_87[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_87
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_88[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_88
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_89[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_89
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_90[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_90
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_91[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_91
};

NJS_MDATA2 chaostgkinder_al_lesson_motion_16_motion_tracks[13] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_16_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_16_motion_tracks_fields_0(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_16_motion_tracks_fields_1(chaostgkinder_al_lesson_motion_vector_keys_28, chaostgkinder_al_lesson_motion_angle_keys_81) },
    { chaostgkinder_al_lesson_motion_16_motion_tracks_fields_2(chaostgkinder_al_lesson_motion_vector_keys_29, NULL) },
    { chaostgkinder_al_lesson_motion_16_motion_tracks_fields_3(chaostgkinder_al_lesson_motion_vector_keys_30, chaostgkinder_al_lesson_motion_angle_keys_82) },
    { chaostgkinder_al_lesson_motion_16_motion_tracks_fields_4(NULL, chaostgkinder_al_lesson_motion_angle_keys_83) },
    { chaostgkinder_al_lesson_motion_16_motion_tracks_fields_5(NULL, chaostgkinder_al_lesson_motion_angle_keys_84) },
    { chaostgkinder_al_lesson_motion_16_motion_tracks_fields_6(NULL, chaostgkinder_al_lesson_motion_angle_keys_85) },
    { chaostgkinder_al_lesson_motion_16_motion_tracks_fields_7(NULL, chaostgkinder_al_lesson_motion_angle_keys_86) },
    { chaostgkinder_al_lesson_motion_16_motion_tracks_fields_8(NULL, chaostgkinder_al_lesson_motion_angle_keys_87) },
    { chaostgkinder_al_lesson_motion_16_motion_tracks_fields_9(NULL, chaostgkinder_al_lesson_motion_angle_keys_88) },
    { chaostgkinder_al_lesson_motion_16_motion_tracks_fields_10(NULL, chaostgkinder_al_lesson_motion_angle_keys_89) },
    { chaostgkinder_al_lesson_motion_16_motion_tracks_fields_11(NULL, chaostgkinder_al_lesson_motion_angle_keys_90) },
    { chaostgkinder_al_lesson_motion_16_motion_tracks_fields_12(NULL, chaostgkinder_al_lesson_motion_angle_keys_91) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_16 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_16.inc"
    chaostgkinder_al_lesson_motion_motion_16_fields_0(chaostgkinder_al_lesson_motion_16_motion_tracks)
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_92[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_92
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_93[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_93
};

NJS_MDATA2 chaostgkinder_al_lesson_motion_17_motion_tracks[3] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_17_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_17_motion_tracks_fields_0(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_17_motion_tracks_fields_1(NULL, chaostgkinder_al_lesson_motion_angle_keys_92) },
    { chaostgkinder_al_lesson_motion_17_motion_tracks_fields_2(NULL, chaostgkinder_al_lesson_motion_angle_keys_93) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_17 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_17.inc"
    chaostgkinder_al_lesson_motion_motion_17_fields_0(chaostgkinder_al_lesson_motion_17_motion_tracks)
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_94[17] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_94
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_31[16] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_31
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_95[19] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_95
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_96[15] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_96
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_97[20] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_97
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_98[20] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_98
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_99[20] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_99
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_100[20] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_100
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_101[5] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_101
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_32[7] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_32
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_102[18] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_102
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_103[18] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_103
};

NJS_MDATA2 chaostgkinder_al_lesson_motion_18_motion_tracks[12] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_18_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_18_motion_tracks_fields_0(NULL, chaostgkinder_al_lesson_motion_angle_keys_94) },
    { chaostgkinder_al_lesson_motion_18_motion_tracks_fields_1(chaostgkinder_al_lesson_motion_vector_keys_31, chaostgkinder_al_lesson_motion_angle_keys_95) },
    { chaostgkinder_al_lesson_motion_18_motion_tracks_fields_2(NULL, chaostgkinder_al_lesson_motion_angle_keys_96) },
    { chaostgkinder_al_lesson_motion_18_motion_tracks_fields_3(NULL, chaostgkinder_al_lesson_motion_angle_keys_97) },
    { chaostgkinder_al_lesson_motion_18_motion_tracks_fields_4(NULL, chaostgkinder_al_lesson_motion_angle_keys_98) },
    { chaostgkinder_al_lesson_motion_18_motion_tracks_fields_5(NULL, chaostgkinder_al_lesson_motion_angle_keys_99) },
    { chaostgkinder_al_lesson_motion_18_motion_tracks_fields_6(NULL, chaostgkinder_al_lesson_motion_angle_keys_100) },
    { chaostgkinder_al_lesson_motion_18_motion_tracks_fields_7(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_18_motion_tracks_fields_8(NULL, chaostgkinder_al_lesson_motion_angle_keys_101) },
    { chaostgkinder_al_lesson_motion_18_motion_tracks_fields_9(chaostgkinder_al_lesson_motion_vector_keys_32, NULL) },
    { chaostgkinder_al_lesson_motion_18_motion_tracks_fields_10(NULL, chaostgkinder_al_lesson_motion_angle_keys_102) },
    { chaostgkinder_al_lesson_motion_18_motion_tracks_fields_11(NULL, chaostgkinder_al_lesson_motion_angle_keys_103) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_18 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_18.inc"
    chaostgkinder_al_lesson_motion_motion_18_fields_0(chaostgkinder_al_lesson_motion_18_motion_tracks)
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_104[13] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_104
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_105[20] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_105
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_106[20] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_106
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_107[13] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_107
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_108[10] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_108
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_109[10] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_109
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_33[10] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_33
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_110[10] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_110
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_34[10] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_34
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_111[20] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_111
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_112[20] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_112
};

NJS_MDATA2 chaostgkinder_al_lesson_motion_19_motion_tracks[12] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_19_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_19_motion_tracks_fields_0(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_19_motion_tracks_fields_1(NULL, chaostgkinder_al_lesson_motion_angle_keys_104) },
    { chaostgkinder_al_lesson_motion_19_motion_tracks_fields_2(NULL, chaostgkinder_al_lesson_motion_angle_keys_105) },
    { chaostgkinder_al_lesson_motion_19_motion_tracks_fields_3(NULL, chaostgkinder_al_lesson_motion_angle_keys_106) },
    { chaostgkinder_al_lesson_motion_19_motion_tracks_fields_4(NULL, chaostgkinder_al_lesson_motion_angle_keys_107) },
    { chaostgkinder_al_lesson_motion_19_motion_tracks_fields_5(NULL, chaostgkinder_al_lesson_motion_angle_keys_108) },
    { chaostgkinder_al_lesson_motion_19_motion_tracks_fields_6(NULL, chaostgkinder_al_lesson_motion_angle_keys_109) },
    { chaostgkinder_al_lesson_motion_19_motion_tracks_fields_7(chaostgkinder_al_lesson_motion_vector_keys_33, chaostgkinder_al_lesson_motion_angle_keys_110) },
    { chaostgkinder_al_lesson_motion_19_motion_tracks_fields_8(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_19_motion_tracks_fields_9(chaostgkinder_al_lesson_motion_vector_keys_34, NULL) },
    { chaostgkinder_al_lesson_motion_19_motion_tracks_fields_10(NULL, chaostgkinder_al_lesson_motion_angle_keys_111) },
    { chaostgkinder_al_lesson_motion_19_motion_tracks_fields_11(NULL, chaostgkinder_al_lesson_motion_angle_keys_112) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_19 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_19.inc"
    chaostgkinder_al_lesson_motion_motion_19_fields_0(chaostgkinder_al_lesson_motion_19_motion_tracks)
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_113[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_113
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_114[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_114
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_115[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_115
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_116[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_116
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_117[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_117
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_118[8] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_118
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_35[8] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_35
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_119[5] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_119
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_120[2] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_120
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_121[2] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_121
};

NJS_MDATA2 chaostgkinder_al_lesson_motion_20_motion_tracks[12] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_20_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_20_motion_tracks_fields_0(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_20_motion_tracks_fields_1(NULL, chaostgkinder_al_lesson_motion_angle_keys_113) },
    { chaostgkinder_al_lesson_motion_20_motion_tracks_fields_2(NULL, chaostgkinder_al_lesson_motion_angle_keys_114) },
    { chaostgkinder_al_lesson_motion_20_motion_tracks_fields_3(NULL, chaostgkinder_al_lesson_motion_angle_keys_115) },
    { chaostgkinder_al_lesson_motion_20_motion_tracks_fields_4(NULL, chaostgkinder_al_lesson_motion_angle_keys_116) },
    { chaostgkinder_al_lesson_motion_20_motion_tracks_fields_5(NULL, chaostgkinder_al_lesson_motion_angle_keys_117) },
    { chaostgkinder_al_lesson_motion_20_motion_tracks_fields_6(NULL, chaostgkinder_al_lesson_motion_angle_keys_118) },
    { chaostgkinder_al_lesson_motion_20_motion_tracks_fields_7(chaostgkinder_al_lesson_motion_vector_keys_35, chaostgkinder_al_lesson_motion_angle_keys_119) },
    { chaostgkinder_al_lesson_motion_20_motion_tracks_fields_8(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_20_motion_tracks_fields_9(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_20_motion_tracks_fields_10(NULL, chaostgkinder_al_lesson_motion_angle_keys_120) },
    { chaostgkinder_al_lesson_motion_20_motion_tracks_fields_11(NULL, chaostgkinder_al_lesson_motion_angle_keys_121) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_20 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_20.inc"
    chaostgkinder_al_lesson_motion_motion_20_fields_0(chaostgkinder_al_lesson_motion_20_motion_tracks)
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_122[12] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_122
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_123[12] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_123
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_124[12] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_124
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_36[9] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_36
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_125[12] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_125
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_126[12] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_126
};

NJS_MDATA2 chaostgkinder_al_lesson_motion_21_motion_tracks[17] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_21_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_21_motion_tracks_fields_0(NULL, chaostgkinder_al_lesson_motion_angle_keys_122) },
    { chaostgkinder_al_lesson_motion_21_motion_tracks_fields_1(NULL, chaostgkinder_al_lesson_motion_angle_keys_123) },
    { chaostgkinder_al_lesson_motion_21_motion_tracks_fields_2(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_21_motion_tracks_fields_3(NULL, chaostgkinder_al_lesson_motion_angle_keys_124) },
    { chaostgkinder_al_lesson_motion_21_motion_tracks_fields_4(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_21_motion_tracks_fields_5(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_21_motion_tracks_fields_6(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_21_motion_tracks_fields_7(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_21_motion_tracks_fields_8(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_21_motion_tracks_fields_9(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_21_motion_tracks_fields_10(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_21_motion_tracks_fields_11(chaostgkinder_al_lesson_motion_vector_keys_36, NULL) },
    { chaostgkinder_al_lesson_motion_21_motion_tracks_fields_12(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_21_motion_tracks_fields_13(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_21_motion_tracks_fields_14(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_21_motion_tracks_fields_15(NULL, chaostgkinder_al_lesson_motion_angle_keys_125) },
    { chaostgkinder_al_lesson_motion_21_motion_tracks_fields_16(NULL, chaostgkinder_al_lesson_motion_angle_keys_126) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_21 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_21.inc"
    chaostgkinder_al_lesson_motion_motion_21_fields_0(chaostgkinder_al_lesson_motion_21_motion_tracks)
};

NJS_POINT3 chaostgkinder_al_lesson_motion_shape_01[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_01
};

NJS_POINT3 chaostgkinder_al_lesson_motion_shape_01_01[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_01_01
};

NJS_POINT3 chaostgkinder_al_lesson_motion_shape_02_01[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_02_01
};

NJS_POINT3 chaostgkinder_al_lesson_motion_shape_03_01[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_03_01
};

NJS_POINT3 chaostgkinder_al_lesson_motion_shape_04_01[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_04_01
};

NJS_POINT3 chaostgkinder_al_lesson_motion_shape_05_01[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_05_01
};

NJS_POINT3 chaostgkinder_al_lesson_motion_shape_06_01[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_06_01
};

NJS_POINT3 chaostgkinder_al_lesson_motion_shape_07_01[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_07_01
};

NJS_POINT3 chaostgkinder_al_lesson_motion_shape_08_01[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_08_01
};

NJS_POINT3 chaostgkinder_al_lesson_motion_shape_09_01[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_09_01
};

NJS_POINT3 chaostgkinder_al_lesson_motion_shape_10_01[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_10_01
};

NJS_MKEY_P chaostgkinder_al_lesson_motion_shape_keys_01[11] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_shape_keys_01.inc"
    { chaostgkinder_al_lesson_motion_shape_keys_01_fields_0(chaostgkinder_al_lesson_motion_shape_01) },
    { chaostgkinder_al_lesson_motion_shape_keys_01_fields_1(chaostgkinder_al_lesson_motion_shape_01_01) },
    { chaostgkinder_al_lesson_motion_shape_keys_01_fields_2(chaostgkinder_al_lesson_motion_shape_02_01) },
    { chaostgkinder_al_lesson_motion_shape_keys_01_fields_3(chaostgkinder_al_lesson_motion_shape_03_01) },
    { chaostgkinder_al_lesson_motion_shape_keys_01_fields_4(chaostgkinder_al_lesson_motion_shape_04_01) },
    { chaostgkinder_al_lesson_motion_shape_keys_01_fields_5(chaostgkinder_al_lesson_motion_shape_05_01) },
    { chaostgkinder_al_lesson_motion_shape_keys_01_fields_6(chaostgkinder_al_lesson_motion_shape_06_01) },
    { chaostgkinder_al_lesson_motion_shape_keys_01_fields_7(chaostgkinder_al_lesson_motion_shape_07_01) },
    { chaostgkinder_al_lesson_motion_shape_keys_01_fields_8(chaostgkinder_al_lesson_motion_shape_08_01) },
    { chaostgkinder_al_lesson_motion_shape_keys_01_fields_9(chaostgkinder_al_lesson_motion_shape_09_01) },
    { chaostgkinder_al_lesson_motion_shape_keys_01_fields_10(chaostgkinder_al_lesson_motion_shape_10_01) },
};

NJS_POINT3 chaostgkinder_al_lesson_motion_shape_02[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_02
};

NJS_POINT3 chaostgkinder_al_lesson_motion_shape_01_02[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_01_02
};

NJS_POINT3 chaostgkinder_al_lesson_motion_shape_02_02[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_02_02
};

NJS_POINT3 chaostgkinder_al_lesson_motion_shape_03_02[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_03_02
};

NJS_POINT3 chaostgkinder_al_lesson_motion_shape_04_02[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_04_02
};

NJS_POINT3 chaostgkinder_al_lesson_motion_shape_05_02[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_05_02
};

NJS_POINT3 chaostgkinder_al_lesson_motion_shape_06_02[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_06_02
};

NJS_POINT3 chaostgkinder_al_lesson_motion_shape_07_02[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_07_02
};

NJS_POINT3 chaostgkinder_al_lesson_motion_shape_08_02[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_08_02
};

NJS_POINT3 chaostgkinder_al_lesson_motion_shape_09_02[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_09_02
};

NJS_POINT3 chaostgkinder_al_lesson_motion_shape_10_02[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_10_02
};

NJS_MKEY_P chaostgkinder_al_lesson_motion_shape_keys_02[11] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_shape_keys_02.inc"
    { chaostgkinder_al_lesson_motion_shape_keys_02_fields_0(chaostgkinder_al_lesson_motion_shape_02) },
    { chaostgkinder_al_lesson_motion_shape_keys_02_fields_1(chaostgkinder_al_lesson_motion_shape_01_02) },
    { chaostgkinder_al_lesson_motion_shape_keys_02_fields_2(chaostgkinder_al_lesson_motion_shape_02_02) },
    { chaostgkinder_al_lesson_motion_shape_keys_02_fields_3(chaostgkinder_al_lesson_motion_shape_03_02) },
    { chaostgkinder_al_lesson_motion_shape_keys_02_fields_4(chaostgkinder_al_lesson_motion_shape_04_02) },
    { chaostgkinder_al_lesson_motion_shape_keys_02_fields_5(chaostgkinder_al_lesson_motion_shape_05_02) },
    { chaostgkinder_al_lesson_motion_shape_keys_02_fields_6(chaostgkinder_al_lesson_motion_shape_06_02) },
    { chaostgkinder_al_lesson_motion_shape_keys_02_fields_7(chaostgkinder_al_lesson_motion_shape_07_02) },
    { chaostgkinder_al_lesson_motion_shape_keys_02_fields_8(chaostgkinder_al_lesson_motion_shape_08_02) },
    { chaostgkinder_al_lesson_motion_shape_keys_02_fields_9(chaostgkinder_al_lesson_motion_shape_09_02) },
    { chaostgkinder_al_lesson_motion_shape_keys_02_fields_10(chaostgkinder_al_lesson_motion_shape_10_02) },
};

NJS_MDATA2 chaostgkinder_al_lesson_motion_22_motion_tracks[17] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_22_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_22_motion_tracks_fields_0(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_22_motion_tracks_fields_1(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_22_motion_tracks_fields_2(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_22_motion_tracks_fields_3(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_22_motion_tracks_fields_4(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_22_motion_tracks_fields_5(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_22_motion_tracks_fields_6(chaostgkinder_al_lesson_motion_shape_keys_01, NULL) },
    { chaostgkinder_al_lesson_motion_22_motion_tracks_fields_7(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_22_motion_tracks_fields_8(chaostgkinder_al_lesson_motion_shape_keys_02, NULL) },
    { chaostgkinder_al_lesson_motion_22_motion_tracks_fields_9(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_22_motion_tracks_fields_10(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_22_motion_tracks_fields_11(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_22_motion_tracks_fields_12(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_22_motion_tracks_fields_13(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_22_motion_tracks_fields_14(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_22_motion_tracks_fields_15(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_22_motion_tracks_fields_16(NULL, NULL) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_22 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_22.inc"
    chaostgkinder_al_lesson_motion_motion_22_fields_0(chaostgkinder_al_lesson_motion_22_motion_tracks)
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_37[2] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_37
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_127[9] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_127
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_128[19] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_128
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_38[4] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_38
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_129[2] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_129
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_130[19] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_130
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_39[4] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_39
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_131[2] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_131
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_132[18] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_132
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_40[7] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_40
};

NJS_MDATA2 chaostgkinder_al_lesson_motion_23_motion_tracks[17] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_23_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_23_motion_tracks_fields_0(chaostgkinder_al_lesson_motion_vector_keys_37, chaostgkinder_al_lesson_motion_angle_keys_127) },
    { chaostgkinder_al_lesson_motion_23_motion_tracks_fields_1(NULL, chaostgkinder_al_lesson_motion_angle_keys_128) },
    { chaostgkinder_al_lesson_motion_23_motion_tracks_fields_2(chaostgkinder_al_lesson_motion_vector_keys_38, chaostgkinder_al_lesson_motion_angle_keys_129) },
    { chaostgkinder_al_lesson_motion_23_motion_tracks_fields_3(NULL, chaostgkinder_al_lesson_motion_angle_keys_130) },
    { chaostgkinder_al_lesson_motion_23_motion_tracks_fields_4(chaostgkinder_al_lesson_motion_vector_keys_39, chaostgkinder_al_lesson_motion_angle_keys_131) },
    { chaostgkinder_al_lesson_motion_23_motion_tracks_fields_5(NULL, chaostgkinder_al_lesson_motion_angle_keys_132) },
    { chaostgkinder_al_lesson_motion_23_motion_tracks_fields_6(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_23_motion_tracks_fields_7(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_23_motion_tracks_fields_8(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_23_motion_tracks_fields_9(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_23_motion_tracks_fields_10(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_23_motion_tracks_fields_11(chaostgkinder_al_lesson_motion_vector_keys_40, NULL) },
    { chaostgkinder_al_lesson_motion_23_motion_tracks_fields_12(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_23_motion_tracks_fields_13(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_23_motion_tracks_fields_14(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_23_motion_tracks_fields_15(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_23_motion_tracks_fields_16(NULL, NULL) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_23 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_23.inc"
    chaostgkinder_al_lesson_motion_motion_23_fields_0(chaostgkinder_al_lesson_motion_23_motion_tracks)
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_03[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_03
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_01_03[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_01_03
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_02_03[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_02_03
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_03_03[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_03_03
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_04_03[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_04_03
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_05_03[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_05_03
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_06_03[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_06_03
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_07_03[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_07_03
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_08_03[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_08_03
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_09_03[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_09_03
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_10_03[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_10_03
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_11_01[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_11_01
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_12_01[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_12_01
};

NJS_MKEY_P chaostgkinder_al_lesson_motion_shape_keys_03[13] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_shape_keys_03.inc"
    { chaostgkinder_al_lesson_motion_shape_keys_03_fields_0(chaostgkinder_al_lesson_motion_shape_03) },
    { chaostgkinder_al_lesson_motion_shape_keys_03_fields_1(chaostgkinder_al_lesson_motion_shape_01_03) },
    { chaostgkinder_al_lesson_motion_shape_keys_03_fields_2(chaostgkinder_al_lesson_motion_shape_02_03) },
    { chaostgkinder_al_lesson_motion_shape_keys_03_fields_3(chaostgkinder_al_lesson_motion_shape_03_03) },
    { chaostgkinder_al_lesson_motion_shape_keys_03_fields_4(chaostgkinder_al_lesson_motion_shape_04_03) },
    { chaostgkinder_al_lesson_motion_shape_keys_03_fields_5(chaostgkinder_al_lesson_motion_shape_05_03) },
    { chaostgkinder_al_lesson_motion_shape_keys_03_fields_6(chaostgkinder_al_lesson_motion_shape_06_03) },
    { chaostgkinder_al_lesson_motion_shape_keys_03_fields_7(chaostgkinder_al_lesson_motion_shape_07_03) },
    { chaostgkinder_al_lesson_motion_shape_keys_03_fields_8(chaostgkinder_al_lesson_motion_shape_08_03) },
    { chaostgkinder_al_lesson_motion_shape_keys_03_fields_9(chaostgkinder_al_lesson_motion_shape_09_03) },
    { chaostgkinder_al_lesson_motion_shape_keys_03_fields_10(chaostgkinder_al_lesson_motion_shape_10_03) },
    { chaostgkinder_al_lesson_motion_shape_keys_03_fields_11(chaostgkinder_al_lesson_motion_shape_11_01) },
    { chaostgkinder_al_lesson_motion_shape_keys_03_fields_12(chaostgkinder_al_lesson_motion_shape_12_01) },
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_04[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_04
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_01_04[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_01_04
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_02_04[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_02_04
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_03_04[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_03_04
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_04_04[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_04_04
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_05_04[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_05_04
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_06_04[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_06_04
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_07_04[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_07_04
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_08_04[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_08_04
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_09_04[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_09_04
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_10_04[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_10_04
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_11_02[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_11_02
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_12_02[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_12_02
};

NJS_MKEY_P chaostgkinder_al_lesson_motion_shape_keys_04[13] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_shape_keys_04.inc"
    { chaostgkinder_al_lesson_motion_shape_keys_04_fields_0(chaostgkinder_al_lesson_motion_shape_04) },
    { chaostgkinder_al_lesson_motion_shape_keys_04_fields_1(chaostgkinder_al_lesson_motion_shape_01_04) },
    { chaostgkinder_al_lesson_motion_shape_keys_04_fields_2(chaostgkinder_al_lesson_motion_shape_02_04) },
    { chaostgkinder_al_lesson_motion_shape_keys_04_fields_3(chaostgkinder_al_lesson_motion_shape_03_04) },
    { chaostgkinder_al_lesson_motion_shape_keys_04_fields_4(chaostgkinder_al_lesson_motion_shape_04_04) },
    { chaostgkinder_al_lesson_motion_shape_keys_04_fields_5(chaostgkinder_al_lesson_motion_shape_05_04) },
    { chaostgkinder_al_lesson_motion_shape_keys_04_fields_6(chaostgkinder_al_lesson_motion_shape_06_04) },
    { chaostgkinder_al_lesson_motion_shape_keys_04_fields_7(chaostgkinder_al_lesson_motion_shape_07_04) },
    { chaostgkinder_al_lesson_motion_shape_keys_04_fields_8(chaostgkinder_al_lesson_motion_shape_08_04) },
    { chaostgkinder_al_lesson_motion_shape_keys_04_fields_9(chaostgkinder_al_lesson_motion_shape_09_04) },
    { chaostgkinder_al_lesson_motion_shape_keys_04_fields_10(chaostgkinder_al_lesson_motion_shape_10_04) },
    { chaostgkinder_al_lesson_motion_shape_keys_04_fields_11(chaostgkinder_al_lesson_motion_shape_11_02) },
    { chaostgkinder_al_lesson_motion_shape_keys_04_fields_12(chaostgkinder_al_lesson_motion_shape_12_02) },
};

NJS_MDATA2 chaostgkinder_al_lesson_motion_24_motion_tracks[17] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_24_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_24_motion_tracks_fields_0(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_24_motion_tracks_fields_1(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_24_motion_tracks_fields_2(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_24_motion_tracks_fields_3(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_24_motion_tracks_fields_4(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_24_motion_tracks_fields_5(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_24_motion_tracks_fields_6(chaostgkinder_al_lesson_motion_shape_keys_03, NULL) },
    { chaostgkinder_al_lesson_motion_24_motion_tracks_fields_7(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_24_motion_tracks_fields_8(chaostgkinder_al_lesson_motion_shape_keys_04, NULL) },
    { chaostgkinder_al_lesson_motion_24_motion_tracks_fields_9(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_24_motion_tracks_fields_10(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_24_motion_tracks_fields_11(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_24_motion_tracks_fields_12(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_24_motion_tracks_fields_13(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_24_motion_tracks_fields_14(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_24_motion_tracks_fields_15(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_24_motion_tracks_fields_16(NULL, NULL) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_24 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_24.inc"
    chaostgkinder_al_lesson_motion_motion_24_fields_0(chaostgkinder_al_lesson_motion_24_motion_tracks)
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_133[16] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_133
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_134[18] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_134
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_41[3] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_41
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_135[3] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_135
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_136[20] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_136
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_42[4] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_42
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_137[9] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_137
};

NJS_MKEY_A chaostgkinder_al_lesson_motion_angle_keys_138[20] = {
ASSET_chaostgkinder_al_lesson_motion_angle_keys_138
};

NJS_MKEY_F chaostgkinder_al_lesson_motion_vector_keys_43[13] = {
ASSET_chaostgkinder_al_lesson_motion_vector_keys_43
};

NJS_MDATA2 chaostgkinder_al_lesson_motion_25_motion_tracks[17] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_25_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_25_motion_tracks_fields_0(NULL, chaostgkinder_al_lesson_motion_angle_keys_133) },
    { chaostgkinder_al_lesson_motion_25_motion_tracks_fields_1(NULL, chaostgkinder_al_lesson_motion_angle_keys_134) },
    { chaostgkinder_al_lesson_motion_25_motion_tracks_fields_2(chaostgkinder_al_lesson_motion_vector_keys_41, chaostgkinder_al_lesson_motion_angle_keys_135) },
    { chaostgkinder_al_lesson_motion_25_motion_tracks_fields_3(NULL, chaostgkinder_al_lesson_motion_angle_keys_136) },
    { chaostgkinder_al_lesson_motion_25_motion_tracks_fields_4(chaostgkinder_al_lesson_motion_vector_keys_42, chaostgkinder_al_lesson_motion_angle_keys_137) },
    { chaostgkinder_al_lesson_motion_25_motion_tracks_fields_5(NULL, chaostgkinder_al_lesson_motion_angle_keys_138) },
    { chaostgkinder_al_lesson_motion_25_motion_tracks_fields_6(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_25_motion_tracks_fields_7(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_25_motion_tracks_fields_8(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_25_motion_tracks_fields_9(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_25_motion_tracks_fields_10(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_25_motion_tracks_fields_11(chaostgkinder_al_lesson_motion_vector_keys_43, NULL) },
    { chaostgkinder_al_lesson_motion_25_motion_tracks_fields_12(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_25_motion_tracks_fields_13(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_25_motion_tracks_fields_14(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_25_motion_tracks_fields_15(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_25_motion_tracks_fields_16(NULL, NULL) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_25 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_25.inc"
    chaostgkinder_al_lesson_motion_motion_25_fields_0(chaostgkinder_al_lesson_motion_25_motion_tracks)
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_05[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_05
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_01_05[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_01_05
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_02_05[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_02_05
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_03_05[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_03_05
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_04_05[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_04_05
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_05_05[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_05_05
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_06_05[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_06_05
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_07_05[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_07_05
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_08_05[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_08_05
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_09_05[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_09_05
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_10_05[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_10_05
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_11_03[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_11_03
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_12_03[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_12_03
};

NJS_MKEY_P chaostgkinder_al_lesson_motion_shape_keys_05[13] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_shape_keys_05.inc"
    { chaostgkinder_al_lesson_motion_shape_keys_05_fields_0(chaostgkinder_al_lesson_motion_shape_05) },
    { chaostgkinder_al_lesson_motion_shape_keys_05_fields_1(chaostgkinder_al_lesson_motion_shape_01_05) },
    { chaostgkinder_al_lesson_motion_shape_keys_05_fields_2(chaostgkinder_al_lesson_motion_shape_02_05) },
    { chaostgkinder_al_lesson_motion_shape_keys_05_fields_3(chaostgkinder_al_lesson_motion_shape_03_05) },
    { chaostgkinder_al_lesson_motion_shape_keys_05_fields_4(chaostgkinder_al_lesson_motion_shape_04_05) },
    { chaostgkinder_al_lesson_motion_shape_keys_05_fields_5(chaostgkinder_al_lesson_motion_shape_05_05) },
    { chaostgkinder_al_lesson_motion_shape_keys_05_fields_6(chaostgkinder_al_lesson_motion_shape_06_05) },
    { chaostgkinder_al_lesson_motion_shape_keys_05_fields_7(chaostgkinder_al_lesson_motion_shape_07_05) },
    { chaostgkinder_al_lesson_motion_shape_keys_05_fields_8(chaostgkinder_al_lesson_motion_shape_08_05) },
    { chaostgkinder_al_lesson_motion_shape_keys_05_fields_9(chaostgkinder_al_lesson_motion_shape_09_05) },
    { chaostgkinder_al_lesson_motion_shape_keys_05_fields_10(chaostgkinder_al_lesson_motion_shape_10_05) },
    { chaostgkinder_al_lesson_motion_shape_keys_05_fields_11(chaostgkinder_al_lesson_motion_shape_11_03) },
    { chaostgkinder_al_lesson_motion_shape_keys_05_fields_12(chaostgkinder_al_lesson_motion_shape_12_03) },
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_06[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_06
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_01_06[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_01_06
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_02_06[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_02_06
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_03_06[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_03_06
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_04_06[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_04_06
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_05_06[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_05_06
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_06_06[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_06_06
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_07_06[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_07_06
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_08_06[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_08_06
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_09_06[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_09_06
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_10_06[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_10_06
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_11_04[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_11_04
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_12_04[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_12_04
};

NJS_VECTOR chaostgkinder_al_lesson_motion_shape_13[55] = {
ASSET_chaostgkinder_al_lesson_motion_shape_13
};

NJS_MKEY_P chaostgkinder_al_lesson_motion_shape_keys_06[14] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_shape_keys_06.inc"
    { chaostgkinder_al_lesson_motion_shape_keys_06_fields_0(chaostgkinder_al_lesson_motion_shape_06) },
    { chaostgkinder_al_lesson_motion_shape_keys_06_fields_1(chaostgkinder_al_lesson_motion_shape_01_06) },
    { chaostgkinder_al_lesson_motion_shape_keys_06_fields_2(chaostgkinder_al_lesson_motion_shape_02_06) },
    { chaostgkinder_al_lesson_motion_shape_keys_06_fields_3(chaostgkinder_al_lesson_motion_shape_03_06) },
    { chaostgkinder_al_lesson_motion_shape_keys_06_fields_4(chaostgkinder_al_lesson_motion_shape_04_06) },
    { chaostgkinder_al_lesson_motion_shape_keys_06_fields_5(chaostgkinder_al_lesson_motion_shape_05_06) },
    { chaostgkinder_al_lesson_motion_shape_keys_06_fields_6(chaostgkinder_al_lesson_motion_shape_06_06) },
    { chaostgkinder_al_lesson_motion_shape_keys_06_fields_7(chaostgkinder_al_lesson_motion_shape_07_06) },
    { chaostgkinder_al_lesson_motion_shape_keys_06_fields_8(chaostgkinder_al_lesson_motion_shape_08_06) },
    { chaostgkinder_al_lesson_motion_shape_keys_06_fields_9(chaostgkinder_al_lesson_motion_shape_09_06) },
    { chaostgkinder_al_lesson_motion_shape_keys_06_fields_10(chaostgkinder_al_lesson_motion_shape_10_06) },
    { chaostgkinder_al_lesson_motion_shape_keys_06_fields_11(chaostgkinder_al_lesson_motion_shape_11_04) },
    { chaostgkinder_al_lesson_motion_shape_keys_06_fields_12(chaostgkinder_al_lesson_motion_shape_12_04) },
    { chaostgkinder_al_lesson_motion_shape_keys_06_fields_13(chaostgkinder_al_lesson_motion_shape_13) },
};

NJS_MDATA2 chaostgkinder_al_lesson_motion_26_motion_tracks[17] = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_26_motion_tracks.inc"
    { chaostgkinder_al_lesson_motion_26_motion_tracks_fields_0(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_26_motion_tracks_fields_1(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_26_motion_tracks_fields_2(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_26_motion_tracks_fields_3(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_26_motion_tracks_fields_4(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_26_motion_tracks_fields_5(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_26_motion_tracks_fields_6(chaostgkinder_al_lesson_motion_shape_keys_05, NULL) },
    { chaostgkinder_al_lesson_motion_26_motion_tracks_fields_7(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_26_motion_tracks_fields_8(chaostgkinder_al_lesson_motion_shape_keys_06, NULL) },
    { chaostgkinder_al_lesson_motion_26_motion_tracks_fields_9(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_26_motion_tracks_fields_10(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_26_motion_tracks_fields_11(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_26_motion_tracks_fields_12(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_26_motion_tracks_fields_13(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_26_motion_tracks_fields_14(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_26_motion_tracks_fields_15(NULL, NULL) },
    { chaostgkinder_al_lesson_motion_26_motion_tracks_fields_16(NULL, NULL) },
};

NJS_MOTION chaostgkinder_al_lesson_motion_motion_26 = {
#include "assets/ChaoStgKinder/chaostgkinder_al_lesson_motion_motion_26.inc"
    chaostgkinder_al_lesson_motion_motion_26_fields_0(chaostgkinder_al_lesson_motion_26_motion_tracks)
};
