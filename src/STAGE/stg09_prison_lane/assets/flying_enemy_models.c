#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char prison_lane_enemy2_label_2[7] __attribute__((aligned(4))) = "enemy2";
char prison_lane_enemy_01_label_3[9] __attribute__((aligned(4))) = "enemy_01";
char prison_lane_gun01_label_3[6] __attribute__((aligned(4))) = "gun01";
char prison_lane_gun_logo001_label_3[12] __attribute__((aligned(4))) = "gun_logo001";
char prison_lane_gun_num02_label[10] __attribute__((aligned(4))) = "gun_num02";

NJS_TEXNAME prison_lane_ai_enemy_texture_names[5] = {
#include "assets/stg09D/prison_lane_f010_texture_names.inc"
    { prison_lane_f010_texture_names_fields_0(prison_lane_enemy2_label_2) },
    { prison_lane_f010_texture_names_fields_1(prison_lane_enemy_01_label_3) },
    { prison_lane_f010_texture_names_fields_2(prison_lane_gun01_label_3) },
    { prison_lane_f010_texture_names_fields_3(prison_lane_gun_logo001_label_3) },
    { prison_lane_f010_texture_names_fields_4(prison_lane_gun_num02_label) },
};

NJS_TEXLIST ai_enemy_texture_list = {
#include "assets/stg09D/ai_enemy_texture_list.inc"
    ai_enemy_texture_list_fields_0(prison_lane_ai_enemy_texture_names)
};

#include "assets/stg09D/chunk_scene_assets_polygon_streams.inc"

#include "src/common/assets/chunk_scene_assets.inc"

/* Scene models after the published Chunk model bank. */

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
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

extern NJS_CNK_MODEL AiEnemyModelSlot12ChunkModel;
extern NJS_CNK_OBJECT golem_chunk_object_01;
extern Sint16 prison_lane_variant_models_chunk_object_model_polygon_list[442];

NJS_CNK_OBJECT golem_chunk_object_01 = {
#include "assets/stg09D/golem_chunk_object_01.inc"
    golem_chunk_object_01_fields_0(&AiEnemyModelSlot12ChunkModel, NULL, NULL)
};

Sint16 prison_lane_variant_models_chunk_object_model_polygon_list[442] = {
ASSET_prison_lane_variant_models_chunk_object_model_polygon_list
};

/* Use Prison Lane's retail symbols for the shared F010 models. */
#define radical_highway_variant_models_chunk_object_model_polygon_list prison_lane_variant_models_chunk_object_model_polygon_list
#define radical_highway_variant_models_chunk_object_model_vertices prison_lane_stage_resources_chunk_models_1_vertex_list
#define radical_highway_variant_models_chunk_object_model prison_lane_stage_resources_chunk_models_1
#define radical_highway_variant_models_chunk_object prison_lane_variant_models_chunk_object
#define radical_highway_variant_models_chunk_model_2_polygon_list prison_lane_variant_models_chunk_model_2_polygon_list
#define radical_highway_variant_models_chunk_model_2_vertices prison_lane_stage_resources_chunk_models_2_vertex_list
#define radical_highway_variant_models_chunk_model_2 prison_lane_stage_resources_chunk_models_2

#include "src/OBJECT/shared/assets/enemy/patrol/patrol_shooter_variant_chunk_models.inc"

#include "assets/stg09D/ninja_vertex_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#include <include/STAGE/stg30_final_rush/patrol_shooter_geometry.h>
size_assert(CnkNormalStream11,276);

size_assert(CnkNormalStream12,300);

size_assert(CnkNormalStream21,516);

size_assert(CnkNormalStream22,540);

size_assert(CnkNormalStream23,564);

size_assert(CnkNormalStream31,756);

size_assert(CnkNormalStream39,948);
extern Sint16 prison_lane_ninja_vertex_assets_chunk_object_1_model_polygon_list[124];
extern CnkNormalStream11 prison_lane_ninja_vertex_assets_vertex_list_1;
extern NJS_CNK_MODEL prison_lane_ninja_vertex_assets_chunk_object_1_model;
extern NJS_CNK_OBJECT prison_lane_ninja_vertex_assets_chunk_object_1;
extern Sint16 prison_lane_ninja_vertex_assets_chunk_object_2_model_polygon_list[240];
extern CnkNormalStream22 prison_lane_ninja_vertex_assets_vertex_list_2;
extern NJS_CNK_MODEL prison_lane_ninja_vertex_assets_chunk_object_2_model;
extern NJS_CNK_OBJECT prison_lane_ninja_vertex_assets_chunk_object_2;
extern Sint16 prison_lane_ninja_vertex_assets_chunk_object_3_model_polygon_list[164];
extern CnkNormalStream12 prison_lane_ninja_vertex_assets_vertex_list_3;
extern NJS_CNK_MODEL prison_lane_ninja_vertex_assets_chunk_object_3_model;
extern NJS_CNK_OBJECT prison_lane_ninja_vertex_assets_chunk_object_3;
extern Sint16 prison_lane_ninja_vertex_assets_chunk_object_4_model_polygon_list[156];
extern CnkNormalStream21 prison_lane_ninja_vertex_assets_vertex_list_4;
extern NJS_CNK_MODEL prison_lane_ninja_vertex_assets_chunk_object_4_model;
extern NJS_CNK_OBJECT prison_lane_ninja_vertex_assets_chunk_object_4;
extern Sint16 prison_lane_ninja_vertex_assets_chunk_object_5_model_polygon_list[164];
extern CnkNormalStream23 prison_lane_ninja_vertex_assets_vertex_list_5;
extern NJS_CNK_MODEL prison_lane_ninja_vertex_assets_chunk_object_5_model;
extern NJS_CNK_OBJECT prison_lane_ninja_vertex_assets_chunk_object_5;
extern Sint16 prison_lane_ninja_vertex_assets_chunk_object_6_model_polygon_list[142];
extern CnkNormalStream12 prison_lane_ninja_vertex_assets_vertex_list_6;
extern NJS_CNK_MODEL prison_lane_ninja_vertex_assets_chunk_object_6_model;
extern NJS_CNK_OBJECT prison_lane_ninja_vertex_assets_chunk_object_6;
extern Sint16 prison_lane_ninja_vertex_assets_chunk_object_7_model_polygon_list[124];
extern CnkNormalStream11 prison_lane_ninja_vertex_assets_vertex_list_7;
extern NJS_CNK_MODEL prison_lane_ninja_vertex_assets_chunk_object_7_model;
extern NJS_CNK_OBJECT prison_lane_ninja_vertex_assets_chunk_object_7;
extern Sint16 prison_lane_ninja_vertex_assets_chunk_object_8_model_polygon_list[240];
extern CnkNormalStream22 prison_lane_ninja_vertex_assets_vertex_list_8;
extern NJS_CNK_MODEL prison_lane_ninja_vertex_assets_chunk_object_8_model;
extern NJS_CNK_OBJECT prison_lane_ninja_vertex_assets_chunk_object_8;
extern Sint16 prison_lane_ninja_vertex_assets_chunk_object_9_model_polygon_list[164];
extern CnkNormalStream12 prison_lane_ninja_vertex_assets_vertex_list_9;
extern NJS_CNK_MODEL prison_lane_ninja_vertex_assets_chunk_object_9_model;
extern NJS_CNK_OBJECT prison_lane_ninja_vertex_assets_chunk_object_9;
extern Sint16 prison_lane_ninja_vertex_assets_chunk_object_10_model_polygon_list[246];
extern CnkNormalStream39 prison_lane_ninja_vertex_assets_vertex_list_10;
extern NJS_CNK_MODEL prison_lane_ninja_vertex_assets_chunk_object_10_model;
extern NJS_CNK_OBJECT prison_lane_ninja_vertex_assets_chunk_object_10;
extern Sint16 prison_lane_ninja_vertex_assets_chunk_object_11_model_polygon_list[136];
extern CnkNormalStream12 prison_lane_ninja_vertex_assets_vertex_list_11;
extern NJS_CNK_MODEL prison_lane_ninja_vertex_assets_chunk_object_11_model;
extern NJS_CNK_OBJECT prison_lane_ninja_vertex_assets_chunk_object_11;
extern Sint16 prison_lane_ninja_vertex_assets_chunk_model_12_polygon_list[252];
extern CnkNormalStream31 prison_lane_ninja_vertex_assets_vertex_list_12;
extern NJS_CNK_MODEL prison_lane_ninja_vertex_assets_chunk_model_12;

Sint16 prison_lane_ninja_vertex_assets_chunk_object_1_model_polygon_list[124] = {
ASSET_prison_lane_ninja_vertex_assets_chunk_object_1_model_polygon_list
};

CnkNormalStream11 prison_lane_ninja_vertex_assets_vertex_list_1 = {
ASSET_prison_lane_ninja_vertex_assets_vertex_list_1
};

