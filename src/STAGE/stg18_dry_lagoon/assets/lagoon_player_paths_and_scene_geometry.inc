#include "assets/stg18D/lagoon_player_paths_vertex_streams.inc"

#include "samt/core.h"
#include "samt/ninja/njcommon.h"
#include "samt/sonic/path.h"
#include "MAIN/knuckles_control_local.h"

size_assert(PATH_TAG, 16);

NJS_POINT3 dry_lagoon_lagoon_player_paths_points_1[67] = {
ASSET_dry_lagoon_lagoon_player_paths_points_1
};

PATH_TAG dry_lagoon_lagoon_player_paths_route_1 = {
#include "assets/stg18D/dry_lagoon_lagoon_player_paths_route_1.inc"
    dry_lagoon_lagoon_player_paths_route_1_fields_0(dry_lagoon_lagoon_player_paths_points_1, NULL)
};

NJS_POINT3 dry_lagoon_lagoon_player_paths_points_2[121] = {
ASSET_dry_lagoon_lagoon_player_paths_points_2
};

PATH_TAG dry_lagoon_lagoon_player_paths_route_2 = {
#include "assets/stg18D/dry_lagoon_lagoon_player_paths_route_2.inc"
    dry_lagoon_lagoon_player_paths_route_2_fields_0(dry_lagoon_lagoon_player_paths_points_2, NULL)
};

NJS_POINT3 dry_lagoon_lagoon_player_paths_points_3[51] = {
ASSET_dry_lagoon_lagoon_player_paths_points_3
};

PATH_TAG dry_lagoon_lagoon_player_paths_route_3 = {
#include "assets/stg18D/dry_lagoon_lagoon_player_paths_route_3.inc"
    dry_lagoon_lagoon_player_paths_route_3_fields_0(dry_lagoon_lagoon_player_paths_points_3, NULL)
};

NJS_POINT3 dry_lagoon_lagoon_player_paths_points_4[41] = {
ASSET_dry_lagoon_lagoon_player_paths_points_4
};

PATH_TAG dry_lagoon_lagoon_player_paths_route_4 = {
#include "assets/stg18D/dry_lagoon_lagoon_player_paths_route_4.inc"
    dry_lagoon_lagoon_player_paths_route_4_fields_0(dry_lagoon_lagoon_player_paths_points_4, NULL)
};

NJS_POINT3 dry_lagoon_lagoon_player_paths_points_5[121] = {
ASSET_dry_lagoon_lagoon_player_paths_points_5
};

PATH_TAG dry_lagoon_lagoon_player_paths_route_5 = {
#include "assets/stg18D/dry_lagoon_lagoon_player_paths_route_5.inc"
    dry_lagoon_lagoon_player_paths_route_5_fields_0(dry_lagoon_lagoon_player_paths_points_5, NULL)
};

NJS_POINT3 dry_lagoon_lagoon_player_paths_points_6[41] = {
ASSET_dry_lagoon_lagoon_player_paths_points_6
};

PATH_TAG dry_lagoon_lagoon_player_paths_route_6 = {
#include "assets/stg18D/dry_lagoon_lagoon_player_paths_route_6.inc"
    dry_lagoon_lagoon_player_paths_route_6_fields_0(dry_lagoon_lagoon_player_paths_points_6, NULL)
};

NJS_POINT3 dry_lagoon_lagoon_player_paths_points_7[181] = {
ASSET_dry_lagoon_lagoon_player_paths_points_7
};

PATH_TAG dry_lagoon_lagoon_player_paths_route_7 = {
#include "assets/stg18D/dry_lagoon_lagoon_player_paths_route_7.inc"
    dry_lagoon_lagoon_player_paths_route_7_fields_0(dry_lagoon_lagoon_player_paths_points_7, NULL)
};

NJS_POINT3 dry_lagoon_lagoon_player_paths_points_8[201] = {
ASSET_dry_lagoon_lagoon_player_paths_points_8
};

PATH_TAG dry_lagoon_lagoon_player_paths_route_8 = {
#include "assets/stg18D/dry_lagoon_lagoon_player_paths_route_8.inc"
    dry_lagoon_lagoon_player_paths_route_8_fields_0(dry_lagoon_lagoon_player_paths_points_8, NULL)
};

TreasureHintEntry dry_lagoon_lagoon_player_paths_treasure_hint_entry_records[149] = {
ASSET_dry_lagoon_lagoon_player_paths_treasure_hint_entry_records
};

PATH_TAG *dry_lagoon_lagoon_player_paths_route_table_1[1] = { NULL };

PATH_TAG *dry_lagoon_lagoon_player_paths_route_table_2[9] = {
#include "assets/stg18D/dry_lagoon_lagoon_player_paths_route_table_2.inc"
    dry_lagoon_lagoon_player_paths_route_table_2_fields_0(&dry_lagoon_lagoon_player_paths_route_1, &dry_lagoon_lagoon_player_paths_route_2, &dry_lagoon_lagoon_player_paths_route_3, &dry_lagoon_lagoon_player_paths_route_4, &dry_lagoon_lagoon_player_paths_route_5, &dry_lagoon_lagoon_player_paths_route_6, &dry_lagoon_lagoon_player_paths_route_7, &dry_lagoon_lagoon_player_paths_route_8),
};

#include "assets/stg18D/lagoon_player_paths.inc"


#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

