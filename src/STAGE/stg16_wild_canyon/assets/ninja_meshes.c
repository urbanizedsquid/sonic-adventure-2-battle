/* Wild Canyon background meshes and land surface UV animation data. */

#include "assets/stg16D/ninja_meshes_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[256];
    Uint32 end;
} CnkDiffuseStream256;
size_assert(CnkDiffuseStream256,4108);
extern Sint16 wild_canyon_ninja_meshes_chunk_object_model_polygon_list[2293];
extern CnkDiffuseStream256 wild_canyon_ninja_meshes_vertex_list;
extern NJS_CNK_MODEL wild_canyon_ninja_meshes_chunk_object_model;
extern NJS_CNK_OBJECT wild_canyon_ninja_meshes_chunk_object;

Sint16 wild_canyon_ninja_meshes_chunk_object_model_polygon_list[2293] = {
ASSET_wild_canyon_ninja_meshes_chunk_object_model_polygon_list
};

CnkDiffuseStream256 wild_canyon_ninja_meshes_vertex_list = {
ASSET_wild_canyon_ninja_meshes_vertex_list
};

NJS_CNK_MODEL wild_canyon_ninja_meshes_chunk_object_model = {
#include "assets/stg16D/wild_canyon_ninja_meshes_chunk_object_model.inc"
    wild_canyon_ninja_meshes_chunk_object_model_fields_0((Sint32*)&wild_canyon_ninja_meshes_vertex_list, wild_canyon_ninja_meshes_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT wild_canyon_ninja_meshes_chunk_object = {
#include "assets/stg16D/wild_canyon_ninja_meshes_chunk_object.inc"
    wild_canyon_ninja_meshes_chunk_object_fields_0(&wild_canyon_ninja_meshes_chunk_object_model, NULL, NULL)
};

#include "assets/stg16D/land_surface_uv_progr.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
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
typedef struct {
    Uint32 flags;
    void *entries;
} StagePlayerRegion;
typedef struct {Sint32 axis[3];} StageAxisMap;
typedef struct {
    Uint32 bindingWord;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *drawModel;
} SpringAssetBinding;
typedef struct {
    Uint32 flags;
    NJS_TEXLIST *textures;
    Uint32 runtime8;
    void *clip;
} ClipTextureBinding;
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[6];
} UVStrip6;
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip6 strip0;
    UVStrip6 strip1;
    UVStrip6 strip2;
    UVStrip6 strip3;
    UVStrip6 strip4;
    UVStrip6 strip5;
    UVStrip6 strip6;
    UVStrip6 strip7;
    UVStrip6 strip8;
    UVStrip6 strip9;
    UVStrip6 strip10;
    UVStrip6 strip11;
    UVStrip6 strip12;
    UVStrip6 strip13;
    UVStrip6 strip14;
    UVStrip6 strip15;
    UVStrip6 strip16;
    UVStrip6 strip17;
    UVStrip6 strip18;
    UVStrip6 strip19;
    UVStrip6 strip20;
    UVStrip6 strip21;
    UVStrip6 strip22;
    UVStrip6 strip23;
    UVStrip6 strip24;
    UVStrip6 strip25;
    UVStrip6 strip26;
    UVStrip6 strip27;
    UVStrip6 strip28;
    UVStrip6 strip29;
    UVStrip6 strip30;
    UVStrip6 strip31;
    UVStrip6 strip32;
    UVStrip6 strip33;
    UVStrip6 strip34;
    UVStrip6 strip35;
    UVStrip6 strip36;
    UVStrip6 strip37;
    UVStrip6 strip38;
    UVStrip6 strip39;
    UVStrip6 strip40;
    UVStrip6 strip41;
    UVStrip6 strip42;
    UVStrip6 strip43;
    UVStrip6 strip44;
    UVStrip6 strip45;
    UVStrip6 strip46;
    UVStrip6 strip47;
    UVStrip6 strip48;
    UVStrip6 strip49;
    UVStrip6 strip50;
    UVStrip6 strip51;
    UVStrip6 strip52;
    UVStrip6 strip53;
    UVStrip6 strip54;
    UVStrip6 strip55;
    UVStrip6 strip56;
    UVStrip6 strip57;
    UVStrip6 strip58;
    UVStrip6 strip59;
    UVStrip6 strip60;
    UVStrip6 strip61;
    UVStrip6 strip62;
    UVStrip6 strip63;
    UVStrip6 strip64;
    UVStrip6 strip65;
    UVStrip6 strip66;
    UVStrip6 strip67;
    UVStrip6 strip68;
    UVStrip6 strip69;
    UVStrip6 strip70;
    UVStrip6 strip71;
    UVStrip6 strip72;
    UVStrip6 strip73;
    UVStrip6 strip74;
    UVStrip6 strip75;
    UVStrip6 strip76;
    UVStrip6 strip77;
    UVStrip6 strip78;
    UVStrip6 strip79;
    UVStrip6 strip80;
    UVStrip6 strip81;
    UVStrip6 strip82;
    UVStrip6 strip83;
    UVStrip6 strip84;
    UVStrip6 strip85;
    UVStrip6 strip86;
    UVStrip6 strip87;
    UVStrip6 strip88;
    UVStrip6 strip89;
    UVStrip6 strip90;
    UVStrip6 strip91;
    UVStrip6 strip92;
    UVStrip6 strip93;
    UVStrip6 strip94;
    UVStrip6 strip95;
    UVStrip6 strip96;
    UVStrip6 strip97;
    UVStrip6 strip98;
    UVStrip6 strip99;
    UVStrip6 strip100;
    UVStrip6 strip101;
    UVStrip6 strip102;
    UVStrip6 strip103;
    UVStrip6 strip104;
    UVStrip6 strip105;
    UVStrip6 strip106;
    UVStrip6 strip107;
    UVStrip6 strip108;
    UVStrip6 strip109;
    UVStrip6 strip110;
    UVStrip6 strip111;
    UVStrip6 strip112;
    UVStrip6 strip113;
    UVStrip6 strip114;
    UVStrip6 strip115;
    UVStrip6 strip116;
    UVStrip6 strip117;
    UVStrip6 strip118;
    UVStrip6 strip119;
} StageUvKeyProgram;
extern StageUvKeyProgram wild_canyon_land_surface_uv_program_stage_uv_key_program_records;
extern UVCHANGEINFO wild_canyon_land_surface_uv_program;

