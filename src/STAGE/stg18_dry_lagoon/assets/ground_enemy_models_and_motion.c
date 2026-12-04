#include "assets/stg18D/signed_halfwords_02.inc"

#include "OBJECT/chunk_geometry.h"
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include <OBJECT/chunk_weighted_vertex.h>
typedef char CheckNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckWeightedVertex[(sizeof(CnkWeightedVertex)==28 && offsetof(CnkWeightedVertex,weight256)==24 && offsetof(CnkWeightedVertex,vertex_index)==26)?1:-1];
typedef char CheckModel[(sizeof(NJS_CNK_MODEL)==24)?1:-1];
typedef char CheckAngleKey[(sizeof(NJS_MKEY_A)==16 && offsetof(NJS_MKEY_A,key)==4)?1:-1];
typedef char CheckMotionData[(sizeof(NJS_MDATA3)==24 && offsetof(NJS_MDATA3,nb)==12)?1:-1];
typedef char CheckMotion[(sizeof(NJS_MOTION)==12 && offsetof(NJS_MOTION,nbFrame)==4 && offsetof(NJS_MOTION,type)==8 && offsetof(NJS_MOTION,inp_fn)==10)?1:-1];
typedef char CheckObject[(sizeof(NJS_CNK_OBJECT)==56 && offsetof(NJS_CNK_OBJECT,child)==44)?1:-1];
#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_CACHE_POLYGONS(slot) (NJD_CB_CP|((slot)<<8))
#define CNK_DRAW_CACHED_POLYGONS(slot) (NJD_CB_DP|((slot)<<8))
/* A zero halfword completes the serialized command's required word boundary. */
extern Sint16 groundEnemyVariantPolygonCommands[184];

/* Original stg04D .data0xD90A8: polygons */
Sint16 groundEnemyVariantPolygonCommands[184] = {
ASSET_signed_halfwords_02
};

#undef CNK_DRAW_CACHED_POLYGONS
#undef CNK_CACHE_POLYGONS
#undef CNK_INDEX_UV
#undef CNK_STRIP_LENGTH
#undef CNK_STRIPS
#undef CNK_TEXTURE
#undef CNK_MATERIAL
#undef CNK_COLOR
#undef CNK_VERTEX_RANGE
#undef CNK_VERTEX_HEADER

#include "assets/stg18D/f015_chunk_model_and_motions_motion_channels.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
size_assert(CnkNormalStream28, 684);

extern NJS_CNK_OBJECT dry_lagoon_ground_enemy_variant_three_chunk_object;
extern Sint16 groundEnemyVariantPolygonCommands[184];

CnkNormalStream28 dry_lagoon_chunk_model_and_motions_vertex_list = {
ASSET_dry_lagoon_chunk_model_and_motions_vertex_list
};

NJS_CNK_MODEL textured_ground_enemy_chunk_model_03 = {
#include "assets/stg18D/textured_ground_enemy_chunk_model_03.inc"
    textured_ground_enemy_chunk_model_03_fields_0((Sint32*)&dry_lagoon_chunk_model_and_motions_vertex_list, groundEnemyVariantPolygonCommands)
};

NJS_CNK_OBJECT textured_ground_enemy_chunk_object_03 = {
#include "assets/stg18D/textured_ground_enemy_chunk_object_03.inc"
    textured_ground_enemy_chunk_object_03_fields_0(&textured_ground_enemy_chunk_model_03, &dry_lagoon_ground_enemy_variant_three_chunk_object, NULL)
};

NJS_MKEY_F dry_lagoon_chunk_model_and_motions_motion_node_1_position_keys[2] = {
ASSET_dry_lagoon_chunk_model_and_motions_motion_node_1_position_keys
};

NJS_MKEY_F dry_lagoon_chunk_model_and_motions_motion_node_3_position_keys[2] = {
ASSET_dry_lagoon_chunk_model_and_motions_motion_node_3_position_keys
};

NJS_MDATA2 dry_lagoon_chunk_model_and_motions_motion_tracks[6] = {
#include "assets/stg18D/dry_lagoon_f015_chunk_model_and_motions_motion_tracks.inc"
    { dry_lagoon_f015_chunk_model_and_motions_motion_tracks_fields_0(NULL, NULL) },
    { dry_lagoon_f015_chunk_model_and_motions_motion_tracks_fields_1(dry_lagoon_chunk_model_and_motions_motion_node_1_position_keys, NULL) },
    { dry_lagoon_f015_chunk_model_and_motions_motion_tracks_fields_2(NULL, NULL) },
    { dry_lagoon_f015_chunk_model_and_motions_motion_tracks_fields_3(dry_lagoon_chunk_model_and_motions_motion_node_3_position_keys, NULL) },
    { dry_lagoon_f015_chunk_model_and_motions_motion_tracks_fields_4(NULL, NULL) },
    { dry_lagoon_f015_chunk_model_and_motions_motion_tracks_fields_5(NULL, NULL) },
};

NJS_MOTION dry_lagoon_chunk_model_and_motions_motion = {
#include "assets/stg18D/dry_lagoon_f015_chunk_model_and_motions_motion.inc"
    dry_lagoon_f015_chunk_model_and_motions_motion_fields_0(dry_lagoon_chunk_model_and_motions_motion_tracks)
};