#include "OBJECT/chunk_geometry.h"
typedef char CnkDiffuseVertexLayout[(
    sizeof(CnkDiffuseVertex) == 16 &&
    offsetof(CnkDiffuseVertex, position) == 0 &&
    offsetof(CnkDiffuseVertex, diffuse) == 12
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[30];
    Uint32 end;
} CnkDiffuseStream30;
typedef char CnkDiffuseStream30Layout[(
    sizeof(CnkDiffuseStream30) == 492 &&
    offsetof(CnkDiffuseStream30, header) == 0 &&
    offsetof(CnkDiffuseStream30, range) == 4 &&
    offsetof(CnkDiffuseStream30, vertices) == 8 &&
    offsetof(CnkDiffuseStream30, end) == 488
) ? 1 : -1];
extern char dry_lagoon_dz_dl_water256a_label[16];
extern NJS_TEXNAME dry_lagoon_stage_texture_names_37[1];
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_37;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_36[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_38;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_38;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_37[200];

char dry_lagoon_dz_dl_water256a_label[16] ATTRIBUTE_ALIGN(4) = "dz_dl_water256a";

NJS_TEXNAME dry_lagoon_stage_texture_names_37[1] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_37.inc"
    { dry_lagoon_stage_texture_names_37_fields_0(dry_lagoon_dz_dl_water256a_label) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_37 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_37.inc"
    dry_lagoon_stage_texture_lists_37_fields_0(dry_lagoon_stage_texture_names_37)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_36[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_36
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_38 = {
ASSET_dry_lagoon_stage_vertex_commands_38
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_38 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_38.inc"
    dry_lagoon_stage_chunk_models_38_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_38, dry_lagoon_stage_resource_signed_halfwords_bank_36)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_37[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_37
};

typedef char NJS_CNK_MODELSize[(sizeof(NJS_CNK_MODEL) == 24) ? 1 : -1];

typedef char NJS_TEXNAMESize[(sizeof(NJS_TEXNAME) == 12) ? 1 : -1];

typedef char NJS_TEXLISTSize[(sizeof(NJS_TEXLIST) == 8) ? 1 : -1];

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[77];
    Uint32 end;
} CnkDiffuseStream77;
typedef char CnkDiffuseStream77Layout[(
    sizeof(CnkDiffuseStream77) == 1244 &&
    offsetof(CnkDiffuseStream77, header) == 0 &&
    offsetof(CnkDiffuseStream77, range) == 4 &&
    offsetof(CnkDiffuseStream77, vertices) == 8 &&
    offsetof(CnkDiffuseStream77, end) == 1240
) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[57];
    Uint32 end;
} CnkDiffuseStream57;
typedef char CnkDiffuseStream57Layout[(
    sizeof(CnkDiffuseStream57) == 924 &&
    offsetof(CnkDiffuseStream57, header) == 0 &&
    offsetof(CnkDiffuseStream57, range) == 4 &&
    offsetof(CnkDiffuseStream57, vertices) == 8 &&
    offsetof(CnkDiffuseStream57, end) == 920
) ? 1 : -1];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_39;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_39;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_38[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_40;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_40;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_39[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_41;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_41;
extern char dry_lagoon_dz_dl_water256b_label[16];
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_40[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_42;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_42;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_41[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_43;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_43;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_42[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_44;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_44;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_43[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_45;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_45;
extern char dry_lagoon_dz_dl_water256c_label[16];
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_44[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_46;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_46;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_45[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_47;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_47;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_46[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_48;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_48;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_47[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_49;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_49;
extern char dry_lagoon_dz_dl_water256d_label[16];
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_48[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_50;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_50;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_49[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_51;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_51;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_50[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_52;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_52;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_51[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_53;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_53;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_52[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_54;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_54;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_53[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_55;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_55;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_54[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_56;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_56;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_55[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_57;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_57;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_56[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_58;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_58;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_57[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_59;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_59;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_58[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_60;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_60;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_59[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_61;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_61;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_60[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_62;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_62;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_61[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_63;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_63;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_62[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_64;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_64;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_63[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_65;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_65;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_64[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_66;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_66;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_65[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_67;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_67;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_66[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_68;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_68;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_67[200];
extern CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_69;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_69;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_68[684];
extern CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_70;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_70;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_69[684];
extern CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_71;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_71;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_70[684];
extern CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_72;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_72;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_71[684];
extern CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_73;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_73;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_72[684];
extern CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_74;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_74;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_73[684];
extern CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_75;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_75;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_74[684];
extern CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_76;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_76;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_75[684];
extern CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_77;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_77;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_76[684];
extern CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_78;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_78;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_77[684];
extern CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_79;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_79;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_78[684];
extern CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_80;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_80;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_79[684];
extern CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_81;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_81;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_80[684];
extern CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_82;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_82;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_81[684];
extern CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_83;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_83;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_82[684];
extern CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_84;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_84;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_83[684];
extern CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_85;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_85;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_84[466];
extern CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_86;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_86;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_85[466];
extern CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_87;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_87;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_86[466];
extern CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_88;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_88;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_87[466];
extern CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_89;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_89;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_88[466];
extern CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_90;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_90;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_89[466];
extern CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_91;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_91;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_90[466];
extern CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_92;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_92;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_91[466];
extern CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_93;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_93;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_92[466];
extern CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_94;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_94;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_93[466];
extern CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_95;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_95;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_94[466];
extern CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_96;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_96;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_95[466];
extern CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_97;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_97;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_96[466];
extern CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_98;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_98;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_97[466];
extern CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_99;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_99;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_98[466];
extern CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_100;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_100;
extern Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_99[466];
extern CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_101;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_101;

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_39 = {
ASSET_dry_lagoon_stage_vertex_commands_39
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_39 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_39.inc"
    dry_lagoon_stage_chunk_models_39_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_39, dry_lagoon_stage_resource_signed_halfwords_bank_37)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_38[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_38
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_40 = {
ASSET_dry_lagoon_stage_vertex_commands_40
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_40 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_40.inc"
    dry_lagoon_stage_chunk_models_40_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_40, dry_lagoon_stage_resource_signed_halfwords_bank_38)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_39[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_39
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_41 = {
ASSET_dry_lagoon_stage_vertex_commands_41
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_41 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_41.inc"
    dry_lagoon_stage_chunk_models_41_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_41, dry_lagoon_stage_resource_signed_halfwords_bank_39)
};

char dry_lagoon_dz_dl_water256b_label[16] ATTRIBUTE_ALIGN(4) = "dz_dl_water256b";

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_40[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_40
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_42 = {
ASSET_dry_lagoon_stage_vertex_commands_42
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_42 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_42.inc"
    dry_lagoon_stage_chunk_models_42_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_42, dry_lagoon_stage_resource_signed_halfwords_bank_40)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_41[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_41
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_43 = {
ASSET_dry_lagoon_stage_vertex_commands_43
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_43 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_43.inc"
    dry_lagoon_stage_chunk_models_43_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_43, dry_lagoon_stage_resource_signed_halfwords_bank_41)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_42[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_42
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_44 = {
ASSET_dry_lagoon_stage_vertex_commands_44
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_44 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_44.inc"
    dry_lagoon_stage_chunk_models_44_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_44, dry_lagoon_stage_resource_signed_halfwords_bank_42)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_43[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_43
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_45 = {
ASSET_dry_lagoon_stage_vertex_commands_45
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_45 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_45.inc"
    dry_lagoon_stage_chunk_models_45_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_45, dry_lagoon_stage_resource_signed_halfwords_bank_43)
};

char dry_lagoon_dz_dl_water256c_label[16] ATTRIBUTE_ALIGN(4) = "dz_dl_water256c";

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_44[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_44
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_46 = {
ASSET_dry_lagoon_stage_vertex_commands_46
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_46 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_46.inc"
    dry_lagoon_stage_chunk_models_46_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_46, dry_lagoon_stage_resource_signed_halfwords_bank_44)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_45[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_45
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_47 = {
ASSET_dry_lagoon_stage_vertex_commands_47
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_47 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_47.inc"
    dry_lagoon_stage_chunk_models_47_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_47, dry_lagoon_stage_resource_signed_halfwords_bank_45)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_46[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_46
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_48 = {
ASSET_dry_lagoon_stage_vertex_commands_48
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_48 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_48.inc"
    dry_lagoon_stage_chunk_models_48_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_48, dry_lagoon_stage_resource_signed_halfwords_bank_46)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_47[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_47
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_49 = {
ASSET_dry_lagoon_stage_vertex_commands_49
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_49 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_49.inc"
    dry_lagoon_stage_chunk_models_49_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_49, dry_lagoon_stage_resource_signed_halfwords_bank_47)
};

char dry_lagoon_dz_dl_water256d_label[16] ATTRIBUTE_ALIGN(4) = "dz_dl_water256d";

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_48[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_48
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_50 = {
ASSET_dry_lagoon_stage_vertex_commands_50
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_50 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_50.inc"
    dry_lagoon_stage_chunk_models_50_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_50, dry_lagoon_stage_resource_signed_halfwords_bank_48)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_49[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_49
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_51 = {
ASSET_dry_lagoon_stage_vertex_commands_51
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_51 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_51.inc"
    dry_lagoon_stage_chunk_models_51_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_51, dry_lagoon_stage_resource_signed_halfwords_bank_49)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_50[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_50
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_52 = {
ASSET_dry_lagoon_stage_vertex_commands_52
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_52 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_52.inc"
    dry_lagoon_stage_chunk_models_52_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_52, dry_lagoon_stage_resource_signed_halfwords_bank_50)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_51[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_51
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_53 = {
ASSET_dry_lagoon_stage_vertex_commands_53
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_53 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_53.inc"
    dry_lagoon_stage_chunk_models_53_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_53, dry_lagoon_stage_resource_signed_halfwords_bank_51)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_52[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_52
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_54 = {
ASSET_dry_lagoon_stage_vertex_commands_54
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_54 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_54.inc"
    dry_lagoon_stage_chunk_models_54_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_54, dry_lagoon_stage_resource_signed_halfwords_bank_52)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_53[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_53
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_55 = {
ASSET_dry_lagoon_stage_vertex_commands_55
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_55 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_55.inc"
    dry_lagoon_stage_chunk_models_55_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_55, dry_lagoon_stage_resource_signed_halfwords_bank_53)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_54[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_54
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_56 = {
ASSET_dry_lagoon_stage_vertex_commands_56
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_56 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_56.inc"
    dry_lagoon_stage_chunk_models_56_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_56, dry_lagoon_stage_resource_signed_halfwords_bank_54)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_55[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_55
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_57 = {
ASSET_dry_lagoon_stage_vertex_commands_57
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_57 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_57.inc"
    dry_lagoon_stage_chunk_models_57_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_57, dry_lagoon_stage_resource_signed_halfwords_bank_55)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_56[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_56
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_58 = {
ASSET_dry_lagoon_stage_vertex_commands_58
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_58 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_58.inc"
    dry_lagoon_stage_chunk_models_58_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_58, dry_lagoon_stage_resource_signed_halfwords_bank_56)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_57[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_57
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_59 = {
ASSET_dry_lagoon_stage_vertex_commands_59
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_59 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_59.inc"
    dry_lagoon_stage_chunk_models_59_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_59, dry_lagoon_stage_resource_signed_halfwords_bank_57)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_58[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_58
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_60 = {
ASSET_dry_lagoon_stage_vertex_commands_60
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_60 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_60.inc"
    dry_lagoon_stage_chunk_models_60_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_60, dry_lagoon_stage_resource_signed_halfwords_bank_58)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_59[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_59
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_61 = {
ASSET_dry_lagoon_stage_vertex_commands_61
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_61 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_61.inc"
    dry_lagoon_stage_chunk_models_61_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_61, dry_lagoon_stage_resource_signed_halfwords_bank_59)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_60[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_60
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_62 = {
ASSET_dry_lagoon_stage_vertex_commands_62
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_62 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_62.inc"
    dry_lagoon_stage_chunk_models_62_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_62, dry_lagoon_stage_resource_signed_halfwords_bank_60)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_61[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_61
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_63 = {
ASSET_dry_lagoon_stage_vertex_commands_63
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_63 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_63.inc"
    dry_lagoon_stage_chunk_models_63_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_63, dry_lagoon_stage_resource_signed_halfwords_bank_61)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_62[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_62
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_64 = {
ASSET_dry_lagoon_stage_vertex_commands_64
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_64 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_64.inc"
    dry_lagoon_stage_chunk_models_64_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_64, dry_lagoon_stage_resource_signed_halfwords_bank_62)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_63[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_63
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_65 = {
ASSET_dry_lagoon_stage_vertex_commands_65
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_65 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_65.inc"
    dry_lagoon_stage_chunk_models_65_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_65, dry_lagoon_stage_resource_signed_halfwords_bank_63)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_64[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_64
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_66 = {
ASSET_dry_lagoon_stage_vertex_commands_66
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_66 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_66.inc"
    dry_lagoon_stage_chunk_models_66_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_66, dry_lagoon_stage_resource_signed_halfwords_bank_64)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_65[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_65
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_67 = {
ASSET_dry_lagoon_stage_vertex_commands_67
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_67 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_67.inc"
    dry_lagoon_stage_chunk_models_67_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_67, dry_lagoon_stage_resource_signed_halfwords_bank_65)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_66[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_66
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_68 = {
ASSET_dry_lagoon_stage_vertex_commands_68
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_68 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_68.inc"
    dry_lagoon_stage_chunk_models_68_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_68, dry_lagoon_stage_resource_signed_halfwords_bank_66)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_67[200] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_67
};

CnkDiffuseStream30 dry_lagoon_stage_vertex_commands_69 = {
ASSET_dry_lagoon_stage_vertex_commands_69
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_69 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_69.inc"
    dry_lagoon_stage_chunk_models_69_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_69, dry_lagoon_stage_resource_signed_halfwords_bank_67)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_68[684] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_68
};

CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_70 = {
ASSET_dry_lagoon_stage_vertex_commands_70
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_70 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_70.inc"
    dry_lagoon_stage_chunk_models_70_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_70, dry_lagoon_stage_resource_signed_halfwords_bank_68)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_69[684] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_69
};

CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_71 = {
ASSET_dry_lagoon_stage_vertex_commands_71
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_71 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_71.inc"
    dry_lagoon_stage_chunk_models_71_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_71, dry_lagoon_stage_resource_signed_halfwords_bank_69)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_70[684] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_70
};

CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_72 = {
ASSET_dry_lagoon_stage_vertex_commands_72
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_72 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_72.inc"
    dry_lagoon_stage_chunk_models_72_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_72, dry_lagoon_stage_resource_signed_halfwords_bank_70)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_71[684] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_71
};

CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_73 = {
ASSET_dry_lagoon_stage_vertex_commands_73
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_73 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_73.inc"
    dry_lagoon_stage_chunk_models_73_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_73, dry_lagoon_stage_resource_signed_halfwords_bank_71)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_72[684] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_72
};

CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_74 = {
ASSET_dry_lagoon_stage_vertex_commands_74
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_74 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_74.inc"
    dry_lagoon_stage_chunk_models_74_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_74, dry_lagoon_stage_resource_signed_halfwords_bank_72)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_73[684] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_73
};

CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_75 = {
ASSET_dry_lagoon_stage_vertex_commands_75
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_75 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_75.inc"
    dry_lagoon_stage_chunk_models_75_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_75, dry_lagoon_stage_resource_signed_halfwords_bank_73)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_74[684] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_74
};

CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_76 = {
ASSET_dry_lagoon_stage_vertex_commands_76
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_76 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_76.inc"
    dry_lagoon_stage_chunk_models_76_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_76, dry_lagoon_stage_resource_signed_halfwords_bank_74)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_75[684] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_75
};

CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_77 = {
ASSET_dry_lagoon_stage_vertex_commands_77
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_77 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_77.inc"
    dry_lagoon_stage_chunk_models_77_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_77, dry_lagoon_stage_resource_signed_halfwords_bank_75)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_76[684] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_76
};

CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_78 = {
ASSET_dry_lagoon_stage_vertex_commands_78
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_78 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_78.inc"
    dry_lagoon_stage_chunk_models_78_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_78, dry_lagoon_stage_resource_signed_halfwords_bank_76)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_77[684] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_77
};

CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_79 = {
ASSET_dry_lagoon_stage_vertex_commands_79
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_79 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_79.inc"
    dry_lagoon_stage_chunk_models_79_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_79, dry_lagoon_stage_resource_signed_halfwords_bank_77)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_78[684] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_78
};

CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_80 = {
ASSET_dry_lagoon_stage_vertex_commands_80
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_80 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_80.inc"
    dry_lagoon_stage_chunk_models_80_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_80, dry_lagoon_stage_resource_signed_halfwords_bank_78)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_79[684] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_79
};

CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_81 = {
ASSET_dry_lagoon_stage_vertex_commands_81
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_81 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_81.inc"
    dry_lagoon_stage_chunk_models_81_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_81, dry_lagoon_stage_resource_signed_halfwords_bank_79)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_80[684] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_80
};

CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_82 = {
ASSET_dry_lagoon_stage_vertex_commands_82
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_82 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_82.inc"
    dry_lagoon_stage_chunk_models_82_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_82, dry_lagoon_stage_resource_signed_halfwords_bank_80)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_81[684] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_81
};

CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_83 = {
ASSET_dry_lagoon_stage_vertex_commands_83
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_83 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_83.inc"
    dry_lagoon_stage_chunk_models_83_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_83, dry_lagoon_stage_resource_signed_halfwords_bank_81)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_82[684] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_82
};

CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_84 = {
ASSET_dry_lagoon_stage_vertex_commands_84
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_84 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_84.inc"
    dry_lagoon_stage_chunk_models_84_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_84, dry_lagoon_stage_resource_signed_halfwords_bank_82)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_83[684] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_83
};

CnkDiffuseStream77 dry_lagoon_stage_vertex_commands_85 = {
ASSET_dry_lagoon_stage_vertex_commands_85
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_85 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_85.inc"
    dry_lagoon_stage_chunk_models_85_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_85, dry_lagoon_stage_resource_signed_halfwords_bank_83)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_84[466] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_84
};

CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_86 = {
ASSET_dry_lagoon_stage_vertex_commands_86
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_86 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_86.inc"
    dry_lagoon_stage_chunk_models_86_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_86, dry_lagoon_stage_resource_signed_halfwords_bank_84)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_85[466] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_85
};

CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_87 = {
ASSET_dry_lagoon_stage_vertex_commands_87
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_87 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_87.inc"
    dry_lagoon_stage_chunk_models_87_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_87, dry_lagoon_stage_resource_signed_halfwords_bank_85)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_86[466] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_86
};

CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_88 = {
ASSET_dry_lagoon_stage_vertex_commands_88
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_88 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_88.inc"
    dry_lagoon_stage_chunk_models_88_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_88, dry_lagoon_stage_resource_signed_halfwords_bank_86)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_87[466] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_87
};

CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_89 = {
ASSET_dry_lagoon_stage_vertex_commands_89
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_89 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_89.inc"
    dry_lagoon_stage_chunk_models_89_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_89, dry_lagoon_stage_resource_signed_halfwords_bank_87)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_88[466] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_88
};

CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_90 = {
ASSET_dry_lagoon_stage_vertex_commands_90
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_90 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_90.inc"
    dry_lagoon_stage_chunk_models_90_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_90, dry_lagoon_stage_resource_signed_halfwords_bank_88)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_89[466] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_89
};

CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_91 = {
ASSET_dry_lagoon_stage_vertex_commands_91
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_91 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_91.inc"
    dry_lagoon_stage_chunk_models_91_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_91, dry_lagoon_stage_resource_signed_halfwords_bank_89)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_90[466] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_90
};

CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_92 = {
ASSET_dry_lagoon_stage_vertex_commands_92
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_92 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_92.inc"
    dry_lagoon_stage_chunk_models_92_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_92, dry_lagoon_stage_resource_signed_halfwords_bank_90)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_91[466] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_91
};

CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_93 = {
ASSET_dry_lagoon_stage_vertex_commands_93
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_93 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_93.inc"
    dry_lagoon_stage_chunk_models_93_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_93, dry_lagoon_stage_resource_signed_halfwords_bank_91)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_92[466] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_92
};

CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_94 = {
ASSET_dry_lagoon_stage_vertex_commands_94
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_94 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_94.inc"
    dry_lagoon_stage_chunk_models_94_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_94, dry_lagoon_stage_resource_signed_halfwords_bank_92)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_93[466] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_93
};

CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_95 = {
ASSET_dry_lagoon_stage_vertex_commands_95
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_95 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_95.inc"
    dry_lagoon_stage_chunk_models_95_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_95, dry_lagoon_stage_resource_signed_halfwords_bank_93)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_94[466] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_94
};

CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_96 = {
ASSET_dry_lagoon_stage_vertex_commands_96
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_96 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_96.inc"
    dry_lagoon_stage_chunk_models_96_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_96, dry_lagoon_stage_resource_signed_halfwords_bank_94)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_95[466] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_95
};

CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_97 = {
ASSET_dry_lagoon_stage_vertex_commands_97
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_97 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_97.inc"
    dry_lagoon_stage_chunk_models_97_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_97, dry_lagoon_stage_resource_signed_halfwords_bank_95)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_96[466] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_96
};

CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_98 = {
ASSET_dry_lagoon_stage_vertex_commands_98
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_98 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_98.inc"
    dry_lagoon_stage_chunk_models_98_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_98, dry_lagoon_stage_resource_signed_halfwords_bank_96)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_97[466] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_97
};

CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_99 = {
ASSET_dry_lagoon_stage_vertex_commands_99
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_99 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_99.inc"
    dry_lagoon_stage_chunk_models_99_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_99, dry_lagoon_stage_resource_signed_halfwords_bank_97)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_98[466] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_98
};

CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_100 = {
ASSET_dry_lagoon_stage_vertex_commands_100
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_100 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_100.inc"
    dry_lagoon_stage_chunk_models_100_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_100, dry_lagoon_stage_resource_signed_halfwords_bank_98)
};

Sint16 dry_lagoon_stage_resource_signed_halfwords_bank_99[466] = {
ASSET_dry_lagoon_stage_resource_signed_halfwords_bank_99
};

CnkDiffuseStream57 dry_lagoon_stage_vertex_commands_101 = {
ASSET_dry_lagoon_stage_vertex_commands_101
};

NJS_CNK_MODEL dry_lagoon_stage_chunk_models_101 = {
#include "assets/stg18D/dry_lagoon_stage_chunk_models_101.inc"
    dry_lagoon_stage_chunk_models_101_fields_0((Sint32*)&dry_lagoon_stage_vertex_commands_101, dry_lagoon_stage_resource_signed_halfwords_bank_99)
};

#include <include/STAGE/stg18_dry_lagoon/lagoon_uv_program.h>

LagoonUvProgram6 dry_lagoon_stage_resources_uv_program_1 = {
ASSET_dry_lagoon_stage_resources_uv_program_1
};

#include "assets/stg18D/lagoon_uv_animation.inc"


#include "samt/sonic/uvcng.h"

size_assert(UVCHANGEINFO, 36);



typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    NJS_TEX offsets[3];
} LagoonUvStrip3;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    NJS_TEX offsets[4];
} LagoonUvStrip4;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    NJS_TEX offsets[5];
} LagoonUvStrip5;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    NJS_TEX offsets[6];
} LagoonUvStrip6;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    NJS_TEX offsets[7];
} LagoonUvStrip7;

typedef struct {
    s16 polygonOffset;
    s16 vertexCount;
    NJS_TEX offsets[8];
} LagoonUvStrip8;

typedef struct {
    s16 stripCount;
    s16 stripStride;
    LagoonUvStrip4 strip0;
    LagoonUvStrip7 strip1;
    LagoonUvStrip6 strip2;
    LagoonUvStrip4 strip3;
    LagoonUvStrip4 strip4;
    LagoonUvStrip4 strip5;
    LagoonUvStrip6 strip6;
    LagoonUvStrip4 strip7;
    LagoonUvStrip4 strip8;
    LagoonUvStrip4 strip9;
    LagoonUvStrip4 strip10;
    LagoonUvStrip4 strip11;
    LagoonUvStrip4 strip12;
    LagoonUvStrip4 strip13;
    LagoonUvStrip4 strip14;
    LagoonUvStrip4 strip15;
    LagoonUvStrip4 strip16;
    LagoonUvStrip4 strip17;
    LagoonUvStrip4 strip18;
    LagoonUvStrip4 strip19;
    LagoonUvStrip4 strip20;
    LagoonUvStrip4 strip21;
    LagoonUvStrip6 strip22;
    LagoonUvStrip5 strip23;
    LagoonUvStrip3 strip24;
    LagoonUvStrip8 strip25;
    LagoonUvStrip8 strip26;
    LagoonUvStrip4 strip27;
    LagoonUvStrip8 strip28;
    LagoonUvStrip8 strip29;
    LagoonUvStrip3 strip30;
    LagoonUvStrip6 strip31;
    LagoonUvStrip6 strip32;
    LagoonUvStrip6 strip33;
    LagoonUvStrip5 strip34;
    LagoonUvStrip3 strip35;
    LagoonUvStrip6 strip36;
    LagoonUvStrip6 strip37;
    LagoonUvStrip8 strip38;
    LagoonUvStrip8 strip39;
    LagoonUvStrip8 strip40;
} LagoonUvProgram41;

size_assert(LagoonUvProgram41, 1008);

extern LagoonUvProgram6 dry_lagoon_stage_resources_uv_program_1;

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_1 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_1.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_1_fields_0(NULL, (s16 *)&dry_lagoon_stage_resources_uv_program_1, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_1 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_1
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_2 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_2.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_2_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_1, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_2 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_2
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_3 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_3.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_3_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_2, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_3 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_3
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_4 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_4.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_4_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_3, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_4 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_4
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_5 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_5.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_5_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_4, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_5 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_5
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_6 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_6.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_6_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_5, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_6 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_6
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_7 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_7.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_7_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_6, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_7 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_7
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_8 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_8.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_8_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_7, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_8 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_8
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_9 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_9.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_9_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_8, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_9 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_9
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_10 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_10.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_10_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_9, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_10 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_10
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_11 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_11.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_11_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_10, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_11 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_11
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_12 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_12.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_12_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_11, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_12 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_12
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_13 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_13.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_13_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_12, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_13 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_13
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_14 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_14.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_14_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_13, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_14 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_14
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_15 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_15.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_15_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_14, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_15 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_15
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_16 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_16.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_16_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_15, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_16 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_16
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_17 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_17.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_17_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_16, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_17 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_17
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_18 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_18.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_18_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_17, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_18 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_18
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_19 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_19.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_19_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_18, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_19 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_19
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_20 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_20.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_20_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_19, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_20 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_20
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_21 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_21.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_21_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_20, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_21 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_21
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_22 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_22.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_22_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_21, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_22 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_22
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_23 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_23.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_23_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_22, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_23 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_23
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_24 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_24.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_24_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_23, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_24 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_24
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_25 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_25.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_25_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_24, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_25 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_25
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_26 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_26.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_26_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_25, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_26 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_26
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_27 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_27.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_27_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_26, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_27 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_27
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_28 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_28.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_28_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_27, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_28 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_28
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_29 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_29.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_29_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_28, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_29 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_29
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_30 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_30.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_30_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_29, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_30 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_30
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_31 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_31.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_31_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_30, NULL, NULL, NULL)
};

LagoonUvProgram6 dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_31 = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_31
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_32 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_32.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_32_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program6_records_31, NULL, NULL, NULL)
};

LagoonUvProgram41 dry_lagoon_lagoon_uv_animation_lagoon_uv_program41_records = {
ASSET_dry_lagoon_lagoon_uv_animation_lagoon_uv_program41_records
};

UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_33 = {
#include "assets/stg18D/dry_lagoon_lagoon_uv_animation_uv_program_33.inc"
    dry_lagoon_lagoon_uv_animation_uv_program_33_fields_0(NULL, (s16 *)&dry_lagoon_lagoon_uv_animation_lagoon_uv_program41_records, NULL, NULL, NULL)
};

#include "assets/stg18D/lagoon_player_paths_part_02.inc"



#include "samt/ninja/njdef.h"







#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"
#include <stddef.h>
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */






/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */





#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[3];
} UVStrip3;
typedef char UVStrip3Layout[(
    sizeof(UVStrip3) == 16 &&
    offsetof(UVStrip3, plistoff) == 0 &&
    offsetof(UVStrip3, adduvnum) == 2 &&
    offsetof(UVStrip3, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} UVStrip4;
typedef char UVStrip4Layout[(
    sizeof(UVStrip4) == 20 &&
    offsetof(UVStrip4, plistoff) == 0 &&
    offsetof(UVStrip4, adduvnum) == 2 &&
    offsetof(UVStrip4, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[5];
} UVStrip5;
typedef char UVStrip5Layout[(
    sizeof(UVStrip5) == 24 &&
    offsetof(UVStrip5, plistoff) == 0 &&
    offsetof(UVStrip5, adduvnum) == 2 &&
    offsetof(UVStrip5, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[6];
} UVStrip6;
typedef char UVStrip6Layout[(
    sizeof(UVStrip6) == 28 &&
    offsetof(UVStrip6, plistoff) == 0 &&
    offsetof(UVStrip6, adduvnum) == 2 &&
    offsetof(UVStrip6, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} UVStrip7;
typedef char UVStrip7Layout[(
    sizeof(UVStrip7) == 32 &&
    offsetof(UVStrip7, plistoff) == 0 &&
    offsetof(UVStrip7, adduvnum) == 2 &&
    offsetof(UVStrip7, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[8];
} UVStrip8;
typedef char UVStrip8Layout[(
    sizeof(UVStrip8) == 36 &&
    offsetof(UVStrip8, plistoff) == 0 &&
    offsetof(UVStrip8, adduvnum) == 2 &&
    offsetof(UVStrip8, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip4 strip0;
    UVStrip7 strip1;
    UVStrip6 strip2;
    UVStrip4 strip3;
    UVStrip4 strip4;
    UVStrip4 strip5;
    UVStrip6 strip6;
    UVStrip4 strip7;
    UVStrip4 strip8;
    UVStrip4 strip9;
    UVStrip4 strip10;
    UVStrip4 strip11;
    UVStrip4 strip12;
    UVStrip4 strip13;
    UVStrip4 strip14;
    UVStrip4 strip15;
    UVStrip4 strip16;
    UVStrip4 strip17;
    UVStrip4 strip18;
    UVStrip4 strip19;
    UVStrip4 strip20;
    UVStrip4 strip21;
    UVStrip6 strip22;
    UVStrip5 strip23;
    UVStrip3 strip24;
    UVStrip8 strip25;
    UVStrip8 strip26;
    UVStrip4 strip27;
    UVStrip8 strip28;
    UVStrip8 strip29;
    UVStrip3 strip30;
    UVStrip6 strip31;
    UVStrip6 strip32;
    UVStrip6 strip33;
    UVStrip5 strip34;
    UVStrip3 strip35;
    UVStrip6 strip36;
    UVStrip6 strip37;
    UVStrip8 strip38;
    UVStrip8 strip39;
    UVStrip8 strip40;
} UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3;
typedef char UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3Layout[(
    sizeof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3) == 1008 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, stripnum) == 0 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, stride) == 2 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip0) == 4 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip1) == 24 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip2) == 56 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip3) == 84 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip4) == 104 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip5) == 124 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip6) == 144 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip7) == 172 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip8) == 192 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip9) == 212 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip10) == 232 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip11) == 252 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip12) == 272 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip13) == 292 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip14) == 312 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip15) == 332 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip16) == 352 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip17) == 372 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip18) == 392 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip19) == 412 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip20) == 432 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip21) == 452 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip22) == 472 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip23) == 500 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip24) == 524 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip25) == 540 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip26) == 576 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip27) == 612 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip28) == 632 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip29) == 668 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip30) == 704 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip31) == 720 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip32) == 748 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip33) == 776 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip34) == 804 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip35) == 828 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip36) == 844 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip37) == 872 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip38) == 900 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip39) == 936 &&
    offsetof(UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3, strip40) == 972
) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip3 strip0;
    UVStrip5 strip1;
    UVStrip3 strip2;
    UVStrip5 strip3;
    UVStrip8 strip4;
    UVStrip6 strip5;
    UVStrip3 strip6;
    UVStrip5 strip7;
    UVStrip3 strip8;
    UVStrip5 strip9;
    UVStrip3 strip10;
    UVStrip5 strip11;
    UVStrip3 strip12;
    UVStrip5 strip13;
    UVStrip3 strip14;
    UVStrip5 strip15;
    UVStrip8 strip16;
    UVStrip8 strip17;
    UVStrip8 strip18;
    UVStrip7 strip19;
    UVStrip3 strip20;
    UVStrip8 strip21;
    UVStrip3 strip22;
    UVStrip8 strip23;
    UVStrip8 strip24;
    UVStrip6 strip25;
    UVStrip5 strip26;
} UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1;
typedef char UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1Layout[(
    sizeof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1) == 680 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, stripnum) == 0 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, stride) == 2 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip0) == 4 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip1) == 20 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip2) == 44 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip3) == 60 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip4) == 84 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip5) == 120 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip6) == 148 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip7) == 164 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip8) == 188 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip9) == 204 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip10) == 228 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip11) == 244 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip12) == 268 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip13) == 284 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip14) == 308 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip15) == 324 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip16) == 348 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip17) == 384 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip18) == 420 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip19) == 456 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip20) == 488 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip21) == 504 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip22) == 540 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip23) == 556 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip24) == 592 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip25) == 628 &&
    offsetof(UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1, strip26) == 656
) ? 1 : -1];
extern UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_2;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_1;
extern UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_3;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_2;
extern UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_4;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_3;
extern UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_5;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_4;
extern UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_6;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_5;
extern UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_7;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_6;
extern UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_8;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_7;
extern UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_9;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_8;
extern UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_10;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_9;
extern UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_11;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_10;
extern UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_12;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_11;
extern UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_13;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_12;
extern UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_14;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_13;
extern UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_15;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_14;
extern UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_16;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_15;
extern UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_17;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_16;
extern UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_18;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_17;
extern UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_19;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_18;
extern UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_20;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_19;
extern UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_21;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_20;
extern UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_22;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_21;
extern UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_23;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_22;
extern UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_24;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_23;
extern UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_25;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_24;
extern UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_26;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_25;
extern UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_27;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_26;
extern UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_28;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_27;
extern UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_29;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_28;
extern UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_30;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_29;
extern UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_31;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_30;
extern UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_32;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_31;

UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_2 = {
ASSET_dry_lagoon_stage_resources_uv_program_2
};

UVCHANGEINFO dry_lagoon_stage_uv_program_1 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_1.inc"
    dry_lagoon_stage_uv_program_1_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_2, NULL, NULL, NULL)
};

UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_3 = {
ASSET_dry_lagoon_stage_resources_uv_program_3
};

UVCHANGEINFO dry_lagoon_stage_uv_program_2 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_2.inc"
    dry_lagoon_stage_uv_program_2_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_3, NULL, NULL, NULL)
};

UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_4 = {
ASSET_dry_lagoon_stage_resources_uv_program_4
};

UVCHANGEINFO dry_lagoon_stage_uv_program_3 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_3.inc"
    dry_lagoon_stage_uv_program_3_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_4, NULL, NULL, NULL)
};

UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_5 = {
ASSET_dry_lagoon_stage_resources_uv_program_5
};

UVCHANGEINFO dry_lagoon_stage_uv_program_4 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_4.inc"
    dry_lagoon_stage_uv_program_4_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_5, NULL, NULL, NULL)
};

UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_6 = {
ASSET_dry_lagoon_stage_resources_uv_program_6
};

UVCHANGEINFO dry_lagoon_stage_uv_program_5 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_5.inc"
    dry_lagoon_stage_uv_program_5_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_6, NULL, NULL, NULL)
};

UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_7 = {
ASSET_dry_lagoon_stage_resources_uv_program_7
};

UVCHANGEINFO dry_lagoon_stage_uv_program_6 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_6.inc"
    dry_lagoon_stage_uv_program_6_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_7, NULL, NULL, NULL)
};

UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_8 = {
ASSET_dry_lagoon_stage_resources_uv_program_8
};

UVCHANGEINFO dry_lagoon_stage_uv_program_7 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_7.inc"
    dry_lagoon_stage_uv_program_7_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_8, NULL, NULL, NULL)
};

UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_9 = {
ASSET_dry_lagoon_stage_resources_uv_program_9
};

UVCHANGEINFO dry_lagoon_stage_uv_program_8 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_8.inc"
    dry_lagoon_stage_uv_program_8_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_9, NULL, NULL, NULL)
};

UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_10 = {
ASSET_dry_lagoon_stage_resources_uv_program_10
};

UVCHANGEINFO dry_lagoon_stage_uv_program_9 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_9.inc"
    dry_lagoon_stage_uv_program_9_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_10, NULL, NULL, NULL)
};

UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_11 = {
ASSET_dry_lagoon_stage_resources_uv_program_11
};

UVCHANGEINFO dry_lagoon_stage_uv_program_10 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_10.inc"
    dry_lagoon_stage_uv_program_10_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_11, NULL, NULL, NULL)
};

UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_12 = {
ASSET_dry_lagoon_stage_resources_uv_program_12
};

UVCHANGEINFO dry_lagoon_stage_uv_program_11 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_11.inc"
    dry_lagoon_stage_uv_program_11_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_12, NULL, NULL, NULL)
};

UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_13 = {
ASSET_dry_lagoon_stage_resources_uv_program_13
};

UVCHANGEINFO dry_lagoon_stage_uv_program_12 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_12.inc"
    dry_lagoon_stage_uv_program_12_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_13, NULL, NULL, NULL)
};

UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_14 = {
ASSET_dry_lagoon_stage_resources_uv_program_14
};

UVCHANGEINFO dry_lagoon_stage_uv_program_13 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_13.inc"
    dry_lagoon_stage_uv_program_13_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_14, NULL, NULL, NULL)
};

UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_15 = {
ASSET_dry_lagoon_stage_resources_uv_program_15
};

UVCHANGEINFO dry_lagoon_stage_uv_program_14 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_14.inc"
    dry_lagoon_stage_uv_program_14_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_15, NULL, NULL, NULL)
};

UVProgramStrips4x1_7x1_6x1_4x3_6x1_4x15_6x1_5x1_3x1_8x2_4x1_8x2_3x1_6x3_5x1_3x1_6x2_8x3 dry_lagoon_stage_resources_uv_program_16 = {
ASSET_dry_lagoon_stage_resources_uv_program_16
};