StageUvKeyProgram wild_canyon_land_surface_uv_program_stage_uv_key_program_records = {
ASSET_wild_canyon_land_surface_uv_program_stage_uv_key_program_records
};

UVCHANGEINFO wild_canyon_land_surface_uv_program = {
#include "assets/stg16D/wild_canyon_land_surface_uv_program.inc"
    wild_canyon_land_surface_uv_program_fields_0(NULL, (s16*)&wild_canyon_land_surface_uv_program_stage_uv_key_program_records, NULL, NULL, NULL)
};

#include "assets/stg16D/chunk_scene_assets.inc"


/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_MDATA2 wild_canyon_chunk_scene_assets_motion_1_tracks[1];
extern NJS_MOTION wild_canyon_chunk_scene_assets_motion_1;
extern NJS_VECTOR wild_canyon_chunk_scene_assets_vectors_1[256];
extern NJS_VECTOR wild_canyon_chunk_scene_assets_vectors_2[256];
extern NJS_VECTOR wild_canyon_chunk_scene_assets_vectors_3[256];
extern NJS_VECTOR wild_canyon_chunk_scene_assets_vectors_4[256];
extern NJS_VECTOR wild_canyon_chunk_scene_assets_vectors_5[256];

NJS_MDATA2 wild_canyon_chunk_scene_assets_motion_1_tracks[1] = {
#include "assets/stg16D/wild_canyon_chunk_scene_assets_motion_1_tracks.inc"
    { wild_canyon_chunk_scene_assets_motion_1_tracks_fields_0(NULL, NULL) },
};

NJS_MOTION wild_canyon_chunk_scene_assets_motion_1 = {
#include "assets/stg16D/wild_canyon_chunk_scene_assets_motion_1.inc"
    wild_canyon_chunk_scene_assets_motion_1_fields_0(wild_canyon_chunk_scene_assets_motion_1_tracks)
};

