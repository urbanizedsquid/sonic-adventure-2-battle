/* al_race_omo_referee model tree */
NJS_CNK_OBJECT al_race_omo_referee_node8 = {
ASSET_al_race_omo_referee_node8
};

Sint16 al_race_omo_referee_node7_polygons[146] = {
ASSET_al_race_omo_referee_node7_polygons
};

CnkNormalStream16 al_race_omo_referee_node7_vertices = {
ASSET_al_race_omo_referee_node7_vertices
};

NJS_CNK_MODEL al_race_omo_referee_node7_model = {
#include "assets/ChaoMain/al_race_omo_referee_node7_model.inc"
    al_race_omo_referee_node7_model_fields_0((Sint32*)&al_race_omo_referee_node7_vertices, al_race_omo_referee_node7_polygons)
};

NJS_CNK_OBJECT al_race_omo_referee_node7 = {
#include "assets/ChaoMain/al_race_omo_referee_node7.inc"
    al_race_omo_referee_node7_fields_0(&al_race_omo_referee_node7_model, &al_race_omo_referee_node8, NULL)
};

NJS_CNK_OBJECT al_race_omo_referee_node6 = {
ASSET_al_race_omo_referee_node6
};

Sint16 al_race_omo_referee_node5_polygons[146] = {
ASSET_al_race_omo_referee_node5_polygons
};

CnkNormalStream16 al_race_omo_referee_node5_vertices = {
ASSET_al_race_omo_referee_node5_vertices
};

NJS_CNK_MODEL al_race_omo_referee_node5_model = {
#include "assets/ChaoMain/al_race_omo_referee_node5_model.inc"
    al_race_omo_referee_node5_model_fields_0((Sint32*)&al_race_omo_referee_node5_vertices, al_race_omo_referee_node5_polygons)
};

NJS_CNK_OBJECT al_race_omo_referee_node5 = {
#include "assets/ChaoMain/al_race_omo_referee_node5.inc"
    al_race_omo_referee_node5_fields_0(&al_race_omo_referee_node5_model, &al_race_omo_referee_node6, &al_race_omo_referee_node7)
};

Sint16 al_race_omo_referee_node4_polygons[210] = {
ASSET_al_race_omo_referee_node4_polygons
};

CnkNormalStream23 al_race_omo_referee_node4_vertices = {
ASSET_al_race_omo_referee_node4_vertices
};

NJS_CNK_MODEL al_race_omo_referee_node4_model = {
#include "assets/ChaoMain/al_race_omo_referee_node4_model.inc"
    al_race_omo_referee_node4_model_fields_0((Sint32*)&al_race_omo_referee_node4_vertices, al_race_omo_referee_node4_polygons)
};

NJS_CNK_OBJECT al_race_omo_referee_node4 = {
#include "assets/ChaoMain/al_race_omo_referee_node4.inc"
    al_race_omo_referee_node4_fields_0(&al_race_omo_referee_node4_model, NULL, NULL)
};

Sint16 al_race_omo_referee_node3_polygons[498] = {
ASSET_al_race_omo_referee_node3_polygons
};

CnkNormalStream65 al_race_omo_referee_node3_vertices = {
ASSET_al_race_omo_referee_node3_vertices
};

NJS_CNK_MODEL al_race_omo_referee_node3_model = {
#include "assets/ChaoMain/al_race_omo_referee_node3_model.inc"
    al_race_omo_referee_node3_model_fields_0((Sint32*)&al_race_omo_referee_node3_vertices, al_race_omo_referee_node3_polygons)
};

NJS_CNK_OBJECT al_race_omo_referee_node3 = {
#include "assets/ChaoMain/al_race_omo_referee_node3.inc"
    al_race_omo_referee_node3_fields_0(&al_race_omo_referee_node3_model, &al_race_omo_referee_node4, &al_race_omo_referee_node5)
};

Sint16 al_race_omo_referee_node2_polygons[150] = {
ASSET_al_race_omo_referee_node2_polygons
};

CnkNormalStream13 al_race_omo_referee_node2_vertices = {
ASSET_al_race_omo_referee_node2_vertices
};

NJS_CNK_MODEL al_race_omo_referee_node2_model = {
#include "assets/ChaoMain/al_race_omo_referee_node2_model.inc"
    al_race_omo_referee_node2_model_fields_0((Sint32*)&al_race_omo_referee_node2_vertices, al_race_omo_referee_node2_polygons)
};

NJS_CNK_OBJECT al_race_omo_referee_node2 = {
#include "assets/ChaoMain/al_race_omo_referee_node2.inc"
    al_race_omo_referee_node2_fields_0(&al_race_omo_referee_node2_model, NULL, &al_race_omo_referee_node3)
};

Sint16 al_race_omo_referee_node1_polygons[142] = {
ASSET_al_race_omo_referee_node1_polygons
};

CnkNormalStream13 al_race_omo_referee_node1_vertices = {
ASSET_al_race_omo_referee_node1_vertices
};