UVCHANGEINFO dry_lagoon_stage_uv_program_15 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_15.inc"
    dry_lagoon_stage_uv_program_15_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_16, NULL, NULL, NULL)
};

UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_17 = {
ASSET_dry_lagoon_stage_resources_uv_program_17
};

UVCHANGEINFO dry_lagoon_stage_uv_program_16 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_16.inc"
    dry_lagoon_stage_uv_program_16_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_17, NULL, NULL, NULL)
};

UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_18 = {
ASSET_dry_lagoon_stage_resources_uv_program_18
};

UVCHANGEINFO dry_lagoon_stage_uv_program_17 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_17.inc"
    dry_lagoon_stage_uv_program_17_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_18, NULL, NULL, NULL)
};

UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_19 = {
ASSET_dry_lagoon_stage_resources_uv_program_19
};

UVCHANGEINFO dry_lagoon_stage_uv_program_18 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_18.inc"
    dry_lagoon_stage_uv_program_18_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_19, NULL, NULL, NULL)
};

UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_20 = {
ASSET_dry_lagoon_stage_resources_uv_program_20
};

UVCHANGEINFO dry_lagoon_stage_uv_program_19 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_19.inc"
    dry_lagoon_stage_uv_program_19_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_20, NULL, NULL, NULL)
};

UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_21 = {
ASSET_dry_lagoon_stage_resources_uv_program_21
};

UVCHANGEINFO dry_lagoon_stage_uv_program_20 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_20.inc"
    dry_lagoon_stage_uv_program_20_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_21, NULL, NULL, NULL)
};

UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_22 = {
ASSET_dry_lagoon_stage_resources_uv_program_22
};

UVCHANGEINFO dry_lagoon_stage_uv_program_21 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_21.inc"
    dry_lagoon_stage_uv_program_21_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_22, NULL, NULL, NULL)
};

UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_23 = {
ASSET_dry_lagoon_stage_resources_uv_program_23
};

UVCHANGEINFO dry_lagoon_stage_uv_program_22 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_22.inc"
    dry_lagoon_stage_uv_program_22_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_23, NULL, NULL, NULL)
};

UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_24 = {
ASSET_dry_lagoon_stage_resources_uv_program_24
};

UVCHANGEINFO dry_lagoon_stage_uv_program_23 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_23.inc"
    dry_lagoon_stage_uv_program_23_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_24, NULL, NULL, NULL)
};

UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_25 = {
ASSET_dry_lagoon_stage_resources_uv_program_25
};

UVCHANGEINFO dry_lagoon_stage_uv_program_24 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_24.inc"
    dry_lagoon_stage_uv_program_24_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_25, NULL, NULL, NULL)
};

UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_26 = {
ASSET_dry_lagoon_stage_resources_uv_program_26
};

UVCHANGEINFO dry_lagoon_stage_uv_program_25 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_25.inc"
    dry_lagoon_stage_uv_program_25_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_26, NULL, NULL, NULL)
};

UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_27 = {
ASSET_dry_lagoon_stage_resources_uv_program_27
};

UVCHANGEINFO dry_lagoon_stage_uv_program_26 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_26.inc"
    dry_lagoon_stage_uv_program_26_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_27, NULL, NULL, NULL)
};

UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_28 = {
ASSET_dry_lagoon_stage_resources_uv_program_28
};

UVCHANGEINFO dry_lagoon_stage_uv_program_27 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_27.inc"
    dry_lagoon_stage_uv_program_27_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_28, NULL, NULL, NULL)
};

UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_29 = {
ASSET_dry_lagoon_stage_resources_uv_program_29
};

UVCHANGEINFO dry_lagoon_stage_uv_program_28 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_28.inc"
    dry_lagoon_stage_uv_program_28_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_29, NULL, NULL, NULL)
};

UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_30 = {
ASSET_dry_lagoon_stage_resources_uv_program_30
};

UVCHANGEINFO dry_lagoon_stage_uv_program_29 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_29.inc"
    dry_lagoon_stage_uv_program_29_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_30, NULL, NULL, NULL)
};

UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_31 = {
ASSET_dry_lagoon_stage_resources_uv_program_31
};

UVCHANGEINFO dry_lagoon_stage_uv_program_30 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_30.inc"
    dry_lagoon_stage_uv_program_30_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_31, NULL, NULL, NULL)
};

UVProgramStrips3x1_5x1_3x1_5x1_8x1_6x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_3x1_5x1_8x3_7x1_3x1_8x1_3x1_8x2_6x1_5x1 dry_lagoon_stage_resources_uv_program_32 = {
ASSET_dry_lagoon_stage_resources_uv_program_32
};

UVCHANGEINFO dry_lagoon_stage_uv_program_31 = {
#include "assets/stg18D/dry_lagoon_stage_uv_program_31.inc"
    dry_lagoon_stage_uv_program_31_fields_0(NULL, (s16*)&dry_lagoon_stage_resources_uv_program_32, NULL, NULL, NULL)
};

#define CNK_COLOR_WORDS(a, r, g, b) (((a) << 8) | (r)), (((g) << 8) | (b))
#define CNK_VERTEX_UV(index, u, v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkDiffuseVertex vertices[18];
    Uint32 end;
} CnkColorVertexList18;

size_assert(CnkColorVertexList18, 300);

char dry_lagoon_kd_dl_gc201_label[12] = {
ASSET_dry_lagoon_kd_dl_gc201_label
};
char dry_lagoon_kd_dl_gc202_label[12] = {
ASSET_dry_lagoon_kd_dl_gc202_label
};

NJS_TEXNAME dry_lagoon_stage_texture_names_38[2] = {
#include "assets/stg18D/dry_lagoon_stage_texture_names_38.inc"
    { dry_lagoon_stage_texture_names_38_fields_0(dry_lagoon_kd_dl_gc201_label) },
    { dry_lagoon_stage_texture_names_38_fields_1(dry_lagoon_kd_dl_gc202_label) },
};