NJS_VECTOR wild_canyon_chunk_scene_assets_vectors_1[256] = {
ASSET_wild_canyon_chunk_scene_assets_vectors_1
};

NJS_VECTOR wild_canyon_chunk_scene_assets_vectors_2[256] = {
ASSET_wild_canyon_chunk_scene_assets_vectors_2
};

NJS_VECTOR wild_canyon_chunk_scene_assets_vectors_3[256] = {
ASSET_wild_canyon_chunk_scene_assets_vectors_3
};

NJS_VECTOR wild_canyon_chunk_scene_assets_vectors_4[256] = {
ASSET_wild_canyon_chunk_scene_assets_vectors_4
};

NJS_VECTOR wild_canyon_chunk_scene_assets_vectors_5[256] = {
ASSET_wild_canyon_chunk_scene_assets_vectors_5
};


extern NJS_VECTOR wild_canyon_chunk_scene_assets_vectors_1[256];
extern NJS_VECTOR wild_canyon_chunk_scene_assets_vectors_2[256];
extern NJS_VECTOR wild_canyon_chunk_scene_assets_vectors_3[256];
extern NJS_VECTOR wild_canyon_chunk_scene_assets_vectors_4[256];
extern NJS_VECTOR wild_canyon_chunk_scene_assets_vectors_5[256];

NJS_MKEY_P wild_canyon_chunk_scene_assets_point_keys[5] = {
#include "assets/stg16D/wild_canyon_chunk_scene_assets_point_keys.inc"
    { wild_canyon_chunk_scene_assets_point_keys_fields_0(wild_canyon_chunk_scene_assets_vectors_1) },
    { wild_canyon_chunk_scene_assets_point_keys_fields_1(wild_canyon_chunk_scene_assets_vectors_2) },
    { wild_canyon_chunk_scene_assets_point_keys_fields_2(wild_canyon_chunk_scene_assets_vectors_3) },
    { wild_canyon_chunk_scene_assets_point_keys_fields_3(wild_canyon_chunk_scene_assets_vectors_4) },
    { wild_canyon_chunk_scene_assets_point_keys_fields_4(wild_canyon_chunk_scene_assets_vectors_5) },
};

NJS_MDATA2 wild_canyon_chunk_scene_assets_motion_2_tracks[1] = {
#include "assets/stg16D/wild_canyon_chunk_scene_assets_motion_2_tracks.inc"
    { wild_canyon_chunk_scene_assets_motion_2_tracks_fields_0(wild_canyon_chunk_scene_assets_point_keys, NULL) },
};

NJS_MOTION wild_canyon_chunk_scene_assets_motion_2 = {
#include "assets/stg16D/wild_canyon_chunk_scene_assets_motion_2.inc"
    wild_canyon_chunk_scene_assets_motion_2_fields_0(wild_canyon_chunk_scene_assets_motion_2_tracks)
};

#include "assets/stg16D/vertex_models.inc"


/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
size_assert(CnkDiffuseStream256,4108);
extern Sint16 wild_canyon_vertex_models_chunk_object_model_polygon_list[2293];
extern CnkDiffuseStream256 wild_canyon_vertex_models_vertex_list;
extern NJS_CNK_MODEL wild_canyon_vertex_models_chunk_object_model;
extern NJS_CNK_OBJECT wild_canyon_vertex_models_chunk_object;

Sint16 wild_canyon_vertex_models_chunk_object_model_polygon_list[2293] = {
ASSET_wild_canyon_vertex_models_chunk_object_model_polygon_list
};

CnkDiffuseStream256 wild_canyon_vertex_models_vertex_list = {
ASSET_wild_canyon_vertex_models_vertex_list
};