NJS_CNK_MODEL al_race_omo_referee_node1_model = {
#include "assets/ChaoMain/al_race_omo_referee_node1_model.inc"
    al_race_omo_referee_node1_model_fields_0((Sint32*)&al_race_omo_referee_node1_vertices, al_race_omo_referee_node1_polygons)
};

NJS_CNK_OBJECT al_race_omo_referee_node1 = {
#include "assets/ChaoMain/al_race_omo_referee_node1.inc"
    al_race_omo_referee_node1_fields_0(&al_race_omo_referee_node1_model, NULL, &al_race_omo_referee_node2)
};

Sint16 al_race_omo_referee_root_polygons[188] = {
ASSET_al_race_omo_referee_root_polygons
};

CnkNormalVertexStream23 al_race_omo_referee_root_vertices = {
ASSET_al_race_omo_referee_root_vertices
};

NJS_CNK_MODEL al_race_omo_referee_root_model = {
#include "assets/ChaoMain/al_race_omo_referee_root_model.inc"
    al_race_omo_referee_root_model_fields_0((Sint32*)&al_race_omo_referee_root_vertices, al_race_omo_referee_root_polygons)
};

NJS_CNK_OBJECT al_race_omo_referee_root = {
#include "assets/ChaoMain/al_race_omo_referee_root.inc"
    al_race_omo_referee_root_fields_0(&al_race_omo_referee_root_model, &al_race_omo_referee_node1, NULL)
};

Sint16 al_race_omo_cross_sign_root_polygons[330] = {
ASSET_al_race_omo_cross_sign_root_polygons
};

CnkNormalVertexStream49 al_race_omo_cross_sign_root_vertices = {
ASSET_al_race_omo_cross_sign_root_vertices
};

NJS_CNK_MODEL al_race_omo_cross_sign_root_model = {
#include "assets/ChaoMain/al_race_omo_cross_sign_root_model.inc"
    al_race_omo_cross_sign_root_model_fields_0((Sint32*)&al_race_omo_cross_sign_root_vertices, al_race_omo_cross_sign_root_polygons)
};

NJS_CNK_OBJECT al_race_omo_cross_sign_root = {
#include "assets/ChaoMain/al_race_omo_cross_sign_root.inc"
    al_race_omo_cross_sign_root_fields_0(&al_race_omo_cross_sign_root_model, NULL, NULL)
};

Sint16 al_race_omo_flag_root_polygons[54] = {
ASSET_al_race_omo_flag_root_polygons
};

CnkNormalVertexStream9 al_race_omo_flag_root_vertices = {
ASSET_al_race_omo_flag_root_vertices
};

NJS_CNK_MODEL al_race_omo_flag_root_model = {
#include "assets/ChaoMain/al_race_omo_flag_root_model.inc"
    al_race_omo_flag_root_model_fields_0((Sint32*)&al_race_omo_flag_root_vertices, al_race_omo_flag_root_polygons)
};

NJS_CNK_OBJECT al_race_omo_flag_root = {
#include "assets/ChaoMain/al_race_omo_flag_root.inc"
    al_race_omo_flag_root_fields_0(&al_race_omo_flag_root_model, NULL, NULL)
};

Sint16 al_race_omo_starting_gun_root_polygons[158] = {
ASSET_al_race_omo_starting_gun_root_polygons
};

CnkNormalVertexStream12 al_race_omo_starting_gun_root_vertices = {
ASSET_al_race_omo_starting_gun_root_vertices
};

NJS_CNK_MODEL al_race_omo_starting_gun_root_model = {
#include "assets/ChaoMain/al_race_omo_starting_gun_root_model.inc"
    al_race_omo_starting_gun_root_model_fields_0((Sint32*)&al_race_omo_starting_gun_root_vertices, al_race_omo_starting_gun_root_polygons)
};

NJS_CNK_OBJECT al_race_omo_starting_gun_root = {
#include "assets/ChaoMain/al_race_omo_starting_gun_root.inc"
    al_race_omo_starting_gun_root_fields_0(&al_race_omo_starting_gun_root_model, NULL, NULL)
};

Sint16 al_race_omo_arrow_sign_root_polygons[208] = {
ASSET_al_race_omo_arrow_sign_root_polygons
};

CnkNormalVertexStream33 al_race_omo_arrow_sign_root_vertices = {
ASSET_al_race_omo_arrow_sign_root_vertices
};

NJS_CNK_MODEL al_race_omo_arrow_sign_root_model = {
#include "assets/ChaoMain/al_race_omo_arrow_sign_root_model.inc"
    al_race_omo_arrow_sign_root_model_fields_0((Sint32*)&al_race_omo_arrow_sign_root_vertices, al_race_omo_arrow_sign_root_polygons)
};

NJS_CNK_OBJECT al_race_omo_arrow_sign_root = {
#include "assets/ChaoMain/al_race_omo_arrow_sign_root.inc"
    al_race_omo_arrow_sign_root_fields_0(&al_race_omo_arrow_sign_root_model, NULL, NULL)
};

Sint16 polygon_list_alo_mayu00[268] = {
ASSET_polygon_list_alo_mayu00
};

CnkNormalStream34 vertex_list_alo_mayu00 = {
ASSET_vertex_list_alo_mayu00
};