NJS_CNK_MODEL prison_lane_ninja_vertex_assets_chunk_object_1_model = {
#include "assets/stg09D/prison_lane_ninja_vertex_assets_chunk_object_1_model.inc"
    prison_lane_ninja_vertex_assets_chunk_object_1_model_fields_0((Sint32*)&prison_lane_ninja_vertex_assets_vertex_list_1, prison_lane_ninja_vertex_assets_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT prison_lane_ninja_vertex_assets_chunk_object_1 = {
#include "assets/stg09D/prison_lane_ninja_vertex_assets_chunk_object_1.inc"
    prison_lane_ninja_vertex_assets_chunk_object_1_fields_0(&prison_lane_ninja_vertex_assets_chunk_object_1_model, NULL, NULL)
};

Sint16 prison_lane_ninja_vertex_assets_chunk_object_2_model_polygon_list[240] = {
ASSET_prison_lane_ninja_vertex_assets_chunk_object_2_model_polygon_list
};

CnkNormalStream22 prison_lane_ninja_vertex_assets_vertex_list_2 = {
ASSET_prison_lane_ninja_vertex_assets_vertex_list_2
};

NJS_CNK_MODEL prison_lane_ninja_vertex_assets_chunk_object_2_model = {
#include "assets/stg09D/prison_lane_ninja_vertex_assets_chunk_object_2_model.inc"
    prison_lane_ninja_vertex_assets_chunk_object_2_model_fields_0((Sint32*)&prison_lane_ninja_vertex_assets_vertex_list_2, prison_lane_ninja_vertex_assets_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT prison_lane_ninja_vertex_assets_chunk_object_2 = {
#include "assets/stg09D/prison_lane_ninja_vertex_assets_chunk_object_2.inc"
    prison_lane_ninja_vertex_assets_chunk_object_2_fields_0(&prison_lane_ninja_vertex_assets_chunk_object_2_model, &prison_lane_ninja_vertex_assets_chunk_object_1, NULL)
};

Sint16 prison_lane_ninja_vertex_assets_chunk_object_3_model_polygon_list[164] = {
ASSET_prison_lane_ninja_vertex_assets_chunk_object_3_model_polygon_list
};

CnkNormalStream12 prison_lane_ninja_vertex_assets_vertex_list_3 = {
ASSET_prison_lane_ninja_vertex_assets_vertex_list_3
};

NJS_CNK_MODEL prison_lane_ninja_vertex_assets_chunk_object_3_model = {
#include "assets/stg09D/prison_lane_ninja_vertex_assets_chunk_object_3_model.inc"
    prison_lane_ninja_vertex_assets_chunk_object_3_model_fields_0((Sint32*)&prison_lane_ninja_vertex_assets_vertex_list_3, prison_lane_ninja_vertex_assets_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT prison_lane_ninja_vertex_assets_chunk_object_3 = {
#include "assets/stg09D/prison_lane_ninja_vertex_assets_chunk_object_3.inc"
    prison_lane_ninja_vertex_assets_chunk_object_3_fields_0(&prison_lane_ninja_vertex_assets_chunk_object_3_model, &prison_lane_ninja_vertex_assets_chunk_object_2, NULL)
};

Sint16 prison_lane_ninja_vertex_assets_chunk_object_4_model_polygon_list[156] = {
ASSET_prison_lane_ninja_vertex_assets_chunk_object_4_model_polygon_list
};

CnkNormalStream21 prison_lane_ninja_vertex_assets_vertex_list_4 = {
ASSET_prison_lane_ninja_vertex_assets_vertex_list_4
};

NJS_CNK_MODEL prison_lane_ninja_vertex_assets_chunk_object_4_model = {
#include "assets/stg09D/prison_lane_ninja_vertex_assets_chunk_object_4_model.inc"
    prison_lane_ninja_vertex_assets_chunk_object_4_model_fields_0((Sint32*)&prison_lane_ninja_vertex_assets_vertex_list_4, prison_lane_ninja_vertex_assets_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT prison_lane_ninja_vertex_assets_chunk_object_4 = {
#include "assets/stg09D/prison_lane_ninja_vertex_assets_chunk_object_4.inc"
    prison_lane_ninja_vertex_assets_chunk_object_4_fields_0(&prison_lane_ninja_vertex_assets_chunk_object_4_model, NULL, NULL)
};

Sint16 prison_lane_ninja_vertex_assets_chunk_object_5_model_polygon_list[164] = {
ASSET_prison_lane_ninja_vertex_assets_chunk_object_5_model_polygon_list
};

CnkNormalStream23 prison_lane_ninja_vertex_assets_vertex_list_5 = {
ASSET_prison_lane_ninja_vertex_assets_vertex_list_5
};

NJS_CNK_MODEL prison_lane_ninja_vertex_assets_chunk_object_5_model = {
#include "assets/stg09D/prison_lane_ninja_vertex_assets_chunk_object_5_model.inc"
    prison_lane_ninja_vertex_assets_chunk_object_5_model_fields_0((Sint32*)&prison_lane_ninja_vertex_assets_vertex_list_5, prison_lane_ninja_vertex_assets_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT prison_lane_ninja_vertex_assets_chunk_object_5 = {
#include "assets/stg09D/prison_lane_ninja_vertex_assets_chunk_object_5.inc"
    prison_lane_ninja_vertex_assets_chunk_object_5_fields_0(&prison_lane_ninja_vertex_assets_chunk_object_5_model, &prison_lane_ninja_vertex_assets_chunk_object_4, NULL)
};

Sint16 prison_lane_ninja_vertex_assets_chunk_object_6_model_polygon_list[142] = {
ASSET_prison_lane_ninja_vertex_assets_chunk_object_6_model_polygon_list
};

CnkNormalStream12 prison_lane_ninja_vertex_assets_vertex_list_6 = {
ASSET_prison_lane_ninja_vertex_assets_vertex_list_6
};

NJS_CNK_MODEL prison_lane_ninja_vertex_assets_chunk_object_6_model = {
#include "assets/stg09D/prison_lane_ninja_vertex_assets_chunk_object_6_model.inc"
    prison_lane_ninja_vertex_assets_chunk_object_6_model_fields_0((Sint32*)&prison_lane_ninja_vertex_assets_vertex_list_6, prison_lane_ninja_vertex_assets_chunk_object_6_model_polygon_list)
};

NJS_CNK_OBJECT prison_lane_ninja_vertex_assets_chunk_object_6 = {
#include "assets/stg09D/prison_lane_ninja_vertex_assets_chunk_object_6.inc"
    prison_lane_ninja_vertex_assets_chunk_object_6_fields_0(&prison_lane_ninja_vertex_assets_chunk_object_6_model, &prison_lane_ninja_vertex_assets_chunk_object_5, &prison_lane_ninja_vertex_assets_chunk_object_3)
};

Sint16 prison_lane_ninja_vertex_assets_chunk_object_7_model_polygon_list[124] = {
ASSET_prison_lane_ninja_vertex_assets_chunk_object_7_model_polygon_list
};

CnkNormalStream11 prison_lane_ninja_vertex_assets_vertex_list_7 = {
ASSET_prison_lane_ninja_vertex_assets_vertex_list_7
};

NJS_CNK_MODEL prison_lane_ninja_vertex_assets_chunk_object_7_model = {
#include "assets/stg09D/prison_lane_ninja_vertex_assets_chunk_object_7_model.inc"
    prison_lane_ninja_vertex_assets_chunk_object_7_model_fields_0((Sint32*)&prison_lane_ninja_vertex_assets_vertex_list_7, prison_lane_ninja_vertex_assets_chunk_object_7_model_polygon_list)
};

NJS_CNK_OBJECT prison_lane_ninja_vertex_assets_chunk_object_7 = {
#include "assets/stg09D/prison_lane_ninja_vertex_assets_chunk_object_7.inc"
    prison_lane_ninja_vertex_assets_chunk_object_7_fields_0(&prison_lane_ninja_vertex_assets_chunk_object_7_model, NULL, NULL)
};

Sint16 prison_lane_ninja_vertex_assets_chunk_object_8_model_polygon_list[240] = {
ASSET_prison_lane_ninja_vertex_assets_chunk_object_8_model_polygon_list
};

CnkNormalStream22 prison_lane_ninja_vertex_assets_vertex_list_8 = {
ASSET_prison_lane_ninja_vertex_assets_vertex_list_8
};

NJS_CNK_MODEL prison_lane_ninja_vertex_assets_chunk_object_8_model = {
#include "assets/stg09D/prison_lane_ninja_vertex_assets_chunk_object_8_model.inc"
    prison_lane_ninja_vertex_assets_chunk_object_8_model_fields_0((Sint32*)&prison_lane_ninja_vertex_assets_vertex_list_8, prison_lane_ninja_vertex_assets_chunk_object_8_model_polygon_list)
};

NJS_CNK_OBJECT prison_lane_ninja_vertex_assets_chunk_object_8 = {
#include "assets/stg09D/prison_lane_ninja_vertex_assets_chunk_object_8.inc"
    prison_lane_ninja_vertex_assets_chunk_object_8_fields_0(&prison_lane_ninja_vertex_assets_chunk_object_8_model, &prison_lane_ninja_vertex_assets_chunk_object_7, NULL)
};

Sint16 prison_lane_ninja_vertex_assets_chunk_object_9_model_polygon_list[164] = {
ASSET_prison_lane_ninja_vertex_assets_chunk_object_9_model_polygon_list
};

CnkNormalStream12 prison_lane_ninja_vertex_assets_vertex_list_9 = {
ASSET_prison_lane_ninja_vertex_assets_vertex_list_9
};

NJS_CNK_MODEL prison_lane_ninja_vertex_assets_chunk_object_9_model = {
#include "assets/stg09D/prison_lane_ninja_vertex_assets_chunk_object_9_model.inc"
    prison_lane_ninja_vertex_assets_chunk_object_9_model_fields_0((Sint32*)&prison_lane_ninja_vertex_assets_vertex_list_9, prison_lane_ninja_vertex_assets_chunk_object_9_model_polygon_list)
};

NJS_CNK_OBJECT prison_lane_ninja_vertex_assets_chunk_object_9 = {
#include "assets/stg09D/prison_lane_ninja_vertex_assets_chunk_object_9.inc"
    prison_lane_ninja_vertex_assets_chunk_object_9_fields_0(&prison_lane_ninja_vertex_assets_chunk_object_9_model, &prison_lane_ninja_vertex_assets_chunk_object_8, &prison_lane_ninja_vertex_assets_chunk_object_6)
};

Sint16 prison_lane_ninja_vertex_assets_chunk_object_10_model_polygon_list[246] = {
ASSET_prison_lane_ninja_vertex_assets_chunk_object_10_model_polygon_list
};

CnkNormalStream39 prison_lane_ninja_vertex_assets_vertex_list_10 = {
ASSET_prison_lane_ninja_vertex_assets_vertex_list_10
};

NJS_CNK_MODEL prison_lane_ninja_vertex_assets_chunk_object_10_model = {
#include "assets/stg09D/prison_lane_ninja_vertex_assets_chunk_object_10_model.inc"
    prison_lane_ninja_vertex_assets_chunk_object_10_model_fields_0((Sint32*)&prison_lane_ninja_vertex_assets_vertex_list_10, prison_lane_ninja_vertex_assets_chunk_object_10_model_polygon_list)
};

NJS_CNK_OBJECT prison_lane_ninja_vertex_assets_chunk_object_10 = {
#include "assets/stg09D/prison_lane_ninja_vertex_assets_chunk_object_10.inc"
    prison_lane_ninja_vertex_assets_chunk_object_10_fields_0(&prison_lane_ninja_vertex_assets_chunk_object_10_model, NULL, NULL)
};

Sint16 prison_lane_ninja_vertex_assets_chunk_object_11_model_polygon_list[136] = {
ASSET_prison_lane_ninja_vertex_assets_chunk_object_11_model_polygon_list
};

CnkNormalStream12 prison_lane_ninja_vertex_assets_vertex_list_11 = {
ASSET_prison_lane_ninja_vertex_assets_vertex_list_11
};

NJS_CNK_MODEL prison_lane_ninja_vertex_assets_chunk_object_11_model = {
#include "assets/stg09D/prison_lane_ninja_vertex_assets_chunk_object_11_model.inc"
    prison_lane_ninja_vertex_assets_chunk_object_11_model_fields_0((Sint32*)&prison_lane_ninja_vertex_assets_vertex_list_11, prison_lane_ninja_vertex_assets_chunk_object_11_model_polygon_list)
};

NJS_CNK_OBJECT prison_lane_ninja_vertex_assets_chunk_object_11 = {
#include "assets/stg09D/prison_lane_ninja_vertex_assets_chunk_object_11.inc"
    prison_lane_ninja_vertex_assets_chunk_object_11_fields_0(&prison_lane_ninja_vertex_assets_chunk_object_11_model, &prison_lane_ninja_vertex_assets_chunk_object_10, &prison_lane_ninja_vertex_assets_chunk_object_9)
};

Sint16 prison_lane_ninja_vertex_assets_chunk_model_12_polygon_list[252] = {
ASSET_prison_lane_ninja_vertex_assets_chunk_model_12_polygon_list
};

CnkNormalStream31 prison_lane_ninja_vertex_assets_vertex_list_12 = {
ASSET_prison_lane_ninja_vertex_assets_vertex_list_12
};

NJS_CNK_MODEL prison_lane_ninja_vertex_assets_chunk_model_12 = {
#include "assets/stg09D/prison_lane_ninja_vertex_assets_chunk_model_12.inc"
    prison_lane_ninja_vertex_assets_chunk_model_12_fields_0((Sint32*)&prison_lane_ninja_vertex_assets_vertex_list_12, prison_lane_ninja_vertex_assets_chunk_model_12_polygon_list)
};

/* Retain Prison Lane's F010 model and attachment symbols. */
#define radical_highway_ninja_vertex_assets_chunk_model_12 prison_lane_ninja_vertex_assets_chunk_model_12
#define radical_highway_ninja_vertex_assets_chunk_object_11 prison_lane_ninja_vertex_assets_chunk_object_11
#define radical_highway_attachment_models_chunk_object_model_polygon_list prison_lane_attachment_models_chunk_object_model_polygon_list
#define radical_highway_attachment_models_vertex_list_1 prison_lane_attachment_models_vertex_list_1
#define radical_highway_attachment_models_chunk_object_model prison_lane_attachment_models_chunk_object_model
#define radical_highway_attachment_models_chunk_object prison_lane_attachment_models_chunk_object
#define radical_highway_attachment_models_chunk_model_2_polygon_list prison_lane_attachment_models_chunk_model_2_polygon_list
#define radical_highway_attachment_models_vertex_list_2 prison_lane_attachment_models_vertex_list_2
#define radical_highway_attachment_models_chunk_model_2 prison_lane_attachment_models_chunk_model_2

#include "src/OBJECT/shared/assets/enemy/patrol/patrol_shooter_attachment_chunk_models.inc"

#include "assets/stg09D/flying_enemy_models.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
size_assert(CnkNormalStream11,276);
size_assert(CnkNormalStream12,300);
size_assert(CnkNormalStream21,516);
size_assert(CnkNormalStream22,540);
size_assert(CnkNormalStream23,564);
size_assert(CnkNormalStream31,756);
extern NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_1;
extern NJS_CNK_OBJECT shared_flying_enemy_models_chunk_objects_1;
extern Sint16 shared_flying_enemy_models_signed_halfwords_1[239];
extern CnkNormalStream22 shared_flying_enemy_models_cnk_normal_stream22_records_1;
extern NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_2;
extern NJS_CNK_OBJECT shared_flying_enemy_models_chunk_objects_2;
extern Sint16 shared_flying_enemy_models_signed_halfwords_2[163];
extern CnkNormalStream12 shared_flying_enemy_models_cnk_normal_stream12_records_1;
extern NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_3;
extern NJS_CNK_OBJECT shared_flying_enemy_models_chunk_objects_3;
extern Sint16 shared_flying_enemy_models_signed_halfwords_3[155];
extern CnkNormalStream21 shared_flying_enemy_models_cnk_normal_stream21_records;
extern NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_4;
extern NJS_CNK_OBJECT shared_flying_enemy_models_chunk_objects_4;
extern Sint16 shared_flying_enemy_models_signed_halfwords_4[163];
extern CnkNormalStream23 shared_flying_enemy_models_cnk_normal_stream23_records_1;
extern NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_5;
extern NJS_CNK_OBJECT shared_flying_enemy_models_chunk_objects_5;
extern Sint16 shared_flying_enemy_models_signed_halfwords_5[141];
extern CnkNormalStream12 shared_flying_enemy_models_cnk_normal_stream12_records_2;
extern NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_6;
extern NJS_CNK_OBJECT shared_flying_enemy_models_chunk_objects_6;
extern Sint16 shared_flying_enemy_models_signed_halfwords_6[123];
extern CnkNormalStream11 shared_flying_enemy_models_cnk_normal_stream11_records;
extern NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_7;
extern NJS_CNK_OBJECT shared_flying_enemy_models_chunk_objects_7;
extern Sint16 shared_flying_enemy_models_signed_halfwords_7[239];
extern CnkNormalStream22 shared_flying_enemy_models_cnk_normal_stream22_records_2;
extern NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_8;
extern NJS_CNK_OBJECT shared_flying_enemy_models_chunk_objects_8;
extern Sint16 shared_flying_enemy_models_signed_halfwords_8[163];
extern CnkNormalStream12 shared_flying_enemy_models_cnk_normal_stream12_records_3;
extern NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_9;
extern NJS_CNK_OBJECT shared_flying_enemy_models_chunk_objects_9;
extern Sint16 shared_flying_enemy_models_signed_halfwords_9[155];
extern CnkNormalStream23 shared_flying_enemy_models_cnk_normal_stream23_records_2;
extern NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_10;
extern NJS_CNK_OBJECT shared_flying_enemy_models_chunk_objects_10;
extern Sint16 shared_flying_enemy_models_signed_halfwords_10[135];
extern CnkNormalStream12 shared_flying_enemy_models_cnk_normal_stream12_records_4;
extern NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_11;
extern NJS_CNK_OBJECT shared_flying_enemy_models_chunk_objects_11;
extern Sint16 shared_flying_enemy_models_signed_halfwords_11[251];
extern CnkNormalStream31 shared_flying_enemy_models_cnk_normal_stream31_records;
extern NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_12;
extern Sint16 shared_chunk_models_signed_halfwords[124];
extern CnkNormalStream11 prison_lane_flying_enemy_models_chunk_models_1_vertex_list;

NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_1 = {
#include "assets/stg09D/shared_flying_enemy_models_chunk_models_1.inc"
    shared_flying_enemy_models_chunk_models_1_fields_0((Sint32*)&prison_lane_flying_enemy_models_chunk_models_1_vertex_list, shared_chunk_models_signed_halfwords)
};

NJS_CNK_OBJECT shared_flying_enemy_models_chunk_objects_1 = {
#include "assets/stg09D/shared_flying_enemy_models_chunk_objects_1.inc"
    shared_flying_enemy_models_chunk_objects_1_fields_0(&shared_flying_enemy_models_chunk_models_1, NULL, NULL)
};

Sint16 shared_flying_enemy_models_signed_halfwords_1[239] = {
ASSET_shared_flying_enemy_models_signed_halfwords_1
};

CnkNormalStream22 shared_flying_enemy_models_cnk_normal_stream22_records_1 = {
ASSET_shared_flying_enemy_models_cnk_normal_stream22_records_1
};

NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_2 = {
#include "assets/stg09D/shared_flying_enemy_models_chunk_models_2.inc"
    shared_flying_enemy_models_chunk_models_2_fields_0((Sint32*)&shared_flying_enemy_models_cnk_normal_stream22_records_1, shared_flying_enemy_models_signed_halfwords_1)
};

NJS_CNK_OBJECT shared_flying_enemy_models_chunk_objects_2 = {
#include "assets/stg09D/shared_flying_enemy_models_chunk_objects_2.inc"
    shared_flying_enemy_models_chunk_objects_2_fields_0(&shared_flying_enemy_models_chunk_models_2, &shared_flying_enemy_models_chunk_objects_1, NULL)
};

Sint16 shared_flying_enemy_models_signed_halfwords_2[163] = {
ASSET_shared_flying_enemy_models_signed_halfwords_2
};

CnkNormalStream12 shared_flying_enemy_models_cnk_normal_stream12_records_1 = {
ASSET_shared_flying_enemy_models_cnk_normal_stream12_records_1
};

NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_3 = {
#include "assets/stg09D/shared_flying_enemy_models_chunk_models_3.inc"
    shared_flying_enemy_models_chunk_models_3_fields_0((Sint32*)&shared_flying_enemy_models_cnk_normal_stream12_records_1, shared_flying_enemy_models_signed_halfwords_2)
};

NJS_CNK_OBJECT shared_flying_enemy_models_chunk_objects_3 = {
#include "assets/stg09D/shared_flying_enemy_models_chunk_objects_3.inc"
    shared_flying_enemy_models_chunk_objects_3_fields_0(&shared_flying_enemy_models_chunk_models_3, &shared_flying_enemy_models_chunk_objects_2, NULL)
};

Sint16 shared_flying_enemy_models_signed_halfwords_3[155] = {
ASSET_shared_flying_enemy_models_signed_halfwords_3
};

CnkNormalStream21 shared_flying_enemy_models_cnk_normal_stream21_records = {
ASSET_shared_flying_enemy_models_cnk_normal_stream21_records
};

NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_4 = {
#include "assets/stg09D/shared_flying_enemy_models_chunk_models_4.inc"
    shared_flying_enemy_models_chunk_models_4_fields_0((Sint32*)&shared_flying_enemy_models_cnk_normal_stream21_records, shared_flying_enemy_models_signed_halfwords_3)
};

NJS_CNK_OBJECT shared_flying_enemy_models_chunk_objects_4 = {
#include "assets/stg09D/shared_flying_enemy_models_chunk_objects_4.inc"
    shared_flying_enemy_models_chunk_objects_4_fields_0(&shared_flying_enemy_models_chunk_models_4, NULL, NULL)
};

Sint16 shared_flying_enemy_models_signed_halfwords_4[163] = {
ASSET_shared_flying_enemy_models_signed_halfwords_4
};

CnkNormalStream23 shared_flying_enemy_models_cnk_normal_stream23_records_1 = {
ASSET_shared_flying_enemy_models_cnk_normal_stream23_records_1
};

NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_5 = {
#include "assets/stg09D/shared_flying_enemy_models_chunk_models_5.inc"
    shared_flying_enemy_models_chunk_models_5_fields_0((Sint32*)&shared_flying_enemy_models_cnk_normal_stream23_records_1, shared_flying_enemy_models_signed_halfwords_4)
};

NJS_CNK_OBJECT shared_flying_enemy_models_chunk_objects_5 = {
#include "assets/stg09D/shared_flying_enemy_models_chunk_objects_5.inc"
    shared_flying_enemy_models_chunk_objects_5_fields_0(&shared_flying_enemy_models_chunk_models_5, &shared_flying_enemy_models_chunk_objects_4, NULL)
};

Sint16 shared_flying_enemy_models_signed_halfwords_5[141] = {
ASSET_shared_flying_enemy_models_signed_halfwords_5
};

CnkNormalStream12 shared_flying_enemy_models_cnk_normal_stream12_records_2 = {
ASSET_shared_flying_enemy_models_cnk_normal_stream12_records_2
};

NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_6 = {
#include "assets/stg09D/shared_flying_enemy_models_chunk_models_6.inc"
    shared_flying_enemy_models_chunk_models_6_fields_0((Sint32*)&shared_flying_enemy_models_cnk_normal_stream12_records_2, shared_flying_enemy_models_signed_halfwords_5)
};

NJS_CNK_OBJECT shared_flying_enemy_models_chunk_objects_6 = {
#include "assets/stg09D/shared_flying_enemy_models_chunk_objects_6.inc"
    shared_flying_enemy_models_chunk_objects_6_fields_0(&shared_flying_enemy_models_chunk_models_6, &shared_flying_enemy_models_chunk_objects_5, &shared_flying_enemy_models_chunk_objects_3)
};

Sint16 shared_flying_enemy_models_signed_halfwords_6[123] = {
ASSET_shared_flying_enemy_models_signed_halfwords_6
};

CnkNormalStream11 shared_flying_enemy_models_cnk_normal_stream11_records = {
ASSET_shared_flying_enemy_models_cnk_normal_stream11_records
};

NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_7 = {
#include "assets/stg09D/shared_flying_enemy_models_chunk_models_7.inc"
    shared_flying_enemy_models_chunk_models_7_fields_0((Sint32*)&shared_flying_enemy_models_cnk_normal_stream11_records, shared_flying_enemy_models_signed_halfwords_6)
};

NJS_CNK_OBJECT shared_flying_enemy_models_chunk_objects_7 = {
#include "assets/stg09D/shared_flying_enemy_models_chunk_objects_7.inc"
    shared_flying_enemy_models_chunk_objects_7_fields_0(&shared_flying_enemy_models_chunk_models_7, NULL, NULL)
};

Sint16 shared_flying_enemy_models_signed_halfwords_7[239] = {
ASSET_shared_flying_enemy_models_signed_halfwords_7
};

CnkNormalStream22 shared_flying_enemy_models_cnk_normal_stream22_records_2 = {
ASSET_shared_flying_enemy_models_cnk_normal_stream22_records_2
};

NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_8 = {
#include "assets/stg09D/shared_flying_enemy_models_chunk_models_8.inc"
    shared_flying_enemy_models_chunk_models_8_fields_0((Sint32*)&shared_flying_enemy_models_cnk_normal_stream22_records_2, shared_flying_enemy_models_signed_halfwords_7)
};

NJS_CNK_OBJECT shared_flying_enemy_models_chunk_objects_8 = {
#include "assets/stg09D/shared_flying_enemy_models_chunk_objects_8.inc"
    shared_flying_enemy_models_chunk_objects_8_fields_0(&shared_flying_enemy_models_chunk_models_8, &shared_flying_enemy_models_chunk_objects_7, NULL)
};

Sint16 shared_flying_enemy_models_signed_halfwords_8[163] = {
ASSET_shared_flying_enemy_models_signed_halfwords_8
};

CnkNormalStream12 shared_flying_enemy_models_cnk_normal_stream12_records_3 = {
ASSET_shared_flying_enemy_models_cnk_normal_stream12_records_3
};

NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_9 = {
#include "assets/stg09D/shared_flying_enemy_models_chunk_models_9.inc"
    shared_flying_enemy_models_chunk_models_9_fields_0((Sint32*)&shared_flying_enemy_models_cnk_normal_stream12_records_3, shared_flying_enemy_models_signed_halfwords_8)
};

NJS_CNK_OBJECT shared_flying_enemy_models_chunk_objects_9 = {
#include "assets/stg09D/shared_flying_enemy_models_chunk_objects_9.inc"
    shared_flying_enemy_models_chunk_objects_9_fields_0(&shared_flying_enemy_models_chunk_models_9, &shared_flying_enemy_models_chunk_objects_8, &shared_flying_enemy_models_chunk_objects_6)
};

Sint16 shared_flying_enemy_models_signed_halfwords_9[155] = {
ASSET_shared_flying_enemy_models_signed_halfwords_9
};

CnkNormalStream23 shared_flying_enemy_models_cnk_normal_stream23_records_2 = {
ASSET_shared_flying_enemy_models_cnk_normal_stream23_records_2
};

NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_10 = {
#include "assets/stg09D/shared_flying_enemy_models_chunk_models_10.inc"
    shared_flying_enemy_models_chunk_models_10_fields_0((Sint32*)&shared_flying_enemy_models_cnk_normal_stream23_records_2, shared_flying_enemy_models_signed_halfwords_9)
};

NJS_CNK_OBJECT shared_flying_enemy_models_chunk_objects_10 = {
#include "assets/stg09D/shared_flying_enemy_models_chunk_objects_10.inc"
    shared_flying_enemy_models_chunk_objects_10_fields_0(&shared_flying_enemy_models_chunk_models_10, NULL, NULL)
};

Sint16 shared_flying_enemy_models_signed_halfwords_10[135] = {
ASSET_shared_flying_enemy_models_signed_halfwords_10
};

CnkNormalStream12 shared_flying_enemy_models_cnk_normal_stream12_records_4 = {
ASSET_shared_flying_enemy_models_cnk_normal_stream12_records_4
};

NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_11 = {
#include "assets/stg09D/shared_flying_enemy_models_chunk_models_11.inc"
    shared_flying_enemy_models_chunk_models_11_fields_0((Sint32*)&shared_flying_enemy_models_cnk_normal_stream12_records_4, shared_flying_enemy_models_signed_halfwords_10)
};

NJS_CNK_OBJECT shared_flying_enemy_models_chunk_objects_11 = {
#include "assets/stg09D/shared_flying_enemy_models_chunk_objects_11.inc"
    shared_flying_enemy_models_chunk_objects_11_fields_0(&shared_flying_enemy_models_chunk_models_11, &shared_flying_enemy_models_chunk_objects_10, &shared_flying_enemy_models_chunk_objects_9)
};

Sint16 shared_flying_enemy_models_signed_halfwords_11[251] = {
ASSET_shared_flying_enemy_models_signed_halfwords_11
};

CnkNormalStream31 shared_flying_enemy_models_cnk_normal_stream31_records = {
ASSET_shared_flying_enemy_models_cnk_normal_stream31_records
};

NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_12 = {
#include "assets/stg09D/shared_flying_enemy_models_chunk_models_12.inc"
    shared_flying_enemy_models_chunk_models_12_fields_0((Sint32*)&shared_flying_enemy_models_cnk_normal_stream31_records, shared_flying_enemy_models_signed_halfwords_11)
};
#undef CNK_COLOR32

/* The flying enemy uses the same linked parts as the Radical Highway model. */
#define radical_highway_flying_enemy_linked_models_signed_halfwords prison_lane_flying_enemy_models_resource_payload
#define radical_highway_flying_enemy_linked_models_vertex_commands prison_lane_flying_enemy_linked_models_vertex_commands
#define radical_highway_flying_enemy_linked_models_chunk_models prison_lane_flying_enemy_linked_models_chunk_models
#define radical_highway_flying_enemy_linked_models_chunk_objects prison_lane_flying_enemy_linked_models_chunk_objects

#include "OBJECT/chunk_geometry.h"

size_assert(CnkNormalStream46, 1116);
size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);

extern NJS_CNK_MODEL shared_flying_enemy_models_chunk_models_12;
extern NJS_CNK_OBJECT shared_flying_enemy_models_chunk_objects_11;

NJS_CNK_OBJECT golem_chunk_object_03 = {
#include "assets/stg09D/golem_chunk_object_03.inc"
    golem_chunk_object_03_fields_0(&shared_flying_enemy_models_chunk_models_12, NULL, NULL)
};

Sint16 radical_highway_flying_enemy_linked_models_signed_halfwords[442] = {
    /* material */ 0x2517, 0x0006, 0xB2B2, 0xFFB2, 0x7F7F, 0xFF7F, 0xFFFF, 0x0BFF,
    /* texture state */ 0x3408, 0x4001,
    /* strip/index/UV */
    0x1041, 0x0068, 0x0007, 0xFFFA, 0x0001, 0x0000, 0x00C3, 0x0000, 0x003E, 0x00C3, 0x0005, 0x0000,
    0x0081, 0x0004, 0x003E, 0x0081, 0x0003, 0x0000, 0x00C3, 0x0002, 0x003E, 0x00C3, 0xFFFB, 0x001B,
    0x007E, 0x0003, 0x0018, 0x0052, 0x0003, 0x001A, 0x007E, 0x004D, 0x0019, 0x0052, 0x007B, 0x001F,
    0x007E, 0x007B, 0x0004, 0x000B, 0x0082, 0x0001, 0x0007, 0x00FE, 0x0001, 0x000D, 0x0082, 0x00BD,
    0x0009, 0x00FE, 0x00BD, 0x0004, 0x0008, 0x0028, 0x0003, 0x0012, 0x0056, 0x0001, 0x0025, 0x0026,
    0x007D, 0x001B, 0x0056, 0x007D, 0x0004, 0x0024, 0x0026, 0x007D, 0x001C, 0x0056, 0x007D, 0x000C,
    0x0028, 0x0003, 0x0013, 0x0056, 0x0001, 0x0004, 0x0007, 0x007E, 0x0001, 0x000B, 0x007E, 0x007D,
    0x0022, 0x0028, 0x0001, 0x0023, 0x0028, 0x007D, 0xFFFB, 0x0016, 0x0052, 0x0003, 0x001C, 0x007E,
    0x0003, 0x0017, 0x0052, 0x007B, 0x001D, 0x007E, 0x004D, 0x001E, 0x007E, 0x007B,
    /* texture state */ 0x3408, 0x4000,
    /* strip/index/UV */
    0x1041, 0x011C, 0x0018, 0x0004, 0x0025, 0x00FA, 0x0000, 0x001B, 0x00B2, 0x0000, 0x0022, 0x00D6,
    0x007B, 0x0018, 0x00FA, 0x0000, 0x0004, 0x001A, 0x00FE, 0x007B, 0x001B, 0x00FC, 0x00DD, 0x0006,
    0x00E6, 0x007B, 0x0012, 0x00E6, 0x00FF, 0x0004, 0x0014, 0x00E6, 0x0075, 0x0022, 0x00E6, 0x00FD,
    0x0015, 0x00FE, 0x0075, 0x0023, 0x00FE, 0x00FD, 0x0003, 0x0025, 0x00E6, 0x00FD, 0x0022, 0x00FE,
    0x00FD, 0x0014, 0x00F2, 0x0075, 0x0003, 0x0009, 0x00B0, 0x003B, 0x001A, 0x00B0, 0x000B, 0x0006,
    0x0036, 0x000B, 0x0004, 0x0011, 0x0032, 0x007B, 0x0020, 0x00AE, 0x007B, 0x0010, 0x0032, 0x0000,
    0x001F, 0x00AE, 0x0000, 0x0004, 0x001C, 0x00FC, 0x00DD, 0x001D, 0x00FE, 0x007B, 0x0013, 0x00E6,
    0x00FF, 0x000A, 0x00E6, 0x007B, 0x0003, 0x0019, 0x00AE, 0x0000, 0x001F, 0x0036, 0x0000, 0x0020,
    0x0036, 0x007B, 0x0004, 0x0006, 0x00B0, 0x000B, 0x000A, 0x0036, 0x000B, 0x0009, 0x00B0, 0x003B,
    0x000D, 0x0036, 0x003B, 0x0003, 0x0015, 0x00F2, 0x0075, 0x0023, 0x00E6, 0x00FD, 0x0024, 0x00FE,
    0x00FD, 0x0003, 0x0014, 0x00E6, 0x0075, 0x0008, 0x0100, 0x0075, 0x0025, 0x0100, 0x00FD, 0x0003,
    0x000D, 0x00B0, 0x003B, 0x000A, 0x00B0, 0x000B, 0x001D, 0x0036, 0x000B, 0x0004, 0x0021, 0x00AE,
    0x007B, 0x000F, 0x0032, 0x007B, 0x001E, 0x00AE, 0x0000, 0x000E, 0x0032, 0x0000, 0x0004, 0x001E,
    0x00A4, 0x007B, 0x000E, 0x00E4, 0x007B, 0x001D, 0x00A4, 0x00B9, 0x000D, 0x00E4, 0x00B9, 0x0004,
    0x000E, 0x0032, 0x003B, 0x000F, 0x00BE, 0x003B, 0x000D, 0x0032, 0x007B, 0x000B, 0x00BE, 0x007B,
    0x0004, 0x0010, 0x00A4, 0x007B, 0x001F, 0x00E4, 0x007B, 0x0009, 0x00A4, 0x00B9, 0x001A, 0x00E4,
    0x00B9, 0x0004, 0x0019, 0x00AE, 0x0000, 0x0020, 0x00AE, 0x007B, 0x0018, 0x0036, 0x0000, 0x0022,
    0x0036, 0x007B, 0x0004, 0x0011, 0x00BE, 0x003B, 0x0010, 0x0032, 0x003B, 0x0007, 0x00BE, 0x007B,
    0x0009, 0x0032, 0x007B, 0x0003, 0x0022, 0x00B2, 0x0005, 0x0020, 0x00FA, 0x0005, 0x0007, 0x00D6,
    0x007B, 0x0003, 0x000B, 0x00D6, 0x007B, 0x0021, 0x00FA, 0x0005, 0x0023, 0x00B2, 0x0005, 0x0003,
    0x0024, 0x0100, 0x00FD, 0x000C, 0x0100, 0x0075, 0x0015, 0x00E6, 0x0075, 0x0004, 0x0016, 0x00AE,
    0x0000, 0x0023, 0x00AE, 0x007B, 0x0017, 0x0036, 0x0000, 0x0021, 0x0036, 0x007B, 0x0003, 0x0021,
    0x0036, 0x007B, 0x001E, 0x0036, 0x0000, 0x0017, 0x00AE, 0x0000, 0x0004, 0x0016, 0x00B2, 0x0000,
    0x001C, 0x00FA, 0x0000, 0x0023, 0x00D6, 0x007B, 0x0024, 0x00B2, 0x0000, 0x0000,
    /* texture state */ 0x3408, 0x4003,
    /* strip/index/UV */
    0x0841, 0x000E, 0x0001, 0x0004, 0x0029, 0x00F0, 0x00F7, 0x0028, 0x00F0, 0x0000, 0x0027, 0x0010,
    0x00F7, 0x0026, 0x0010, 0x0000,
    /* texture state */ 0x3408, 0x4004,
    /* strip/index/UV */
    0x0841, 0x000E, 0x0001, 0x0004, 0x002B, 0x0100, 0x00FF, 0x002A, 0x0100, 0x0000, 0x002D, 0x0000,
    0x00FF, 0x002C, 0x0000, 0x0000,
    /* end */ 0x00FF,
    /* null */ 0x0000
};

CnkNormalStream46 radical_highway_flying_enemy_linked_models_vertex_commands = {
ASSET_radical_highway_flying_enemy_linked_models_vertex_commands
};

NJS_CNK_MODEL radical_highway_flying_enemy_linked_models_chunk_models = {
#include "assets/stg09D/flying_enemy_linked_models_chunk_models.inc"
    flying_enemy_linked_models_chunk_models_fields_0((Sint32*)&radical_highway_flying_enemy_linked_models_vertex_commands, radical_highway_flying_enemy_linked_models_signed_halfwords)
};

NJS_CNK_OBJECT radical_highway_flying_enemy_linked_models_chunk_objects = {
#include "assets/stg09D/flying_enemy_linked_models_chunk_objects.inc"
    flying_enemy_linked_models_chunk_objects_fields_0(&radical_highway_flying_enemy_linked_models_chunk_models, &golem_chunk_object_03, &shared_flying_enemy_models_chunk_objects_11)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 prison_lane_flying_enemy_motion_chunk_model_polygon_list[164] = {
ASSET_flying_enemy_models_polygon_stream
};
#undef CNK_COMMAND_ALIGN
#undef CNK_INDEX_UV
#undef CNK_STRIP_LENGTH
#undef CNK_STRIPS
#undef CNK_TEXTURE
#undef CNK_MATERIAL
#undef CNK_COLOR
#undef radical_highway_flying_enemy_linked_models_chunk_objects
#undef radical_highway_flying_enemy_linked_models_chunk_models
#undef radical_highway_flying_enemy_linked_models_vertex_commands
#undef radical_highway_flying_enemy_linked_models_signed_halfwords

/* Keep Prison Lane's symbols for the shared flying enemy motion. */
#define patrolShooterAttachmentPolygonCommands prison_lane_flying_enemy_motion_chunk_model_polygon_list
#define radical_highway_flying_enemy_linked_models_chunk_objects prison_lane_flying_enemy_linked_models_chunk_objects
#define radical_highway_flying_enemy_motion_vertex_list prison_lane_flying_enemy_motion_vertex_list
#define radical_highway_flying_enemy_motion_chunk_model prison_lane_flying_enemy_motion_chunk_model
#define radical_highway_flying_enemy_motion_node_0_position_keys prison_lane_flying_enemy_motion_node_0_position_keys
#define radical_highway_flying_enemy_motion_node_0_rotation_keys prison_lane_flying_enemy_motion_node_0_rotation_keys
#define radical_highway_flying_enemy_motion_node_1_position_keys prison_lane_flying_enemy_motion_node_1_position_keys
#define radical_highway_flying_enemy_motion_node_3_rotation_keys prison_lane_flying_enemy_motion_node_3_rotation_keys
#define radical_highway_flying_enemy_motion_node_4_rotation_keys prison_lane_flying_enemy_motion_node_4_rotation_keys
#define radical_highway_flying_enemy_motion_node_5_rotation_keys prison_lane_flying_enemy_motion_node_5_rotation_keys
#define radical_highway_flying_enemy_motion_node_6_rotation_keys prison_lane_flying_enemy_motion_node_6_rotation_keys
#define radical_highway_flying_enemy_motion_node_7_rotation_keys prison_lane_flying_enemy_motion_node_7_rotation_keys
#define radical_highway_flying_enemy_motion_node_8_rotation_keys prison_lane_flying_enemy_motion_node_8_rotation_keys
#define radical_highway_flying_enemy_motion_node_9_rotation_keys prison_lane_flying_enemy_motion_node_9_rotation_keys
#define radical_highway_flying_enemy_motion_node_11_rotation_keys prison_lane_flying_enemy_motion_node_11_rotation_keys
#define radical_highway_flying_enemy_motion_node_12_rotation_keys prison_lane_flying_enemy_motion_node_12_rotation_keys
#define radical_highway_flying_enemy_motion_node_13_rotation_keys prison_lane_flying_enemy_motion_node_13_rotation_keys
#define radical_highway_flying_enemy_motion_tracks prison_lane_flying_enemy_motion_tracks
#define radical_highway_flying_enemy_motion prison_lane_flying_enemy_motion_motion

#include "src/STAGE/shared/assets/enemy/kumi/flying_enemy_motion.inc"

#include "assets/stg09D/golem_runtime_resourc.inc"
#include "assets/stg09D/ai_enemy_collision_shapes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* SDK scene geometry and resource records, in original order. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_MKEY_F shared_vertex_resources_float_keys_1[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_1[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_2[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_3[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_4[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_5[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_6[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_7[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_8[8];
extern NJS_MKEY_F shared_vertex_resources_float_keys_2[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_9[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_10[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_11[8];
extern NJS_MDATA2 shared_vertex_resources_motion_tracks_1[14];
extern NJS_MOTION shared_vertex_resources_motion_1;
extern NJS_MKEY_A shared_vertex_resources_angle_keys_12[9];
extern NJS_MKEY_F shared_vertex_resources_float_keys_3[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_13[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_14[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_15[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_16[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_17[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_18[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_19[9];
extern NJS_MKEY_F shared_vertex_resources_float_keys_4[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_20[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_21[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_22[9];
extern NJS_MDATA2 shared_vertex_resources_motion_tracks_2[14];
extern NJS_MOTION shared_vertex_resources_motion_2;
extern NJS_MKEY_A shared_vertex_resources_angle_keys_23[3];
extern NJS_MKEY_F shared_vertex_resources_float_keys_5[3];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_24[3];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_25[3];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_26[3];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_27[3];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_28[3];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_29[3];
extern NJS_MDATA2 shared_vertex_resources_motion_tracks_3[14];
extern NJS_MOTION shared_vertex_resources_motion_3;
extern NJS_MKEY_F shared_vertex_resources_float_keys_6[11];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_30[11];
extern NJS_MKEY_F shared_vertex_resources_float_keys_7[10];
extern NJS_MKEY_F shared_vertex_resources_float_keys_8[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_31[11];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_32[11];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_33[11];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_34[11];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_35[11];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_36[11];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_37[11];
extern NJS_MKEY_F shared_vertex_resources_float_keys_9[10];
extern NJS_MKEY_F shared_vertex_resources_float_keys_10[11];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_38[11];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_39[11];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_40[11];
extern NJS_MDATA2 shared_vertex_resources_motion_tracks_4[14];
extern NJS_MOTION shared_vertex_resources_motion_4;
extern NJS_MKEY_F shared_vertex_resources_float_keys_11[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_41[2];
extern NJS_MKEY_F shared_vertex_resources_float_keys_12[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_42[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_43[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_44[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_45[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_46[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_47[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_48[2];
extern NJS_MKEY_F shared_vertex_resources_float_keys_13[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_49[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_50[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_51[2];
extern NJS_MDATA2 shared_vertex_resources_motion_tracks_5[14];
extern NJS_MOTION shared_vertex_resources_motion_5;
extern NJS_MKEY_F shared_vertex_resources_float_keys_14[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_52[5];
extern NJS_MKEY_F shared_vertex_resources_float_keys_15[5];
extern NJS_MKEY_F shared_vertex_resources_float_keys_16[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_53[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_54[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_55[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_56[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_57[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_58[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_59[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_60[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_61[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_62[5];
extern NJS_MDATA2 shared_vertex_resources_motion_tracks_6[14];
extern NJS_MOTION shared_vertex_resources_motion_6;
extern NJS_MKEY_F shared_vertex_resources_float_keys_17[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_63[4];
extern NJS_MKEY_F shared_vertex_resources_float_keys_18[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_64[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_65[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_66[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_67[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_68[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_69[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_70[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_71[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_72[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_73[4];
extern NJS_MDATA2 shared_vertex_resources_motion_tracks_7[14];
extern NJS_MOTION shared_vertex_resources_motion_7;
extern NJS_MKEY_F shared_vertex_resources_float_keys_19[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_74[8];
extern NJS_MKEY_F shared_vertex_resources_float_keys_20[2];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_75[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_76[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_77[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_78[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_79[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_80[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_81[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_82[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_83[8];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_84[8];
extern NJS_MDATA2 shared_vertex_resources_motion_tracks_8[14];
extern NJS_MOTION shared_vertex_resources_motion_8;
extern NJS_MKEY_F shared_vertex_resources_float_keys_21[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_85[4];
extern NJS_MKEY_F shared_vertex_resources_float_keys_22[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_86[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_87[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_88[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_89[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_90[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_91[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_92[4];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_93[4];
extern NJS_MDATA2 shared_vertex_resources_motion_tracks_9[14];
extern NJS_MOTION shared_vertex_resources_motion_9;
extern NJS_MKEY_F shared_vertex_resources_float_keys_23[13];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_94[13];
extern NJS_MKEY_F shared_vertex_resources_float_keys_24[13];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_95[13];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_96[13];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_97[13];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_98[13];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_99[13];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_100[13];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_101[13];
extern NJS_MKEY_F shared_vertex_resources_float_keys_25[3];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_102[13];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_103[13];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_104[13];
extern NJS_MDATA2 shared_vertex_resources_motion_tracks_10[14];
extern NJS_MOTION shared_vertex_resources_motion_10;
extern NJS_MKEY_F shared_vertex_resources_float_keys_26[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_105[9];
extern NJS_MKEY_F shared_vertex_resources_float_keys_27[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_106[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_107[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_108[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_109[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_110[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_111[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_112[9];
extern NJS_MKEY_F shared_vertex_resources_float_keys_28[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_113[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_114[9];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_115[9];
extern NJS_MDATA2 shared_vertex_resources_motion_tracks_11[14];
extern NJS_MOTION shared_vertex_resources_motion_11;
extern NJS_MKEY_F shared_vertex_resources_float_keys_29[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_116[5];
extern NJS_MKEY_F shared_vertex_resources_float_keys_30[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_117[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_118[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_119[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_120[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_121[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_122[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_123[5];
extern NJS_MKEY_A shared_vertex_resources_angle_keys_124[5];
extern NJS_MDATA2 shared_vertex_resources_motion_tracks_12[14];
extern NJS_MOTION shared_vertex_resources_motion_12;

NJS_MKEY_F shared_vertex_resources_float_keys_1[8] = {
ASSET_shared_vertex_resources_float_keys_1
};

NJS_MKEY_A shared_vertex_resources_angle_keys_1[8] = {
ASSET_shared_vertex_resources_angle_keys_1
};

NJS_MKEY_A shared_vertex_resources_angle_keys_2[8] = {
ASSET_shared_vertex_resources_angle_keys_2
};

NJS_MKEY_A shared_vertex_resources_angle_keys_3[8] = {
ASSET_shared_vertex_resources_angle_keys_3
};

NJS_MKEY_A shared_vertex_resources_angle_keys_4[8] = {
ASSET_shared_vertex_resources_angle_keys_4
};

NJS_MKEY_A shared_vertex_resources_angle_keys_5[8] = {
ASSET_shared_vertex_resources_angle_keys_5
};

NJS_MKEY_A shared_vertex_resources_angle_keys_6[8] = {
ASSET_shared_vertex_resources_angle_keys_6
};

NJS_MKEY_A shared_vertex_resources_angle_keys_7[8] = {
ASSET_shared_vertex_resources_angle_keys_7
};

NJS_MKEY_A shared_vertex_resources_angle_keys_8[8] = {
ASSET_shared_vertex_resources_angle_keys_8
};

NJS_MKEY_F shared_vertex_resources_float_keys_2[8] = {
ASSET_shared_vertex_resources_float_keys_2
};

NJS_MKEY_A shared_vertex_resources_angle_keys_9[8] = {
ASSET_shared_vertex_resources_angle_keys_9
};

NJS_MKEY_A shared_vertex_resources_angle_keys_10[8] = {
ASSET_shared_vertex_resources_angle_keys_10
};

NJS_MKEY_A shared_vertex_resources_angle_keys_11[8] = {
ASSET_shared_vertex_resources_angle_keys_11
};

NJS_MDATA2 shared_vertex_resources_motion_tracks_1[14] = {
#include "assets/stg09D/shared_vertex_resources_motion_tracks_1.inc"
    { shared_vertex_resources_motion_tracks_1_fields_0(shared_vertex_resources_float_keys_1, shared_vertex_resources_angle_keys_1) },
    { shared_vertex_resources_motion_tracks_1_fields_1(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_1_fields_2(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_1_fields_3(NULL, shared_vertex_resources_angle_keys_2) },
    { shared_vertex_resources_motion_tracks_1_fields_4(NULL, shared_vertex_resources_angle_keys_3) },
    { shared_vertex_resources_motion_tracks_1_fields_5(NULL, shared_vertex_resources_angle_keys_4) },
    { shared_vertex_resources_motion_tracks_1_fields_6(NULL, shared_vertex_resources_angle_keys_5) },
    { shared_vertex_resources_motion_tracks_1_fields_7(NULL, shared_vertex_resources_angle_keys_6) },
    { shared_vertex_resources_motion_tracks_1_fields_8(NULL, shared_vertex_resources_angle_keys_7) },
    { shared_vertex_resources_motion_tracks_1_fields_9(NULL, shared_vertex_resources_angle_keys_8) },
    { shared_vertex_resources_motion_tracks_1_fields_10(shared_vertex_resources_float_keys_2, NULL) },
    { shared_vertex_resources_motion_tracks_1_fields_11(NULL, shared_vertex_resources_angle_keys_9) },
    { shared_vertex_resources_motion_tracks_1_fields_12(NULL, shared_vertex_resources_angle_keys_10) },
    { shared_vertex_resources_motion_tracks_1_fields_13(NULL, shared_vertex_resources_angle_keys_11) },
};

NJS_MOTION shared_vertex_resources_motion_1 = {
#include "assets/stg09D/shared_vertex_resources_motion_1.inc"
    shared_vertex_resources_motion_1_fields_0(shared_vertex_resources_motion_tracks_1)
};

NJS_MKEY_A shared_vertex_resources_angle_keys_12[9] = {
ASSET_shared_vertex_resources_angle_keys_12
};

NJS_MKEY_F shared_vertex_resources_float_keys_3[9] = {
ASSET_shared_vertex_resources_float_keys_3
};

NJS_MKEY_A shared_vertex_resources_angle_keys_13[9] = {
ASSET_shared_vertex_resources_angle_keys_13
};

NJS_MKEY_A shared_vertex_resources_angle_keys_14[9] = {
ASSET_shared_vertex_resources_angle_keys_14
};

NJS_MKEY_A shared_vertex_resources_angle_keys_15[9] = {
ASSET_shared_vertex_resources_angle_keys_15
};

NJS_MKEY_A shared_vertex_resources_angle_keys_16[9] = {
ASSET_shared_vertex_resources_angle_keys_16
};

NJS_MKEY_A shared_vertex_resources_angle_keys_17[9] = {
ASSET_shared_vertex_resources_angle_keys_17
};

NJS_MKEY_A shared_vertex_resources_angle_keys_18[9] = {
ASSET_shared_vertex_resources_angle_keys_18
};

NJS_MKEY_A shared_vertex_resources_angle_keys_19[9] = {
ASSET_shared_vertex_resources_angle_keys_19
};

NJS_MKEY_F shared_vertex_resources_float_keys_4[9] = {
ASSET_shared_vertex_resources_float_keys_4
};

NJS_MKEY_A shared_vertex_resources_angle_keys_20[9] = {
ASSET_shared_vertex_resources_angle_keys_20
};

NJS_MKEY_A shared_vertex_resources_angle_keys_21[9] = {
ASSET_shared_vertex_resources_angle_keys_21
};

NJS_MKEY_A shared_vertex_resources_angle_keys_22[9] = {
ASSET_shared_vertex_resources_angle_keys_22
};

NJS_MDATA2 shared_vertex_resources_motion_tracks_2[14] = {
#include "assets/stg09D/shared_vertex_resources_motion_tracks_2.inc"
    { shared_vertex_resources_motion_tracks_2_fields_0(NULL, shared_vertex_resources_angle_keys_12) },
    { shared_vertex_resources_motion_tracks_2_fields_1(shared_vertex_resources_float_keys_3, NULL) },
    { shared_vertex_resources_motion_tracks_2_fields_2(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_2_fields_3(NULL, shared_vertex_resources_angle_keys_13) },
    { shared_vertex_resources_motion_tracks_2_fields_4(NULL, shared_vertex_resources_angle_keys_14) },
    { shared_vertex_resources_motion_tracks_2_fields_5(NULL, shared_vertex_resources_angle_keys_15) },
    { shared_vertex_resources_motion_tracks_2_fields_6(NULL, shared_vertex_resources_angle_keys_16) },
    { shared_vertex_resources_motion_tracks_2_fields_7(NULL, shared_vertex_resources_angle_keys_17) },
    { shared_vertex_resources_motion_tracks_2_fields_8(NULL, shared_vertex_resources_angle_keys_18) },
    { shared_vertex_resources_motion_tracks_2_fields_9(NULL, shared_vertex_resources_angle_keys_19) },
    { shared_vertex_resources_motion_tracks_2_fields_10(shared_vertex_resources_float_keys_4, NULL) },
    { shared_vertex_resources_motion_tracks_2_fields_11(NULL, shared_vertex_resources_angle_keys_20) },
    { shared_vertex_resources_motion_tracks_2_fields_12(NULL, shared_vertex_resources_angle_keys_21) },
    { shared_vertex_resources_motion_tracks_2_fields_13(NULL, shared_vertex_resources_angle_keys_22) },
};

NJS_MOTION shared_vertex_resources_motion_2 = {
#include "assets/stg09D/shared_vertex_resources_motion_2.inc"
    shared_vertex_resources_motion_2_fields_0(shared_vertex_resources_motion_tracks_2)
};

NJS_MKEY_A shared_vertex_resources_angle_keys_23[3] = {
ASSET_shared_vertex_resources_angle_keys_23
};

NJS_MKEY_F shared_vertex_resources_float_keys_5[3] = {
ASSET_shared_vertex_resources_float_keys_5
};

NJS_MKEY_A shared_vertex_resources_angle_keys_24[3] = {
ASSET_shared_vertex_resources_angle_keys_24
};

NJS_MKEY_A shared_vertex_resources_angle_keys_25[3] = {
ASSET_shared_vertex_resources_angle_keys_25
};

NJS_MKEY_A shared_vertex_resources_angle_keys_26[3] = {
ASSET_shared_vertex_resources_angle_keys_26
};

NJS_MKEY_A shared_vertex_resources_angle_keys_27[3] = {
ASSET_shared_vertex_resources_angle_keys_27
};

NJS_MKEY_A shared_vertex_resources_angle_keys_28[3] = {
ASSET_shared_vertex_resources_angle_keys_28
};

NJS_MKEY_A shared_vertex_resources_angle_keys_29[3] = {
ASSET_shared_vertex_resources_angle_keys_29
};

NJS_MDATA2 shared_vertex_resources_motion_tracks_3[14] = {
#include "assets/stg09D/shared_vertex_resources_motion_tracks_3.inc"
    { shared_vertex_resources_motion_tracks_3_fields_0(NULL, shared_vertex_resources_angle_keys_23) },
    { shared_vertex_resources_motion_tracks_3_fields_1(shared_vertex_resources_float_keys_5, NULL) },
    { shared_vertex_resources_motion_tracks_3_fields_2(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_3_fields_3(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_3_fields_4(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_3_fields_5(NULL, shared_vertex_resources_angle_keys_24) },
    { shared_vertex_resources_motion_tracks_3_fields_6(NULL, shared_vertex_resources_angle_keys_25) },
    { shared_vertex_resources_motion_tracks_3_fields_7(NULL, shared_vertex_resources_angle_keys_26) },
    { shared_vertex_resources_motion_tracks_3_fields_8(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_3_fields_9(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_3_fields_10(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_3_fields_11(NULL, shared_vertex_resources_angle_keys_27) },
    { shared_vertex_resources_motion_tracks_3_fields_12(NULL, shared_vertex_resources_angle_keys_28) },
    { shared_vertex_resources_motion_tracks_3_fields_13(NULL, shared_vertex_resources_angle_keys_29) },
};

NJS_MOTION shared_vertex_resources_motion_3 = {
#include "assets/stg09D/shared_vertex_resources_motion_3.inc"
    shared_vertex_resources_motion_3_fields_0(shared_vertex_resources_motion_tracks_3)
};

NJS_MKEY_F shared_vertex_resources_float_keys_6[11] = {
ASSET_shared_vertex_resources_float_keys_6
};

NJS_MKEY_A shared_vertex_resources_angle_keys_30[11] = {
ASSET_shared_vertex_resources_angle_keys_30
};

NJS_MKEY_F shared_vertex_resources_float_keys_7[10] = {
ASSET_shared_vertex_resources_float_keys_7
};

NJS_MKEY_F shared_vertex_resources_float_keys_8[2] = {
ASSET_shared_vertex_resources_float_keys_8
};

NJS_MKEY_A shared_vertex_resources_angle_keys_31[11] = {
ASSET_shared_vertex_resources_angle_keys_31
};

NJS_MKEY_A shared_vertex_resources_angle_keys_32[11] = {
ASSET_shared_vertex_resources_angle_keys_32
};

NJS_MKEY_A shared_vertex_resources_angle_keys_33[11] = {
ASSET_shared_vertex_resources_angle_keys_33
};

NJS_MKEY_A shared_vertex_resources_angle_keys_34[11] = {
ASSET_shared_vertex_resources_angle_keys_34
};

NJS_MKEY_A shared_vertex_resources_angle_keys_35[11] = {
ASSET_shared_vertex_resources_angle_keys_35
};

NJS_MKEY_A shared_vertex_resources_angle_keys_36[11] = {
ASSET_shared_vertex_resources_angle_keys_36
};

NJS_MKEY_A shared_vertex_resources_angle_keys_37[11] = {
ASSET_shared_vertex_resources_angle_keys_37
};

NJS_MKEY_F shared_vertex_resources_float_keys_9[10] = {
ASSET_shared_vertex_resources_float_keys_9
};

NJS_MKEY_F shared_vertex_resources_float_keys_10[11] = {
ASSET_shared_vertex_resources_float_keys_10
};

NJS_MKEY_A shared_vertex_resources_angle_keys_38[11] = {
ASSET_shared_vertex_resources_angle_keys_38
};

NJS_MKEY_A shared_vertex_resources_angle_keys_39[11] = {
ASSET_shared_vertex_resources_angle_keys_39
};

NJS_MKEY_A shared_vertex_resources_angle_keys_40[11] = {
ASSET_shared_vertex_resources_angle_keys_40
};

NJS_MDATA2 shared_vertex_resources_motion_tracks_4[14] = {
#include "assets/stg09D/shared_vertex_resources_motion_tracks_4.inc"
    { shared_vertex_resources_motion_tracks_4_fields_0(shared_vertex_resources_float_keys_6, shared_vertex_resources_angle_keys_30) },
    { shared_vertex_resources_motion_tracks_4_fields_1(shared_vertex_resources_float_keys_7, NULL) },
    { shared_vertex_resources_motion_tracks_4_fields_2(shared_vertex_resources_float_keys_8, NULL) },
    { shared_vertex_resources_motion_tracks_4_fields_3(NULL, shared_vertex_resources_angle_keys_31) },
    { shared_vertex_resources_motion_tracks_4_fields_4(NULL, shared_vertex_resources_angle_keys_32) },
    { shared_vertex_resources_motion_tracks_4_fields_5(NULL, shared_vertex_resources_angle_keys_33) },
    { shared_vertex_resources_motion_tracks_4_fields_6(NULL, shared_vertex_resources_angle_keys_34) },
    { shared_vertex_resources_motion_tracks_4_fields_7(NULL, shared_vertex_resources_angle_keys_35) },
    { shared_vertex_resources_motion_tracks_4_fields_8(NULL, shared_vertex_resources_angle_keys_36) },
    { shared_vertex_resources_motion_tracks_4_fields_9(NULL, shared_vertex_resources_angle_keys_37) },
    { shared_vertex_resources_motion_tracks_4_fields_10(shared_vertex_resources_float_keys_9, NULL) },
    { shared_vertex_resources_motion_tracks_4_fields_11(shared_vertex_resources_float_keys_10, shared_vertex_resources_angle_keys_38) },
    { shared_vertex_resources_motion_tracks_4_fields_12(NULL, shared_vertex_resources_angle_keys_39) },
    { shared_vertex_resources_motion_tracks_4_fields_13(NULL, shared_vertex_resources_angle_keys_40) },
};

NJS_MOTION shared_vertex_resources_motion_4 = {
#include "assets/stg09D/shared_vertex_resources_motion_4.inc"
    shared_vertex_resources_motion_4_fields_0(shared_vertex_resources_motion_tracks_4)
};

NJS_MKEY_F shared_vertex_resources_float_keys_11[2] = {
ASSET_shared_vertex_resources_float_keys_11
};

NJS_MKEY_A shared_vertex_resources_angle_keys_41[2] = {
ASSET_shared_vertex_resources_angle_keys_41
};

NJS_MKEY_F shared_vertex_resources_float_keys_12[2] = {
ASSET_shared_vertex_resources_float_keys_12
};

NJS_MKEY_A shared_vertex_resources_angle_keys_42[2] = {
ASSET_shared_vertex_resources_angle_keys_42
};

NJS_MKEY_A shared_vertex_resources_angle_keys_43[2] = {
ASSET_shared_vertex_resources_angle_keys_43
};

NJS_MKEY_A shared_vertex_resources_angle_keys_44[2] = {
ASSET_shared_vertex_resources_angle_keys_44
};

NJS_MKEY_A shared_vertex_resources_angle_keys_45[2] = {
ASSET_shared_vertex_resources_angle_keys_45
};

NJS_MKEY_A shared_vertex_resources_angle_keys_46[2] = {
ASSET_shared_vertex_resources_angle_keys_46
};

NJS_MKEY_A shared_vertex_resources_angle_keys_47[2] = {
ASSET_shared_vertex_resources_angle_keys_47
};

NJS_MKEY_A shared_vertex_resources_angle_keys_48[2] = {
ASSET_shared_vertex_resources_angle_keys_48
};

NJS_MKEY_F shared_vertex_resources_float_keys_13[2] = {
ASSET_shared_vertex_resources_float_keys_13
};

NJS_MKEY_A shared_vertex_resources_angle_keys_49[2] = {
ASSET_shared_vertex_resources_angle_keys_49
};

NJS_MKEY_A shared_vertex_resources_angle_keys_50[2] = {
ASSET_shared_vertex_resources_angle_keys_50
};

NJS_MKEY_A shared_vertex_resources_angle_keys_51[2] = {
ASSET_shared_vertex_resources_angle_keys_51
};

NJS_MDATA2 shared_vertex_resources_motion_tracks_5[14] = {
#include "assets/stg09D/shared_vertex_resources_motion_tracks_5.inc"
    { shared_vertex_resources_motion_tracks_5_fields_0(shared_vertex_resources_float_keys_11, shared_vertex_resources_angle_keys_41) },
    { shared_vertex_resources_motion_tracks_5_fields_1(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_5_fields_2(shared_vertex_resources_float_keys_12, NULL) },
    { shared_vertex_resources_motion_tracks_5_fields_3(NULL, shared_vertex_resources_angle_keys_42) },
    { shared_vertex_resources_motion_tracks_5_fields_4(NULL, shared_vertex_resources_angle_keys_43) },
    { shared_vertex_resources_motion_tracks_5_fields_5(NULL, shared_vertex_resources_angle_keys_44) },
    { shared_vertex_resources_motion_tracks_5_fields_6(NULL, shared_vertex_resources_angle_keys_45) },
    { shared_vertex_resources_motion_tracks_5_fields_7(NULL, shared_vertex_resources_angle_keys_46) },
    { shared_vertex_resources_motion_tracks_5_fields_8(NULL, shared_vertex_resources_angle_keys_47) },
    { shared_vertex_resources_motion_tracks_5_fields_9(NULL, shared_vertex_resources_angle_keys_48) },
    { shared_vertex_resources_motion_tracks_5_fields_10(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_5_fields_11(shared_vertex_resources_float_keys_13, shared_vertex_resources_angle_keys_49) },
    { shared_vertex_resources_motion_tracks_5_fields_12(NULL, shared_vertex_resources_angle_keys_50) },
    { shared_vertex_resources_motion_tracks_5_fields_13(NULL, shared_vertex_resources_angle_keys_51) },
};

NJS_MOTION shared_vertex_resources_motion_5 = {
#include "assets/stg09D/shared_vertex_resources_motion_5.inc"
    shared_vertex_resources_motion_5_fields_0(shared_vertex_resources_motion_tracks_5)
};

NJS_MKEY_F shared_vertex_resources_float_keys_14[5] = {
ASSET_shared_vertex_resources_float_keys_14
};

NJS_MKEY_A shared_vertex_resources_angle_keys_52[5] = {
ASSET_shared_vertex_resources_angle_keys_52
};

NJS_MKEY_F shared_vertex_resources_float_keys_15[5] = {
ASSET_shared_vertex_resources_float_keys_15
};

NJS_MKEY_F shared_vertex_resources_float_keys_16[2] = {
ASSET_shared_vertex_resources_float_keys_16
};

NJS_MKEY_A shared_vertex_resources_angle_keys_53[5] = {
ASSET_shared_vertex_resources_angle_keys_53
};

NJS_MKEY_A shared_vertex_resources_angle_keys_54[5] = {
ASSET_shared_vertex_resources_angle_keys_54
};

NJS_MKEY_A shared_vertex_resources_angle_keys_55[5] = {
ASSET_shared_vertex_resources_angle_keys_55
};

NJS_MKEY_A shared_vertex_resources_angle_keys_56[5] = {
ASSET_shared_vertex_resources_angle_keys_56
};

NJS_MKEY_A shared_vertex_resources_angle_keys_57[5] = {
ASSET_shared_vertex_resources_angle_keys_57
};

NJS_MKEY_A shared_vertex_resources_angle_keys_58[5] = {
ASSET_shared_vertex_resources_angle_keys_58
};

NJS_MKEY_A shared_vertex_resources_angle_keys_59[5] = {
ASSET_shared_vertex_resources_angle_keys_59
};

NJS_MKEY_A shared_vertex_resources_angle_keys_60[5] = {
ASSET_shared_vertex_resources_angle_keys_60
};

NJS_MKEY_A shared_vertex_resources_angle_keys_61[5] = {
ASSET_shared_vertex_resources_angle_keys_61
};

NJS_MKEY_A shared_vertex_resources_angle_keys_62[5] = {
ASSET_shared_vertex_resources_angle_keys_62
};

NJS_MDATA2 shared_vertex_resources_motion_tracks_6[14] = {
#include "assets/stg09D/shared_vertex_resources_motion_tracks_6.inc"
    { shared_vertex_resources_motion_tracks_6_fields_0(shared_vertex_resources_float_keys_14, shared_vertex_resources_angle_keys_52) },
    { shared_vertex_resources_motion_tracks_6_fields_1(shared_vertex_resources_float_keys_15, NULL) },
    { shared_vertex_resources_motion_tracks_6_fields_2(shared_vertex_resources_float_keys_16, NULL) },
    { shared_vertex_resources_motion_tracks_6_fields_3(NULL, shared_vertex_resources_angle_keys_53) },
    { shared_vertex_resources_motion_tracks_6_fields_4(NULL, shared_vertex_resources_angle_keys_54) },
    { shared_vertex_resources_motion_tracks_6_fields_5(NULL, shared_vertex_resources_angle_keys_55) },
    { shared_vertex_resources_motion_tracks_6_fields_6(NULL, shared_vertex_resources_angle_keys_56) },
    { shared_vertex_resources_motion_tracks_6_fields_7(NULL, shared_vertex_resources_angle_keys_57) },
    { shared_vertex_resources_motion_tracks_6_fields_8(NULL, shared_vertex_resources_angle_keys_58) },
    { shared_vertex_resources_motion_tracks_6_fields_9(NULL, shared_vertex_resources_angle_keys_59) },
    { shared_vertex_resources_motion_tracks_6_fields_10(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_6_fields_11(NULL, shared_vertex_resources_angle_keys_60) },
    { shared_vertex_resources_motion_tracks_6_fields_12(NULL, shared_vertex_resources_angle_keys_61) },
    { shared_vertex_resources_motion_tracks_6_fields_13(NULL, shared_vertex_resources_angle_keys_62) },
};

NJS_MOTION shared_vertex_resources_motion_6 = {
#include "assets/stg09D/shared_vertex_resources_motion_6.inc"
    shared_vertex_resources_motion_6_fields_0(shared_vertex_resources_motion_tracks_6)
};

NJS_MKEY_F shared_vertex_resources_float_keys_17[4] = {
ASSET_shared_vertex_resources_float_keys_17
};

NJS_MKEY_A shared_vertex_resources_angle_keys_63[4] = {
ASSET_shared_vertex_resources_angle_keys_63
};

NJS_MKEY_F shared_vertex_resources_float_keys_18[4] = {
ASSET_shared_vertex_resources_float_keys_18
};

NJS_MKEY_A shared_vertex_resources_angle_keys_64[4] = {
ASSET_shared_vertex_resources_angle_keys_64
};

NJS_MKEY_A shared_vertex_resources_angle_keys_65[4] = {
ASSET_shared_vertex_resources_angle_keys_65
};

NJS_MKEY_A shared_vertex_resources_angle_keys_66[4] = {
ASSET_shared_vertex_resources_angle_keys_66
};

NJS_MKEY_A shared_vertex_resources_angle_keys_67[4] = {
ASSET_shared_vertex_resources_angle_keys_67
};

NJS_MKEY_A shared_vertex_resources_angle_keys_68[4] = {
ASSET_shared_vertex_resources_angle_keys_68
};

NJS_MKEY_A shared_vertex_resources_angle_keys_69[4] = {
ASSET_shared_vertex_resources_angle_keys_69
};

NJS_MKEY_A shared_vertex_resources_angle_keys_70[4] = {
ASSET_shared_vertex_resources_angle_keys_70
};

NJS_MKEY_A shared_vertex_resources_angle_keys_71[4] = {
ASSET_shared_vertex_resources_angle_keys_71
};

NJS_MKEY_A shared_vertex_resources_angle_keys_72[4] = {
ASSET_shared_vertex_resources_angle_keys_72
};

NJS_MKEY_A shared_vertex_resources_angle_keys_73[4] = {
ASSET_shared_vertex_resources_angle_keys_73
};

NJS_MDATA2 shared_vertex_resources_motion_tracks_7[14] = {
#include "assets/stg09D/shared_vertex_resources_motion_tracks_7.inc"
    { shared_vertex_resources_motion_tracks_7_fields_0(shared_vertex_resources_float_keys_17, shared_vertex_resources_angle_keys_63) },
    { shared_vertex_resources_motion_tracks_7_fields_1(shared_vertex_resources_float_keys_18, NULL) },
    { shared_vertex_resources_motion_tracks_7_fields_2(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_7_fields_3(NULL, shared_vertex_resources_angle_keys_64) },
    { shared_vertex_resources_motion_tracks_7_fields_4(NULL, shared_vertex_resources_angle_keys_65) },
    { shared_vertex_resources_motion_tracks_7_fields_5(NULL, shared_vertex_resources_angle_keys_66) },
    { shared_vertex_resources_motion_tracks_7_fields_6(NULL, shared_vertex_resources_angle_keys_67) },
    { shared_vertex_resources_motion_tracks_7_fields_7(NULL, shared_vertex_resources_angle_keys_68) },
    { shared_vertex_resources_motion_tracks_7_fields_8(NULL, shared_vertex_resources_angle_keys_69) },
    { shared_vertex_resources_motion_tracks_7_fields_9(NULL, shared_vertex_resources_angle_keys_70) },
    { shared_vertex_resources_motion_tracks_7_fields_10(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_7_fields_11(NULL, shared_vertex_resources_angle_keys_71) },
    { shared_vertex_resources_motion_tracks_7_fields_12(NULL, shared_vertex_resources_angle_keys_72) },
    { shared_vertex_resources_motion_tracks_7_fields_13(NULL, shared_vertex_resources_angle_keys_73) },
};

NJS_MOTION shared_vertex_resources_motion_7 = {
#include "assets/stg09D/shared_vertex_resources_motion_7.inc"
    shared_vertex_resources_motion_7_fields_0(shared_vertex_resources_motion_tracks_7)
};

NJS_MKEY_F shared_vertex_resources_float_keys_19[8] = {
ASSET_shared_vertex_resources_float_keys_19
};

NJS_MKEY_A shared_vertex_resources_angle_keys_74[8] = {
ASSET_shared_vertex_resources_angle_keys_74
};

NJS_MKEY_F shared_vertex_resources_float_keys_20[2] = {
ASSET_shared_vertex_resources_float_keys_20
};

NJS_MKEY_A shared_vertex_resources_angle_keys_75[8] = {
ASSET_shared_vertex_resources_angle_keys_75
};

NJS_MKEY_A shared_vertex_resources_angle_keys_76[8] = {
ASSET_shared_vertex_resources_angle_keys_76
};

NJS_MKEY_A shared_vertex_resources_angle_keys_77[8] = {
ASSET_shared_vertex_resources_angle_keys_77
};

NJS_MKEY_A shared_vertex_resources_angle_keys_78[8] = {
ASSET_shared_vertex_resources_angle_keys_78
};

NJS_MKEY_A shared_vertex_resources_angle_keys_79[8] = {
ASSET_shared_vertex_resources_angle_keys_79
};

NJS_MKEY_A shared_vertex_resources_angle_keys_80[8] = {
ASSET_shared_vertex_resources_angle_keys_80
};

NJS_MKEY_A shared_vertex_resources_angle_keys_81[8] = {
ASSET_shared_vertex_resources_angle_keys_81
};

NJS_MKEY_A shared_vertex_resources_angle_keys_82[8] = {
ASSET_shared_vertex_resources_angle_keys_82
};

NJS_MKEY_A shared_vertex_resources_angle_keys_83[8] = {
ASSET_shared_vertex_resources_angle_keys_83
};

NJS_MKEY_A shared_vertex_resources_angle_keys_84[8] = {
ASSET_shared_vertex_resources_angle_keys_84
};

NJS_MDATA2 shared_vertex_resources_motion_tracks_8[14] = {
#include "assets/stg09D/shared_vertex_resources_motion_tracks_8.inc"
    { shared_vertex_resources_motion_tracks_8_fields_0(shared_vertex_resources_float_keys_19, shared_vertex_resources_angle_keys_74) },
    { shared_vertex_resources_motion_tracks_8_fields_1(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_8_fields_2(shared_vertex_resources_float_keys_20, NULL) },
    { shared_vertex_resources_motion_tracks_8_fields_3(NULL, shared_vertex_resources_angle_keys_75) },
    { shared_vertex_resources_motion_tracks_8_fields_4(NULL, shared_vertex_resources_angle_keys_76) },
    { shared_vertex_resources_motion_tracks_8_fields_5(NULL, shared_vertex_resources_angle_keys_77) },
    { shared_vertex_resources_motion_tracks_8_fields_6(NULL, shared_vertex_resources_angle_keys_78) },
    { shared_vertex_resources_motion_tracks_8_fields_7(NULL, shared_vertex_resources_angle_keys_79) },
    { shared_vertex_resources_motion_tracks_8_fields_8(NULL, shared_vertex_resources_angle_keys_80) },
    { shared_vertex_resources_motion_tracks_8_fields_9(NULL, shared_vertex_resources_angle_keys_81) },
    { shared_vertex_resources_motion_tracks_8_fields_10(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_8_fields_11(NULL, shared_vertex_resources_angle_keys_82) },
    { shared_vertex_resources_motion_tracks_8_fields_12(NULL, shared_vertex_resources_angle_keys_83) },
    { shared_vertex_resources_motion_tracks_8_fields_13(NULL, shared_vertex_resources_angle_keys_84) },
};

NJS_MOTION shared_vertex_resources_motion_8 = {
#include "assets/stg09D/shared_vertex_resources_motion_8.inc"
    shared_vertex_resources_motion_8_fields_0(shared_vertex_resources_motion_tracks_8)
};

NJS_MKEY_F shared_vertex_resources_float_keys_21[4] = {
ASSET_shared_vertex_resources_float_keys_21
};

NJS_MKEY_A shared_vertex_resources_angle_keys_85[4] = {
ASSET_shared_vertex_resources_angle_keys_85
};

NJS_MKEY_F shared_vertex_resources_float_keys_22[4] = {
ASSET_shared_vertex_resources_float_keys_22
};

NJS_MKEY_A shared_vertex_resources_angle_keys_86[4] = {
ASSET_shared_vertex_resources_angle_keys_86
};

NJS_MKEY_A shared_vertex_resources_angle_keys_87[4] = {
ASSET_shared_vertex_resources_angle_keys_87
};

NJS_MKEY_A shared_vertex_resources_angle_keys_88[4] = {
ASSET_shared_vertex_resources_angle_keys_88
};

NJS_MKEY_A shared_vertex_resources_angle_keys_89[4] = {
ASSET_shared_vertex_resources_angle_keys_89
};

NJS_MKEY_A shared_vertex_resources_angle_keys_90[4] = {
ASSET_shared_vertex_resources_angle_keys_90
};

NJS_MKEY_A shared_vertex_resources_angle_keys_91[4] = {
ASSET_shared_vertex_resources_angle_keys_91
};

NJS_MKEY_A shared_vertex_resources_angle_keys_92[4] = {
ASSET_shared_vertex_resources_angle_keys_92
};

NJS_MKEY_A shared_vertex_resources_angle_keys_93[4] = {
ASSET_shared_vertex_resources_angle_keys_93
};

NJS_MDATA2 shared_vertex_resources_motion_tracks_9[14] = {
#include "assets/stg09D/shared_vertex_resources_motion_tracks_9.inc"
    { shared_vertex_resources_motion_tracks_9_fields_0(shared_vertex_resources_float_keys_21, shared_vertex_resources_angle_keys_85) },
    { shared_vertex_resources_motion_tracks_9_fields_1(shared_vertex_resources_float_keys_22, NULL) },
    { shared_vertex_resources_motion_tracks_9_fields_2(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_9_fields_3(NULL, shared_vertex_resources_angle_keys_86) },
    { shared_vertex_resources_motion_tracks_9_fields_4(NULL, shared_vertex_resources_angle_keys_87) },
    { shared_vertex_resources_motion_tracks_9_fields_5(NULL, shared_vertex_resources_angle_keys_88) },
    { shared_vertex_resources_motion_tracks_9_fields_6(NULL, shared_vertex_resources_angle_keys_89) },
    { shared_vertex_resources_motion_tracks_9_fields_7(NULL, shared_vertex_resources_angle_keys_90) },
    { shared_vertex_resources_motion_tracks_9_fields_8(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_9_fields_9(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_9_fields_10(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_9_fields_11(NULL, shared_vertex_resources_angle_keys_91) },
    { shared_vertex_resources_motion_tracks_9_fields_12(NULL, shared_vertex_resources_angle_keys_92) },
    { shared_vertex_resources_motion_tracks_9_fields_13(NULL, shared_vertex_resources_angle_keys_93) },
};

NJS_MOTION shared_vertex_resources_motion_9 = {
#include "assets/stg09D/shared_vertex_resources_motion_9.inc"
    shared_vertex_resources_motion_9_fields_0(shared_vertex_resources_motion_tracks_9)
};

NJS_MKEY_F shared_vertex_resources_float_keys_23[13] = {
ASSET_shared_vertex_resources_float_keys_23
};

NJS_MKEY_A shared_vertex_resources_angle_keys_94[13] = {
ASSET_shared_vertex_resources_angle_keys_94
};

NJS_MKEY_F shared_vertex_resources_float_keys_24[13] = {
ASSET_shared_vertex_resources_float_keys_24
};

NJS_MKEY_A shared_vertex_resources_angle_keys_95[13] = {
ASSET_shared_vertex_resources_angle_keys_95
};

NJS_MKEY_A shared_vertex_resources_angle_keys_96[13] = {
ASSET_shared_vertex_resources_angle_keys_96
};

NJS_MKEY_A shared_vertex_resources_angle_keys_97[13] = {
ASSET_shared_vertex_resources_angle_keys_97
};

NJS_MKEY_A shared_vertex_resources_angle_keys_98[13] = {
ASSET_shared_vertex_resources_angle_keys_98
};

NJS_MKEY_A shared_vertex_resources_angle_keys_99[13] = {
ASSET_shared_vertex_resources_angle_keys_99
};

NJS_MKEY_A shared_vertex_resources_angle_keys_100[13] = {
ASSET_shared_vertex_resources_angle_keys_100
};

NJS_MKEY_A shared_vertex_resources_angle_keys_101[13] = {
ASSET_shared_vertex_resources_angle_keys_101
};

NJS_MKEY_F shared_vertex_resources_float_keys_25[3] = {
ASSET_shared_vertex_resources_float_keys_25
};

NJS_MKEY_A shared_vertex_resources_angle_keys_102[13] = {
ASSET_shared_vertex_resources_angle_keys_102
};

NJS_MKEY_A shared_vertex_resources_angle_keys_103[13] = {
ASSET_shared_vertex_resources_angle_keys_103
};

NJS_MKEY_A shared_vertex_resources_angle_keys_104[13] = {
ASSET_shared_vertex_resources_angle_keys_104
};

NJS_MDATA2 shared_vertex_resources_motion_tracks_10[14] = {
#include "assets/stg09D/shared_vertex_resources_motion_tracks_10.inc"
    { shared_vertex_resources_motion_tracks_10_fields_0(shared_vertex_resources_float_keys_23, shared_vertex_resources_angle_keys_94) },
    { shared_vertex_resources_motion_tracks_10_fields_1(shared_vertex_resources_float_keys_24, NULL) },
    { shared_vertex_resources_motion_tracks_10_fields_2(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_10_fields_3(NULL, shared_vertex_resources_angle_keys_95) },
    { shared_vertex_resources_motion_tracks_10_fields_4(NULL, shared_vertex_resources_angle_keys_96) },
    { shared_vertex_resources_motion_tracks_10_fields_5(NULL, shared_vertex_resources_angle_keys_97) },
    { shared_vertex_resources_motion_tracks_10_fields_6(NULL, shared_vertex_resources_angle_keys_98) },
    { shared_vertex_resources_motion_tracks_10_fields_7(NULL, shared_vertex_resources_angle_keys_99) },
    { shared_vertex_resources_motion_tracks_10_fields_8(NULL, shared_vertex_resources_angle_keys_100) },
    { shared_vertex_resources_motion_tracks_10_fields_9(NULL, shared_vertex_resources_angle_keys_101) },
    { shared_vertex_resources_motion_tracks_10_fields_10(shared_vertex_resources_float_keys_25, NULL) },
    { shared_vertex_resources_motion_tracks_10_fields_11(NULL, shared_vertex_resources_angle_keys_102) },
    { shared_vertex_resources_motion_tracks_10_fields_12(NULL, shared_vertex_resources_angle_keys_103) },
    { shared_vertex_resources_motion_tracks_10_fields_13(NULL, shared_vertex_resources_angle_keys_104) },
};

NJS_MOTION shared_vertex_resources_motion_10 = {
#include "assets/stg09D/shared_vertex_resources_motion_10.inc"
    shared_vertex_resources_motion_10_fields_0(shared_vertex_resources_motion_tracks_10)
};

NJS_MKEY_F shared_vertex_resources_float_keys_26[9] = {
ASSET_shared_vertex_resources_float_keys_26
};

NJS_MKEY_A shared_vertex_resources_angle_keys_105[9] = {
ASSET_shared_vertex_resources_angle_keys_105
};

NJS_MKEY_F shared_vertex_resources_float_keys_27[9] = {
ASSET_shared_vertex_resources_float_keys_27
};

NJS_MKEY_A shared_vertex_resources_angle_keys_106[9] = {
ASSET_shared_vertex_resources_angle_keys_106
};

NJS_MKEY_A shared_vertex_resources_angle_keys_107[9] = {
ASSET_shared_vertex_resources_angle_keys_107
};

NJS_MKEY_A shared_vertex_resources_angle_keys_108[9] = {
ASSET_shared_vertex_resources_angle_keys_108
};

NJS_MKEY_A shared_vertex_resources_angle_keys_109[9] = {
ASSET_shared_vertex_resources_angle_keys_109
};

NJS_MKEY_A shared_vertex_resources_angle_keys_110[9] = {
ASSET_shared_vertex_resources_angle_keys_110
};

NJS_MKEY_A shared_vertex_resources_angle_keys_111[9] = {
ASSET_shared_vertex_resources_angle_keys_111
};

NJS_MKEY_A shared_vertex_resources_angle_keys_112[9] = {
ASSET_shared_vertex_resources_angle_keys_112
};

NJS_MKEY_F shared_vertex_resources_float_keys_28[9] = {
ASSET_shared_vertex_resources_float_keys_28
};

NJS_MKEY_A shared_vertex_resources_angle_keys_113[9] = {
ASSET_shared_vertex_resources_angle_keys_113
};

NJS_MKEY_A shared_vertex_resources_angle_keys_114[9] = {
ASSET_shared_vertex_resources_angle_keys_114
};

NJS_MKEY_A shared_vertex_resources_angle_keys_115[9] = {
ASSET_shared_vertex_resources_angle_keys_115
};

NJS_MDATA2 shared_vertex_resources_motion_tracks_11[14] = {
#include "assets/stg09D/shared_vertex_resources_motion_tracks_11.inc"
    { shared_vertex_resources_motion_tracks_11_fields_0(shared_vertex_resources_float_keys_26, shared_vertex_resources_angle_keys_105) },
    { shared_vertex_resources_motion_tracks_11_fields_1(shared_vertex_resources_float_keys_27, NULL) },
    { shared_vertex_resources_motion_tracks_11_fields_2(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_11_fields_3(NULL, shared_vertex_resources_angle_keys_106) },
    { shared_vertex_resources_motion_tracks_11_fields_4(NULL, shared_vertex_resources_angle_keys_107) },
    { shared_vertex_resources_motion_tracks_11_fields_5(NULL, shared_vertex_resources_angle_keys_108) },
    { shared_vertex_resources_motion_tracks_11_fields_6(NULL, shared_vertex_resources_angle_keys_109) },
    { shared_vertex_resources_motion_tracks_11_fields_7(NULL, shared_vertex_resources_angle_keys_110) },
    { shared_vertex_resources_motion_tracks_11_fields_8(NULL, shared_vertex_resources_angle_keys_111) },
    { shared_vertex_resources_motion_tracks_11_fields_9(NULL, shared_vertex_resources_angle_keys_112) },
    { shared_vertex_resources_motion_tracks_11_fields_10(shared_vertex_resources_float_keys_28, NULL) },
    { shared_vertex_resources_motion_tracks_11_fields_11(NULL, shared_vertex_resources_angle_keys_113) },
    { shared_vertex_resources_motion_tracks_11_fields_12(NULL, shared_vertex_resources_angle_keys_114) },
    { shared_vertex_resources_motion_tracks_11_fields_13(NULL, shared_vertex_resources_angle_keys_115) },
};

NJS_MOTION shared_vertex_resources_motion_11 = {
#include "assets/stg09D/shared_vertex_resources_motion_11.inc"
    shared_vertex_resources_motion_11_fields_0(shared_vertex_resources_motion_tracks_11)
};

NJS_MKEY_F shared_vertex_resources_float_keys_29[5] = {
ASSET_shared_vertex_resources_float_keys_29
};

NJS_MKEY_A shared_vertex_resources_angle_keys_116[5] = {
ASSET_shared_vertex_resources_angle_keys_116
};

NJS_MKEY_F shared_vertex_resources_float_keys_30[5] = {
ASSET_shared_vertex_resources_float_keys_30
};

NJS_MKEY_A shared_vertex_resources_angle_keys_117[5] = {
ASSET_shared_vertex_resources_angle_keys_117
};

NJS_MKEY_A shared_vertex_resources_angle_keys_118[5] = {
ASSET_shared_vertex_resources_angle_keys_118
};

NJS_MKEY_A shared_vertex_resources_angle_keys_119[5] = {
ASSET_shared_vertex_resources_angle_keys_119
};

NJS_MKEY_A shared_vertex_resources_angle_keys_120[5] = {
ASSET_shared_vertex_resources_angle_keys_120
};

NJS_MKEY_A shared_vertex_resources_angle_keys_121[5] = {
ASSET_shared_vertex_resources_angle_keys_121
};

NJS_MKEY_A shared_vertex_resources_angle_keys_122[5] = {
ASSET_shared_vertex_resources_angle_keys_122
};

NJS_MKEY_A shared_vertex_resources_angle_keys_123[5] = {
ASSET_shared_vertex_resources_angle_keys_123
};

NJS_MKEY_A shared_vertex_resources_angle_keys_124[5] = {
ASSET_shared_vertex_resources_angle_keys_124
};

NJS_MDATA2 shared_vertex_resources_motion_tracks_12[14] = {
#include "assets/stg09D/shared_vertex_resources_motion_tracks_12.inc"
    { shared_vertex_resources_motion_tracks_12_fields_0(shared_vertex_resources_float_keys_29, shared_vertex_resources_angle_keys_116) },
    { shared_vertex_resources_motion_tracks_12_fields_1(shared_vertex_resources_float_keys_30, NULL) },
    { shared_vertex_resources_motion_tracks_12_fields_2(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_12_fields_3(NULL, shared_vertex_resources_angle_keys_117) },
    { shared_vertex_resources_motion_tracks_12_fields_4(NULL, shared_vertex_resources_angle_keys_118) },
    { shared_vertex_resources_motion_tracks_12_fields_5(NULL, shared_vertex_resources_angle_keys_119) },
    { shared_vertex_resources_motion_tracks_12_fields_6(NULL, shared_vertex_resources_angle_keys_120) },
    { shared_vertex_resources_motion_tracks_12_fields_7(NULL, shared_vertex_resources_angle_keys_121) },
    { shared_vertex_resources_motion_tracks_12_fields_8(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_12_fields_9(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_12_fields_10(NULL, NULL) },
    { shared_vertex_resources_motion_tracks_12_fields_11(NULL, shared_vertex_resources_angle_keys_122) },
    { shared_vertex_resources_motion_tracks_12_fields_12(NULL, shared_vertex_resources_angle_keys_123) },
    { shared_vertex_resources_motion_tracks_12_fields_13(NULL, shared_vertex_resources_angle_keys_124) },
};

NJS_MOTION shared_vertex_resources_motion_12 = {
#include "assets/stg09D/shared_vertex_resources_motion_12.inc"
    shared_vertex_resources_motion_12_fields_0(shared_vertex_resources_motion_tracks_12)
};
#undef CNK_COLOR32


#include "OBJECT/enemy_motion_entry_gc.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/c_colli/ccl_info.h"

extern NJS_CNK_MODEL AiEnemyModelSlot0ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot1ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot2ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot3ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot4ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot5ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot6ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot7ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot8ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot10ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot11ChunkModel;
extern NJS_CNK_MODEL AiEnemyModelSlot12ChunkModel;
extern NJS_CNK_MODEL prison_lane_stage_resources_chunk_models_1;
extern NJS_CNK_MODEL prison_lane_stage_resources_chunk_models_2;
extern NJS_MOTION prison_lane_flying_enemy_motion_motion;
extern NJS_MOTION shared_vertex_resources_motion_10;
extern NJS_MOTION shared_vertex_resources_motion_9;
extern NJS_MOTION shared_vertex_resources_motion_1;
extern NJS_MOTION shared_vertex_resources_motion_12;
extern NJS_MOTION shared_vertex_resources_motion_11;
extern NJS_MOTION shared_vertex_resources_motion_3;
extern NJS_MOTION shared_vertex_resources_motion_2;
extern NJS_MOTION shared_vertex_resources_motion_5;
extern NJS_MOTION shared_vertex_resources_motion_4;
extern NJS_MOTION shared_vertex_resources_motion_6;
extern NJS_MOTION shared_vertex_resources_motion_7;
extern NJS_MOTION shared_vertex_resources_motion_8;

CCL_INFO ai_enemy_collision_shapes[4] = {
ASSET_ai_enemy_collision_shapes
};

NJS_CNK_MODEL *ai_enemy_chunk_model_pointers[16] = {
#include "assets/stg09D/ai_enemy_chunk_model_pointers.inc"
    ai_enemy_chunk_model_pointers_fields_0(&AiEnemyModelSlot0ChunkModel, &AiEnemyModelSlot1ChunkModel, &AiEnemyModelSlot2ChunkModel, &AiEnemyModelSlot3ChunkModel, &AiEnemyModelSlot4ChunkModel, &AiEnemyModelSlot5ChunkModel, &AiEnemyModelSlot6ChunkModel, &AiEnemyModelSlot7ChunkModel, &AiEnemyModelSlot8ChunkModel, &AiEnemyModelSlot1ChunkModel, &AiEnemyModelSlot10ChunkModel, &AiEnemyModelSlot11ChunkModel, &AiEnemyModelSlot12ChunkModel, &prison_lane_stage_resources_chunk_models_1, &prison_lane_stage_resources_chunk_models_2),
};

GC_GolemMotionEntry ai_enemy_resource_descriptor[17] = {
#include "assets/stg09D/ai_enemy_resource_descriptor.inc"
    { ai_enemy_resource_descriptor_fields_0(&prison_lane_flying_enemy_motion_motion) },
    { ai_enemy_resource_descriptor_fields_1(&shared_vertex_resources_motion_10) },
    { ai_enemy_resource_descriptor_fields_2(&shared_vertex_resources_motion_10) },
    { ai_enemy_resource_descriptor_fields_3(&shared_vertex_resources_motion_9) },
    { ai_enemy_resource_descriptor_fields_4(&shared_vertex_resources_motion_9) },
    { ai_enemy_resource_descriptor_fields_5(&shared_vertex_resources_motion_1) },
    { ai_enemy_resource_descriptor_fields_6(&shared_vertex_resources_motion_12) },
    { ai_enemy_resource_descriptor_fields_7(&shared_vertex_resources_motion_11) },
    { ai_enemy_resource_descriptor_fields_8(&shared_vertex_resources_motion_3) },
    { ai_enemy_resource_descriptor_fields_9(&shared_vertex_resources_motion_3) },
    { ai_enemy_resource_descriptor_fields_10(&shared_vertex_resources_motion_2) },
    { ai_enemy_resource_descriptor_fields_11(&shared_vertex_resources_motion_5) },
    { ai_enemy_resource_descriptor_fields_12(&shared_vertex_resources_motion_4) },
    { ai_enemy_resource_descriptor_fields_13(&shared_vertex_resources_motion_4) },
    { ai_enemy_resource_descriptor_fields_14(&shared_vertex_resources_motion_6) },
    { ai_enemy_resource_descriptor_fields_15(&shared_vertex_resources_motion_7) },
    { ai_enemy_resource_descriptor_fields_16(&shared_vertex_resources_motion_8) },
};

char ai_enemy_e_aitex_name[] __attribute__((aligned(4))) = "E_AITEX";
char ai_enemy_man_tex_name[] __attribute__((aligned(4))) = "ManTex";