NJS_CNK_MODEL wild_canyon_vertex_models_chunk_object_model = {
#include "assets/stg16D/wild_canyon_vertex_models_chunk_object_model.inc"
    wild_canyon_vertex_models_chunk_object_model_fields_0((Sint32*)&wild_canyon_vertex_models_vertex_list, wild_canyon_vertex_models_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT wild_canyon_vertex_models_chunk_object = {
#include "assets/stg16D/wild_canyon_vertex_models_chunk_object.inc"
    wild_canyon_vertex_models_chunk_object_fields_0(&wild_canyon_vertex_models_chunk_object_model, NULL, NULL)
};

#include "assets/stg16D/land_surface_uv_varia.inc"

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern StageUvKeyProgram wild_canyon_land_surface_uv_variant_stage_uv_key_program_records;
extern UVCHANGEINFO wild_canyon_land_surface_uv_variant_uv_program;

StageUvKeyProgram wild_canyon_land_surface_uv_variant_stage_uv_key_program_records = {
ASSET_wild_canyon_land_surface_uv_variant_stage_uv_key_program_records
};

UVCHANGEINFO wild_canyon_land_surface_uv_variant_uv_program = {
#include "assets/stg16D/wild_canyon_land_surface_uv_variant_uv_program.inc"
    wild_canyon_land_surface_uv_variant_uv_program_fields_0(NULL, (s16*)&wild_canyon_land_surface_uv_variant_stage_uv_key_program_records, NULL, NULL, NULL)
};

#include "assets/stg16D/ninja_vertex_assets.inc"


/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
extern NJS_MDATA2 wild_canyon_ninja_vertex_assets_motion_1_tracks[1];
extern NJS_MOTION wild_canyon_ninja_vertex_assets_motion_1;
extern NJS_VECTOR wild_canyon_ninja_vertex_assets_vectors_1[256];
extern NJS_VECTOR wild_canyon_ninja_vertex_assets_vectors_2[256];
extern NJS_VECTOR wild_canyon_ninja_vertex_assets_vectors_3[256];
extern NJS_VECTOR wild_canyon_ninja_vertex_assets_vectors_4[256];
extern NJS_VECTOR wild_canyon_ninja_vertex_assets_vectors_5[256];

NJS_MDATA2 wild_canyon_ninja_vertex_assets_motion_1_tracks[1] = {
#include "assets/stg16D/wild_canyon_ninja_vertex_assets_motion_1_tracks.inc"
    { wild_canyon_ninja_vertex_assets_motion_1_tracks_fields_0(NULL, NULL) },
};

NJS_MOTION wild_canyon_ninja_vertex_assets_motion_1 = {
#include "assets/stg16D/wild_canyon_ninja_vertex_assets_motion_1.inc"
    wild_canyon_ninja_vertex_assets_motion_1_fields_0(wild_canyon_ninja_vertex_assets_motion_1_tracks)
};

NJS_VECTOR wild_canyon_ninja_vertex_assets_vectors_1[256] = {
ASSET_wild_canyon_ninja_vertex_assets_vectors_1
};

NJS_VECTOR wild_canyon_ninja_vertex_assets_vectors_2[256] = {
ASSET_wild_canyon_ninja_vertex_assets_vectors_2
};

NJS_VECTOR wild_canyon_ninja_vertex_assets_vectors_3[256] = {
ASSET_wild_canyon_ninja_vertex_assets_vectors_3
};

NJS_VECTOR wild_canyon_ninja_vertex_assets_vectors_4[256] = {
ASSET_wild_canyon_ninja_vertex_assets_vectors_4
};

NJS_VECTOR wild_canyon_ninja_vertex_assets_vectors_5[256] = {
ASSET_wild_canyon_ninja_vertex_assets_vectors_5
};


extern NJS_VECTOR wild_canyon_ninja_vertex_assets_vectors_1[256];
extern NJS_VECTOR wild_canyon_ninja_vertex_assets_vectors_2[256];
extern NJS_VECTOR wild_canyon_ninja_vertex_assets_vectors_3[256];
extern NJS_VECTOR wild_canyon_ninja_vertex_assets_vectors_4[256];
extern NJS_VECTOR wild_canyon_ninja_vertex_assets_vectors_5[256];

NJS_MKEY_P wild_canyon_ninja_vertex_assets_point_keys[5] = {
#include "assets/stg16D/wild_canyon_ninja_vertex_assets_point_keys.inc"
    { wild_canyon_ninja_vertex_assets_point_keys_fields_0(wild_canyon_ninja_vertex_assets_vectors_1) },
    { wild_canyon_ninja_vertex_assets_point_keys_fields_1(wild_canyon_ninja_vertex_assets_vectors_2) },
    { wild_canyon_ninja_vertex_assets_point_keys_fields_2(wild_canyon_ninja_vertex_assets_vectors_3) },
    { wild_canyon_ninja_vertex_assets_point_keys_fields_3(wild_canyon_ninja_vertex_assets_vectors_4) },
    { wild_canyon_ninja_vertex_assets_point_keys_fields_4(wild_canyon_ninja_vertex_assets_vectors_5) },
};

NJS_MDATA2 wild_canyon_ninja_vertex_assets_motion_2_tracks[1] = {
#include "assets/stg16D/wild_canyon_ninja_vertex_assets_motion_2_tracks.inc"
    { wild_canyon_ninja_vertex_assets_motion_2_tracks_fields_0(wild_canyon_ninja_vertex_assets_point_keys, NULL) },
};

NJS_MOTION wild_canyon_ninja_vertex_assets_motion_2 = {
#include "assets/stg16D/wild_canyon_ninja_vertex_assets_motion_2.inc"
    wild_canyon_ninja_vertex_assets_motion_2_fields_0(wild_canyon_ninja_vertex_assets_motion_2_tracks)
};

#include "assets/stg16D/hikari_texture_names.inc"

#include "samt/ninja/njtexture.h"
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
    CnkDiffuseVertex vertices[24];
    Uint32 end;
} CnkDiffuseStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[8];
    Uint32 end;
} CnkDiffuseStream8;
extern char wild_canyon_kd_nde_hikari1_label[15];
extern NJS_TEXNAME wild_canyon_hikari_texture_names_texture_list_1_names[1];
extern NJS_TEXLIST wild_canyon_hikari_texture_names_texture_list_1;
extern NJS_TEXNAME wild_canyon_hikari_texture_names_texture_list_2_names[1];
extern NJS_TEXLIST wild_canyon_hikari_texture_names_texture_list_2;
extern Sint16 wild_canyon_hikari_texture_names_chunk_model_1_polygon_list[92];
extern CnkDiffuseStream24 wild_canyon_hikari_texture_names_vertex_list_1;
extern NJS_CNK_MODEL wild_canyon_hikari_texture_names_chunk_model_1;
extern char wild_canyon_kd_wc_gc001_label_2[12];
extern NJS_TEXNAME wild_canyon_hikari_texture_names_texture_list_3_names[1];
extern NJS_TEXLIST wild_canyon_hikari_texture_names_texture_list_3;
extern Sint16 wild_canyon_hikari_texture_names_chunk_model_2_polygon_list[64];
extern CnkDiffuseStream8 wild_canyon_hikari_texture_names_vertex_list_2;
extern NJS_CNK_MODEL wild_canyon_hikari_texture_names_chunk_model_2;