NJS_CNK_MODEL model_alo_mayu00 = {
#include "assets/ChaoMain/model_alo_mayu00.inc"
    model_alo_mayu00_fields_0((Sint32*)&vertex_list_alo_mayu00, polygon_list_alo_mayu00)
};

NJS_CNK_OBJECT object_alo_mayu00 = {
#include "assets/ChaoMain/object_alo_mayu00.inc"
    object_alo_mayu00_fields_0(&model_alo_mayu00, NULL, NULL)
};

Sint16 polygon_list_alo_mayu02[268] = {
ASSET_polygon_list_alo_mayu02
};

CnkNormalStream34 vertex_list_alo_mayu02 = {
ASSET_vertex_list_alo_mayu02
};

NJS_CNK_MODEL model_alo_mayu02 = {
#include "assets/ChaoMain/model_alo_mayu02.inc"
    model_alo_mayu02_fields_0((Sint32*)&vertex_list_alo_mayu02, polygon_list_alo_mayu02)
};

NJS_CNK_OBJECT object_alo_mayu02 = {
#include "assets/ChaoMain/object_alo_mayu02.inc"
    object_alo_mayu02_fields_0(&model_alo_mayu02, NULL, NULL)
};

Sint16 polygon_list_alo_mayu01[268] = {
ASSET_polygon_list_alo_mayu01
};

CnkNormalStream34 vertex_list_alo_mayu01 = {
ASSET_vertex_list_alo_mayu01
};

NJS_CNK_MODEL model_alo_mayu01 = {
#include "assets/ChaoMain/model_alo_mayu01.inc"
    model_alo_mayu01_fields_0((Sint32*)&vertex_list_alo_mayu01, polygon_list_alo_mayu01)
};

NJS_CNK_OBJECT object_alo_mayu01 = {
#include "assets/ChaoMain/object_alo_mayu01.inc"
    object_alo_mayu01_fields_0(&model_alo_mayu01, NULL, NULL)
};

NJS_CNK_OBJECT *MayuObjectList[20] = {
#include "assets/ChaoMain/MayuObjectList.inc"
    MayuObjectList_fields_0(&object_alo_mayu00, &object_alo_mayu01, &object_alo_mayu02, &object_al_pumpkinhead_pumpkinhead, &object_al_skullhead_skullhead, &object_al_mask_apple_mask_apple, &object_al_mask_bucket_mask_bucket, &object_al_mask_can_mask_can, &object_al_mask_cdbox_mask_cdbox, &object_al_mask_flowerpot_mask_flowerpot, &object_al_mask_paperbag_mask_paperbag, &object_al_mask_stewpan_mask_stewpan, &object_al_mask_stump_mask_stump, &object_al_mask_wmelon_mask_wmelon, &object_al_mask_wool_a_mask_wool_a, &object_al_mask_wool_b_mask_wool_b, &object_al_mask_wool_c_mask_wool_c, &object_al_mzsk_teethingring_mzsk_teethingring, &object_al_egghead_egghead),
};

NJS_CNK_OBJECT *MaskObjObjectList[17] = {
#include "assets/ChaoMain/MaskObjObjectList.inc"
    MaskObjObjectList_fields_0(&object_al_pumpkin_pumpkin, &object_al_skullhead_skullhead, &object_alo_mask_apple_mask_apple, &object_alo_mask_bucket_mask_bucket, &object_alo_mask_can_mask_can, &object_alo_mask_cdbox_mask_cdbox, &object_alo_mask_flowerpot_mask_flowerpot, &object_alo_mask_paperbag_mask_paperbag, &object_alo_mask_stewpan_mask_stewpan, &object_alo_mask_stump_mask_stump, &object_alo_mask_wmelon_mask_wmelon, &object_al_mask_wool_a_mask_wool_a, &object_al_mask_wool_b_mask_wool_b, &object_al_mask_wool_c_mask_wool_c, &object_alo_mask_teethingring_mask_teethingring, &object_al_egghead_egghead),
};

NJS_CNK_OBJECT *ObakeBodyObjectList[30] = {
#include "assets/ChaoMain/ObakeBodyObjectList.inc"
    ObakeBodyObjectList_fields_0(&object_al_c_specterbody, &object_al_c_specterbody, &object_al_c_specterbody, &object_al_c_specterbody, &object_al_c_specterbody, &object_al_nn_specterbody, &object_al_hn_specterbody, &object_al_dn_specterbody, &object_al_ns_specterbody, &object_al_hs_specterbody, &object_al_ds_specterbody, &object_al_nf_specterbody, &object_al_hf_specterbody, &object_al_df_specterbody, &object_al_nr_specterbody, &object_al_hr_specterbody, &object_al_dr_specterbody, &object_al_np_specterbody, &object_al_hp_specterbody, &object_al_dp_specterbody, &object_al_nn_specterbody, &object_al_hn_specterbody, &object_al_dn_specterbody, &object_al_c_specterbody, &object_al_c_specterbody, &object_al_c_specterbody, &object_al_c_specterbody, &object_al_c_specterbody, &object_al_c_specterbody),
};