#include "assets/stg18D/f015_chunk_model_and_motions.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/uvcng.h"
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
    NJS_TEX adduvs[12];
} UVStrip12;
typedef char UVStrip12Layout[(
    sizeof(UVStrip12) == 52 &&
    offsetof(UVStrip12, plistoff) == 0 &&
    offsetof(UVStrip12, adduvnum) == 2 &&
    offsetof(UVStrip12, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip12 strip0;
    UVStrip7 strip1;
    UVStrip7 strip2;
} UVProgramStrips12x1_7x2;
typedef char UVProgramStrips12x1_7x2Layout[(
    sizeof(UVProgramStrips12x1_7x2) == 120 &&
    offsetof(UVProgramStrips12x1_7x2, stripnum) == 0 &&
    offsetof(UVProgramStrips12x1_7x2, stride) == 2 &&
    offsetof(UVProgramStrips12x1_7x2, strip0) == 4 &&
    offsetof(UVProgramStrips12x1_7x2, strip1) == 56 &&
    offsetof(UVProgramStrips12x1_7x2, strip2) == 88
) ? 1 : -1];
extern UVProgramStrips12x1_7x2 dry_lagoon_stage_resources_uv_program_34;

UVProgramStrips12x1_7x2 dry_lagoon_stage_resources_uv_program_34 = {
ASSET_dry_lagoon_stage_resources_uv_program_34
};

#include "assets/stg18D/f015_chunk_model_and_motions_texture_names.inc"

#include "OBJECT/chunk_geometry.h"
#include "include/MAIN/chunk_texture_animation.h"

size_assert(UVStrip7, 32);

size_assert(UVStrip12, 52);

size_assert(UVProgramStrips12x1_7x2, 120);

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalVertexList24;
size_assert(CnkNormalVertexList24, 588);

extern UVProgramStrips12x1_7x2 dry_lagoon_stage_resources_uv_program_34;

ChunkMaterialAnimationGC textured_ground_enemy_bytes_03 = {
#include "assets/stg18D/textured_ground_enemy_bytes_03.inc"
    textured_ground_enemy_bytes_03_fields_0(NULL, (const ChunkAnimationKeys *)&dry_lagoon_stage_resources_uv_program_34, NULL, NULL, NULL)
};

extern char textured_ground_enemy_enemy_01_texture_name[9];
extern char textured_ground_enemy_gun01_texture_name[6];
extern char textured_ground_enemy_gun_logo001_texture_name[12];
extern char textured_ground_enemy_enemy2_texture_name[7];
extern char textured_ground_enemy_enemy3_texture_name[7];
extern char textured_ground_enemy_enemy4_texture_name[7];

NJS_TEXNAME dry_lagoon_uv_texture_and_model_texture_names[6] = {
#include "assets/stg18D/dry_lagoon_f015_uv_texture_and_model_texture_names.inc"
    { dry_lagoon_f015_uv_texture_and_model_texture_names_fields_0(textured_ground_enemy_enemy_01_texture_name) },
    { dry_lagoon_f015_uv_texture_and_model_texture_names_fields_1(textured_ground_enemy_gun01_texture_name) },
    { dry_lagoon_f015_uv_texture_and_model_texture_names_fields_2(textured_ground_enemy_gun_logo001_texture_name) },
    { dry_lagoon_f015_uv_texture_and_model_texture_names_fields_3(textured_ground_enemy_enemy2_texture_name) },
    { dry_lagoon_f015_uv_texture_and_model_texture_names_fields_4(textured_ground_enemy_enemy3_texture_name) },
    { dry_lagoon_f015_uv_texture_and_model_texture_names_fields_5(textured_ground_enemy_enemy4_texture_name) },
};

NJS_TEXLIST textured_ground_enemy_texture_list_02 = {
#include "assets/stg18D/textured_ground_enemy_texture_list_02.inc"
    textured_ground_enemy_texture_list_02_fields_0(dry_lagoon_uv_texture_and_model_texture_names)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)

Sint16 dry_lagoon_uv_texture_and_model_chunk_object_model_polygon_list[176] = {
ASSET_dry_lagoon_uv_texture_and_model_chunk_object_model_polygon_list
};

CnkNormalVertexList24 dry_lagoon_uv_texture_and_model_chunk_object_model_vertex_list = {
ASSET_dry_lagoon_uv_texture_and_model_chunk_object_model_vertex_list
};

NJS_CNK_MODEL dry_lagoon_uv_texture_and_model_chunk_object_model = {
#include "assets/stg18D/dry_lagoon_f015_uv_texture_and_model_chunk_object_model.inc"
    dry_lagoon_f015_uv_texture_and_model_chunk_object_model_fields_0((Sint32*)&dry_lagoon_uv_texture_and_model_chunk_object_model_vertex_list, dry_lagoon_uv_texture_and_model_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT dry_lagoon_uv_texture_and_model_chunk_object = {
#include "assets/stg18D/dry_lagoon_f015_uv_texture_and_model_chunk_object.inc"
    dry_lagoon_f015_uv_texture_and_model_chunk_object_fields_0(&dry_lagoon_uv_texture_and_model_chunk_object_model, 0, 0)
};