char wild_canyon_kd_nde_hikari1_label[15] __attribute__((aligned(4))) = "kd_nde_hikari1";
NJS_TEXNAME wild_canyon_hikari_texture_names_texture_list_1_names[1] = {
#include "assets/stg16D/wild_canyon_hikari_texture_names_texture_list_1_names.inc"
    { wild_canyon_hikari_texture_names_texture_list_1_names_fields_0(wild_canyon_kd_nde_hikari1_label) },
};
NJS_TEXLIST wild_canyon_hikari_texture_names_texture_list_1 = {
#include "assets/stg16D/wild_canyon_hikari_texture_names_texture_list_1.inc"
    wild_canyon_hikari_texture_names_texture_list_1_fields_0(wild_canyon_hikari_texture_names_texture_list_1_names)
};

NJS_TEXNAME wild_canyon_hikari_texture_names_texture_list_2_names[1] = {
#include "assets/stg16D/wild_canyon_hikari_texture_names_texture_list_2_names.inc"
    { wild_canyon_hikari_texture_names_texture_list_2_names_fields_0(wild_canyon_kd_nde_hikari1_label) },
};

NJS_TEXLIST wild_canyon_hikari_texture_names_texture_list_2 = {
#include "assets/stg16D/wild_canyon_hikari_texture_names_texture_list_2.inc"
    wild_canyon_hikari_texture_names_texture_list_2_fields_0(wild_canyon_hikari_texture_names_texture_list_2_names)
};