NJS_TEXLIST dry_lagoon_stage_texture_lists_38 = {
#include "assets/stg18D/dry_lagoon_stage_texture_lists_38.inc"
    dry_lagoon_stage_texture_lists_38_fields_0(dry_lagoon_stage_texture_names_38)
};

Sint16 dry_lagoon_chunk_model_and_texture_list_chunk_model_polygon_list[120] = {
ASSET_dry_lagoon_chunk_model_and_texture_list_chunk_model_polygon_list
};

CnkColorVertexList18 dry_lagoon_chunk_model_and_texture_list_chunk_model_vertex_list = {
ASSET_dry_lagoon_chunk_model_and_texture_list_chunk_model_vertex_list
};



size_assert(CnkColorVertexList18, 300);

extern CnkColorVertexList18 dry_lagoon_chunk_model_and_texture_list_chunk_model_vertex_list;
extern Sint16 dry_lagoon_chunk_model_and_texture_list_chunk_model_polygon_list[120];
extern char dry_lagoon_dz_dl_water256a_label[];
extern char dry_lagoon_dz_dl_water256b_label[];
extern char dry_lagoon_dz_dl_water256c_label[];
extern char dry_lagoon_dz_dl_water256d_label[];
extern char dry_lagoon_kd_dl_gc201_label[];
extern char dry_lagoon_kd_dl_gc202_label[];

NJS_CNK_MODEL dry_lagoon_chunk_model_and_texture_list_chunk_model = {
#include "assets/stg18D/dry_lagoon_chunk_model_and_texture_list_chunk_model.inc"
    dry_lagoon_chunk_model_and_texture_list_chunk_model_fields_0((Sint32*)&dry_lagoon_chunk_model_and_texture_list_chunk_model_vertex_list, dry_lagoon_chunk_model_and_texture_list_chunk_model_polygon_list)
};

NJS_TEXNAME dry_lagoon_chunk_model_and_texture_list_names[6] = {
#include "assets/stg18D/dry_lagoon_chunk_model_and_texture_list_names.inc"
    { dry_lagoon_chunk_model_and_texture_list_names_fields_0(dry_lagoon_dz_dl_water256a_label) },
    { dry_lagoon_chunk_model_and_texture_list_names_fields_1(dry_lagoon_dz_dl_water256b_label) },
    { dry_lagoon_chunk_model_and_texture_list_names_fields_2(dry_lagoon_dz_dl_water256c_label) },
    { dry_lagoon_chunk_model_and_texture_list_names_fields_3(dry_lagoon_dz_dl_water256d_label) },
    { dry_lagoon_chunk_model_and_texture_list_names_fields_4(dry_lagoon_kd_dl_gc201_label) },
    { dry_lagoon_chunk_model_and_texture_list_names_fields_5(dry_lagoon_kd_dl_gc202_label) },
};

NJS_TEXLIST dry_lagoon_chunk_model_and_texture_list = {
#include "assets/stg18D/dry_lagoon_chunk_model_and_texture_list.inc"
    dry_lagoon_chunk_model_and_texture_list_fields_0(dry_lagoon_chunk_model_and_texture_list_names)
};





extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_38;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_39;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_40;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_41;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_42;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_43;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_44;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_45;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_46;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_47;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_48;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_49;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_50;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_51;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_52;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_53;

extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_1;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_2;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_3;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_4;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_5;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_6;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_7;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_8;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_9;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_10;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_11;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_12;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_13;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_14;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_15;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_16;

extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_54;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_55;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_56;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_57;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_58;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_59;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_60;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_61;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_62;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_63;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_64;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_65;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_66;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_67;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_68;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_69;

extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_17;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_18;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_19;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_20;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_21;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_22;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_23;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_24;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_25;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_26;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_27;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_28;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_29;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_30;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_31;
extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_32;

extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_70;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_71;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_72;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_73;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_74;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_75;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_76;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_77;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_78;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_79;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_80;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_81;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_82;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_83;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_84;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_85;

extern UVCHANGEINFO dry_lagoon_lagoon_uv_animation_uv_program_33;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_1;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_2;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_3;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_4;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_5;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_6;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_7;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_8;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_9;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_10;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_11;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_12;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_13;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_14;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_15;

extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_86;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_87;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_88;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_89;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_90;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_91;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_92;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_93;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_94;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_95;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_96;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_97;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_98;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_99;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_100;
extern NJS_CNK_MODEL dry_lagoon_stage_chunk_models_101;

extern UVCHANGEINFO dry_lagoon_stage_uv_program_16;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_17;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_18;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_19;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_20;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_21;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_22;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_23;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_24;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_25;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_26;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_27;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_28;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_29;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_30;
extern UVCHANGEINFO dry_lagoon_stage_uv_program_31;

NJS_CNK_MODEL *dry_lagoon_lagoon_frame_tables_chunk_model_table_1[16] = {
    &dry_lagoon_stage_chunk_models_38, &dry_lagoon_stage_chunk_models_39, &dry_lagoon_stage_chunk_models_40, &dry_lagoon_stage_chunk_models_41,
    &dry_lagoon_stage_chunk_models_42, &dry_lagoon_stage_chunk_models_43, &dry_lagoon_stage_chunk_models_44, &dry_lagoon_stage_chunk_models_45,
    &dry_lagoon_stage_chunk_models_46, &dry_lagoon_stage_chunk_models_47, &dry_lagoon_stage_chunk_models_48, &dry_lagoon_stage_chunk_models_49,
    &dry_lagoon_stage_chunk_models_50, &dry_lagoon_stage_chunk_models_51, &dry_lagoon_stage_chunk_models_52, &dry_lagoon_stage_chunk_models_53,
};

UVCHANGEINFO *dry_lagoon_lagoon_frame_tables_uv_programs_1[16] = {
    &dry_lagoon_lagoon_uv_animation_uv_program_1, &dry_lagoon_lagoon_uv_animation_uv_program_2, &dry_lagoon_lagoon_uv_animation_uv_program_3, &dry_lagoon_lagoon_uv_animation_uv_program_4,
    &dry_lagoon_lagoon_uv_animation_uv_program_5, &dry_lagoon_lagoon_uv_animation_uv_program_6, &dry_lagoon_lagoon_uv_animation_uv_program_7, &dry_lagoon_lagoon_uv_animation_uv_program_8,
    &dry_lagoon_lagoon_uv_animation_uv_program_9, &dry_lagoon_lagoon_uv_animation_uv_program_10, &dry_lagoon_lagoon_uv_animation_uv_program_11, &dry_lagoon_lagoon_uv_animation_uv_program_12,
    &dry_lagoon_lagoon_uv_animation_uv_program_13, &dry_lagoon_lagoon_uv_animation_uv_program_14, &dry_lagoon_lagoon_uv_animation_uv_program_15, &dry_lagoon_lagoon_uv_animation_uv_program_16,
};

NJS_CNK_MODEL *dry_lagoon_lagoon_frame_tables_chunk_model_table_2[16] = {
    &dry_lagoon_stage_chunk_models_54, &dry_lagoon_stage_chunk_models_55, &dry_lagoon_stage_chunk_models_56, &dry_lagoon_stage_chunk_models_57,
    &dry_lagoon_stage_chunk_models_58, &dry_lagoon_stage_chunk_models_59, &dry_lagoon_stage_chunk_models_60, &dry_lagoon_stage_chunk_models_61,
    &dry_lagoon_stage_chunk_models_62, &dry_lagoon_stage_chunk_models_63, &dry_lagoon_stage_chunk_models_64, &dry_lagoon_stage_chunk_models_65,
    &dry_lagoon_stage_chunk_models_66, &dry_lagoon_stage_chunk_models_67, &dry_lagoon_stage_chunk_models_68, &dry_lagoon_stage_chunk_models_69,
};

UVCHANGEINFO *dry_lagoon_lagoon_frame_tables_uv_programs_2[16] = {
    &dry_lagoon_lagoon_uv_animation_uv_program_17, &dry_lagoon_lagoon_uv_animation_uv_program_18, &dry_lagoon_lagoon_uv_animation_uv_program_19, &dry_lagoon_lagoon_uv_animation_uv_program_20,
    &dry_lagoon_lagoon_uv_animation_uv_program_21, &dry_lagoon_lagoon_uv_animation_uv_program_22, &dry_lagoon_lagoon_uv_animation_uv_program_23, &dry_lagoon_lagoon_uv_animation_uv_program_24,
    &dry_lagoon_lagoon_uv_animation_uv_program_25, &dry_lagoon_lagoon_uv_animation_uv_program_26, &dry_lagoon_lagoon_uv_animation_uv_program_27, &dry_lagoon_lagoon_uv_animation_uv_program_28,
    &dry_lagoon_lagoon_uv_animation_uv_program_29, &dry_lagoon_lagoon_uv_animation_uv_program_30, &dry_lagoon_lagoon_uv_animation_uv_program_31, &dry_lagoon_lagoon_uv_animation_uv_program_32,
};