Sint16 wild_canyon_hikari_texture_names_chunk_model_1_polygon_list[92] = {
ASSET_wild_canyon_hikari_texture_names_chunk_model_1_polygon_list
};

CnkDiffuseStream24 wild_canyon_hikari_texture_names_vertex_list_1 = {
ASSET_wild_canyon_hikari_texture_names_vertex_list_1
};

NJS_CNK_MODEL wild_canyon_hikari_texture_names_chunk_model_1 = {
#include "assets/stg16D/wild_canyon_hikari_texture_names_chunk_model_1.inc"
    wild_canyon_hikari_texture_names_chunk_model_1_fields_0((Sint32*)&wild_canyon_hikari_texture_names_vertex_list_1, wild_canyon_hikari_texture_names_chunk_model_1_polygon_list)
};

char wild_canyon_kd_wc_gc001_label_2[12] __attribute__((aligned(4))) = "kd_wc_gc001";

NJS_TEXNAME wild_canyon_hikari_texture_names_texture_list_3_names[1] = {
#include "assets/stg16D/wild_canyon_hikari_texture_names_texture_list_3_names.inc"
    { wild_canyon_hikari_texture_names_texture_list_3_names_fields_0(wild_canyon_kd_wc_gc001_label_2) },
};

NJS_TEXLIST wild_canyon_hikari_texture_names_texture_list_3 = {
#include "assets/stg16D/wild_canyon_hikari_texture_names_texture_list_3.inc"
    wild_canyon_hikari_texture_names_texture_list_3_fields_0(wild_canyon_hikari_texture_names_texture_list_3_names)
};

Sint16 wild_canyon_hikari_texture_names_chunk_model_2_polygon_list[64] = {
ASSET_wild_canyon_hikari_texture_names_chunk_model_2_polygon_list
};

CnkDiffuseStream8 wild_canyon_hikari_texture_names_vertex_list_2 = {
ASSET_wild_canyon_hikari_texture_names_vertex_list_2
};

NJS_CNK_MODEL wild_canyon_hikari_texture_names_chunk_model_2 = {
#include "assets/stg16D/wild_canyon_hikari_texture_names_chunk_model_2.inc"
    wild_canyon_hikari_texture_names_chunk_model_2_fields_0((Sint32*)&wild_canyon_hikari_texture_names_vertex_list_2, wild_canyon_hikari_texture_names_chunk_model_2_polygon_list)
};

#include "assets/stg16D/hikari_texture_names_runtime_records.inc"

#include "MAIN/knuckles_control_local.h"

#ifndef __cdecl
#define __cdecl
#endif


extern NJS_TEXLIST wild_canyon_hikari_texture_names_texture_list_1;
extern NJS_TEXLIST wild_canyon_hikari_texture_names_texture_list_2;
extern NJS_TEXLIST wild_canyon_hikari_texture_names_texture_list_3;
extern NJS_TEXLIST wild_canyon_sdk_scene_assets_texture_list;

NJS_TEXLIST *wild_canyon_background_textures_and_treasure_hints_texture_lists_1[3] = {
    &wild_canyon_hikari_texture_names_texture_list_2, &wild_canyon_hikari_texture_names_texture_list_3, NULL,
};

NJS_TEXLIST **wild_canyon_background_textures_and_treasure_hints_texture_lists_2[2] = {
    wild_canyon_background_textures_and_treasure_hints_texture_lists_1, NULL,
};

char wild_canyon_bgtex16_texture_name[8] __attribute__((aligned(4))) = "bgtex16";

TEX_PVMTABLE wild_canyon_background_textures_and_treasure_hints_texture_archive_table[3] = {
    { wild_canyon_bgtex16_texture_name, &wild_canyon_hikari_texture_names_texture_list_1 },
    { NULL, &wild_canyon_sdk_scene_assets_texture_list },
    { NULL, NULL },
};

TreasureHintEntry wild_canyon_background_textures_and_treasure_hints_treasure_hint_entry_records[149] = {
ASSET_wild_canyon_background_textures_and_treasure_hints_treasure_hint_entry_records
};

PATH_TAG *wild_canyon_background_textures_and_treasure_hints_route_table[1] = { NULL };