NJS_CNK_MODEL *dry_lagoon_lagoon_frame_tables_chunk_model_table_3[16] = {
    &dry_lagoon_stage_chunk_models_70, &dry_lagoon_stage_chunk_models_71, &dry_lagoon_stage_chunk_models_72, &dry_lagoon_stage_chunk_models_73,
    &dry_lagoon_stage_chunk_models_74, &dry_lagoon_stage_chunk_models_75, &dry_lagoon_stage_chunk_models_76, &dry_lagoon_stage_chunk_models_77,
    &dry_lagoon_stage_chunk_models_78, &dry_lagoon_stage_chunk_models_79, &dry_lagoon_stage_chunk_models_80, &dry_lagoon_stage_chunk_models_81,
    &dry_lagoon_stage_chunk_models_82, &dry_lagoon_stage_chunk_models_83, &dry_lagoon_stage_chunk_models_84, &dry_lagoon_stage_chunk_models_85,
};

UVCHANGEINFO *dry_lagoon_lagoon_frame_tables_uv_programs_3[16] = {
    &dry_lagoon_lagoon_uv_animation_uv_program_33, &dry_lagoon_stage_uv_program_1, &dry_lagoon_stage_uv_program_2, &dry_lagoon_stage_uv_program_3,
    &dry_lagoon_stage_uv_program_4, &dry_lagoon_stage_uv_program_5, &dry_lagoon_stage_uv_program_6, &dry_lagoon_stage_uv_program_7,
    &dry_lagoon_stage_uv_program_8, &dry_lagoon_stage_uv_program_9, &dry_lagoon_stage_uv_program_10, &dry_lagoon_stage_uv_program_11,
    &dry_lagoon_stage_uv_program_12, &dry_lagoon_stage_uv_program_13, &dry_lagoon_stage_uv_program_14, &dry_lagoon_stage_uv_program_15,
};

NJS_CNK_MODEL *dry_lagoon_lagoon_frame_tables_chunk_model_table_4[16] = {
    &dry_lagoon_stage_chunk_models_86, &dry_lagoon_stage_chunk_models_87, &dry_lagoon_stage_chunk_models_88, &dry_lagoon_stage_chunk_models_89,
    &dry_lagoon_stage_chunk_models_90, &dry_lagoon_stage_chunk_models_91, &dry_lagoon_stage_chunk_models_92, &dry_lagoon_stage_chunk_models_93,
    &dry_lagoon_stage_chunk_models_94, &dry_lagoon_stage_chunk_models_95, &dry_lagoon_stage_chunk_models_96, &dry_lagoon_stage_chunk_models_97,
    &dry_lagoon_stage_chunk_models_98, &dry_lagoon_stage_chunk_models_99, &dry_lagoon_stage_chunk_models_100, &dry_lagoon_stage_chunk_models_101,
};

UVCHANGEINFO *dry_lagoon_lagoon_frame_tables_uv_programs_4[16] = {
    &dry_lagoon_stage_uv_program_16, &dry_lagoon_stage_uv_program_17, &dry_lagoon_stage_uv_program_18, &dry_lagoon_stage_uv_program_19,
    &dry_lagoon_stage_uv_program_20, &dry_lagoon_stage_uv_program_21, &dry_lagoon_stage_uv_program_22, &dry_lagoon_stage_uv_program_23,
    &dry_lagoon_stage_uv_program_24, &dry_lagoon_stage_uv_program_25, &dry_lagoon_stage_uv_program_26, &dry_lagoon_stage_uv_program_27,
    &dry_lagoon_stage_uv_program_28, &dry_lagoon_stage_uv_program_29, &dry_lagoon_stage_uv_program_30, &dry_lagoon_stage_uv_program_31,
};

#include "assets/stg18D/stage_setup_data.inc"


#include "OBJECT/fog_data_gc.h"
#include "samt/sonic/file_ctl.h"
#undef LIGHT
#include "samt/sonic/light.h"
#include "samt/sonic/player.h"
#include "samt/sonic/texture.h"

size_assert(NJS_MATERIAL, 20);
size_assert(NJS_MESHSET_GC24, 24);
size_assert(NJS_MODEL, 40);
size_assert(NJS_OBJECT, 56);
size_assert(PL_KILLCOLLI, 8);
size_assert(LIGHT, 32);
size_assert(SUBPRG_HEADER, 24);

void DryLagoonInit(void);
void DryLagoonExit(void);
void CreateLagoonBackground2(task *);

extern NJS_TEXLIST dry_lagoon_stage_texture_lists_37;
extern NJS_TEXLIST dry_lagoon_stage_texture_lists_38;
extern NJS_TEXLIST dry_lagoon_chunk_model_and_texture_list;

NJS_TEXLIST *dry_lagoon_stage_setup_data_texture_lists_1[3] = {
#include "assets/stg18D/dry_lagoon_stage_setup_data_texture_lists_1.inc"
    dry_lagoon_stage_setup_data_texture_lists_1_fields_0(&dry_lagoon_stage_texture_lists_37, &dry_lagoon_stage_texture_lists_38),
};
NJS_TEXLIST **dry_lagoon_stage_setup_data_texture_lists_2[2] = { dry_lagoon_stage_setup_data_texture_lists_1, NULL };

char dry_lagoon_bgtex18_texture_name[8] __attribute__((aligned(4))) = "bgtex18";
TEX_PVMTABLE dry_lagoon_stage_setup_data_texture_archive_table[2] = {
    { dry_lagoon_bgtex18_texture_name, &dry_lagoon_chunk_model_and_texture_list },
    { NULL, NULL },
};

NJS_MATERIAL dry_lagoon_stage_setup_data_materials[1] = {
ASSET_dry_lagoon_stage_setup_data_materials
};

Sint16 dry_lagoon_stage_setup_data_object_model_meshes_indices[6] = {
ASSET_dry_lagoon_stage_setup_data_object_model_meshes_indices
};
NJS_MESHSET_GC24 dry_lagoon_stage_setup_data_object_model_meshes = {
#include "assets/stg18D/dry_lagoon_stage_setup_data_object_model_meshes.inc"
    dry_lagoon_stage_setup_data_object_model_meshes_fields_0(dry_lagoon_stage_setup_data_object_model_meshes_indices, NULL, NULL, NULL, NULL)
};

NJS_POINT3 dry_lagoon_stage_setup_data_points[4] = {
ASSET_dry_lagoon_stage_setup_data_points
};

NJS_VECTOR dry_lagoon_stage_setup_data_vectors[4] = {
ASSET_dry_lagoon_stage_setup_data_vectors
};

NJS_MODEL dry_lagoon_stage_setup_data_object_model = {
#include "assets/stg18D/dry_lagoon_stage_setup_data_object_model.inc"
    dry_lagoon_stage_setup_data_object_model_fields_0(dry_lagoon_stage_setup_data_points, dry_lagoon_stage_setup_data_vectors, (NJS_MESHSET *)&dry_lagoon_stage_setup_data_object_model_meshes, dry_lagoon_stage_setup_data_materials)
};

NJS_OBJECT dry_lagoon_stage_setup_data_object = {
#include "assets/stg18D/dry_lagoon_stage_setup_data_object.inc"
    dry_lagoon_stage_setup_data_object_fields_0(&dry_lagoon_stage_setup_data_object_model)
};

PL_KILLCOLLI dry_lagoon_stage_setup_data_kill_collision_regions[2] = {
#include "assets/stg18D/dry_lagoon_stage_setup_data_kill_collision_regions.inc"
    { dry_lagoon_stage_setup_data_kill_collision_regions_fields_0(&dry_lagoon_stage_setup_data_object) },
    { dry_lagoon_stage_setup_data_kill_collision_regions_fields_1(NULL) },
};

LIGHT dry_lagoon_stage_setup_data_lights[2] = {
ASSET_dry_lagoon_stage_setup_data_lights
};
