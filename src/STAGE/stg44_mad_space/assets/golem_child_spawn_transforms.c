#include "assets/stg44D/golem_child_spawn_transforms_part_02.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

NJS_VECTOR MadSpaceGolemChildSpawnTransformsVectors[9] = {
ASSET_MadSpaceGolemChildSpawnTransformsVectors
};

Angle MadSpaceGolemChildSpawnTransformsAngles[9] = {
ASSET_MadSpaceGolemChildSpawnTransformsAngles
};

char golem_child_e_namitex_name[10] __attribute__((aligned(4))) = "E_NAMITEX";

char golem_child_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";

NJS_POINT3 golem_child_points[3] = {
ASSET_golem_child_points
};

#include "samt/core.h"

#ifndef __cdecl
#define __cdecl
#endif

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_local.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include "samt/ninja/njcommon.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njtexture.h"
#include <stddef.h>

char mad_space_golem_child_linked_model_variants_enemy2_texture_name[7] __attribute__((aligned(4))) = "enemy2";

char mad_space_golem_child_linked_model_variants_enemy_01_texture_name[9] __attribute__((aligned(4))) = "enemy_01";

char mad_space_golem_child_linked_model_variants_gun_logo001_texture_name[12] __attribute__((aligned(4))) = "gun_logo001";

char mad_space_golem_child_linked_model_variants_enemy6_texture_name[7] __attribute__((aligned(4))) = "enemy6";

char mad_space_golem_child_linked_model_variants_enemy7_texture_name[7] __attribute__((aligned(4))) = "enemy7";

char mad_space_golem_child_linked_model_variants_gun_num05_texture_name[10] __attribute__((aligned(4))) = "gun_num05";

char mad_space_golem_child_linked_model_variants_enemy_10_texture_name[] = "enemy_10";

#include "assets/stg44D/golem_child_linked_mo.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14, 348);

extern NJS_TEXLIST bounded_golem_child_texture_list;
extern NJS_CNK_MODEL bounded_golem_child_chunk_model;
extern char mad_space_golem_child_linked_model_variants_enemy2_texture_name[7];
extern char mad_space_golem_child_linked_model_variants_enemy_01_texture_name[9];
extern char mad_space_golem_child_linked_model_variants_gun_logo001_texture_name[12];
extern char mad_space_golem_child_linked_model_variants_enemy6_texture_name[7];
extern char mad_space_golem_child_linked_model_variants_enemy7_texture_name[7];
extern char mad_space_golem_child_linked_model_variants_gun_num05_texture_name[10];
extern char mad_space_golem_child_linked_model_variants_enemy_10_texture_name[9];
extern NJS_TEXNAME mad_space_golem_child_linked_model_variants_texture_names[7];
extern Sint16 bounded_golem_child_chunk_model_polygon_commands[128];
extern CnkNormalStream14 mad_space_golem_child_linked_model_variants_vertices;

NJS_TEXNAME mad_space_golem_child_linked_model_variants_texture_names[7] = {
#include "assets/stg44D/mad_space_golem_child_linked_model_variants_texture_names.inc"
    { mad_space_golem_child_linked_model_variants_texture_names_fields_0(mad_space_golem_child_linked_model_variants_enemy2_texture_name) },
    { mad_space_golem_child_linked_model_variants_texture_names_fields_1(mad_space_golem_child_linked_model_variants_enemy_01_texture_name) },
    { mad_space_golem_child_linked_model_variants_texture_names_fields_2(mad_space_golem_child_linked_model_variants_gun_logo001_texture_name) },
    { mad_space_golem_child_linked_model_variants_texture_names_fields_3(mad_space_golem_child_linked_model_variants_enemy6_texture_name) },
    { mad_space_golem_child_linked_model_variants_texture_names_fields_4(mad_space_golem_child_linked_model_variants_enemy7_texture_name) },
    { mad_space_golem_child_linked_model_variants_texture_names_fields_5(mad_space_golem_child_linked_model_variants_gun_num05_texture_name) },
    { mad_space_golem_child_linked_model_variants_texture_names_fields_6(mad_space_golem_child_linked_model_variants_enemy_10_texture_name) },
};

NJS_TEXLIST bounded_golem_child_texture_list = {
#include "assets/stg44D/bounded_golem_child_texture_list.inc"
    bounded_golem_child_texture_list_fields_0(mad_space_golem_child_linked_model_variants_texture_names)
};

Sint16 bounded_golem_child_chunk_model_polygon_commands[128] = {
ASSET_bounded_golem_child_chunk_model_polygon_commands
};

CnkNormalStream14 mad_space_golem_child_linked_model_variants_vertices = {
ASSET_mad_space_golem_child_linked_model_variants_vertices
};

NJS_CNK_MODEL bounded_golem_child_chunk_model = {
#include "assets/stg44D/bounded_golem_child_chunk_model.inc"
    bounded_golem_child_chunk_model_fields_0((Sint32*)&mad_space_golem_child_linked_model_variants_vertices, bounded_golem_child_chunk_model_polygon_commands)
};

#include "assets/stg44D/golem_child_spawn_transforms.inc"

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
#include "OBJECT/chunk_geometry.h"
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
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[14];
} UVStrip14;
typedef char CheckSize_UVStrip14[(sizeof(UVStrip14) == 60) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip14 strip0;
} UVProgramStrips14;
typedef char CheckSize_UVProgramStrips14[(sizeof(UVProgramStrips14) == 64) ? 1 : -1];
extern UVProgramStrips14 mad_space_scene_uvprogram_strips14_02;
extern UVCHANGEINFO bounded_golem_child_resource_descriptor;

UVProgramStrips14 mad_space_scene_uvprogram_strips14_02 = {
ASSET_mad_space_scene_uvprogram_strips14_02
};

UVCHANGEINFO bounded_golem_child_resource_descriptor = {
#include "assets/stg44D/bounded_golem_child_resource_descriptor.inc"
    bounded_golem_child_resource_descriptor_fields_0(NULL, (s16*)&mad_space_scene_uvprogram_strips14_02, NULL, NULL, NULL)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[67];
    Uint32 end;
} CnkNormalVertexList67;
size_assert(CnkNormalVertexList67, 1620);

extern Sint16 mad_space_scene_polygons_105[702];

Sint16 mad_space_scene_polygons_105[702] = {
ASSET_mad_space_scene_polygons_105
};

CnkNormalVertexList67 mad_space_scene_vertices_108 = {
ASSET_mad_space_scene_vertices_108
};

NJS_CNK_MODEL mad_space_scene_341_model = {
#include "assets/stg44D/mad_space_scene_341_model.inc"
    mad_space_scene_341_model_fields_0((Sint32*)&mad_space_scene_vertices_108, mad_space_scene_polygons_105)
};

NJS_CNK_OBJECT mad_space_scene_object_341 = {
#include "assets/stg44D/mad_space_scene_object_341.inc"
    mad_space_scene_object_341_fields_0(&mad_space_scene_341_model, 0, 0)
};

typedef struct {
    Uint16 index;
    NJS_TEX uv;
} ChunkTexVertex;
size_assert(ChunkTexVertex, 6);

typedef struct {
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 ambient;
        Uint32 specular;
    } material0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture1;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
    } strips0;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture7;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[6];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[3];
        } strip4;
    } strips1;
    Uint16 end;
} GolemChildPolygonProgram;
size_assert(GolemChildPolygonProgram, 224);

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalVertexList11;
size_assert(CnkNormalVertexList11, 276);

extern GolemChildPolygonProgram mad_space_scene_polygons_106;
extern CnkNormalVertexList11 mad_space_scene_vertices_109;
extern NJS_CNK_MODEL mad_space_scene_342_model;

GolemChildPolygonProgram mad_space_scene_polygons_106 = {
ASSET_mad_space_scene_polygons_106
};

CnkNormalVertexList11 mad_space_scene_vertices_109 = {
ASSET_mad_space_scene_vertices_109
};

NJS_CNK_MODEL mad_space_scene_342_model = {
#include "assets/stg44D/mad_space_scene_342_model.inc"
    mad_space_scene_342_model_fields_0((Sint32*)&mad_space_scene_vertices_109, (Sint16 *)&mad_space_scene_polygons_106)
};

NJS_CNK_OBJECT mad_space_scene_object_342 = {
#include "assets/stg44D/mad_space_scene_object_342.inc"
    mad_space_scene_object_342_fields_0(&mad_space_scene_342_model, 0, &mad_space_scene_object_341)
};

#include "assets/stg44D/golem_child_spawn_transforms_vertex_streams.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} CnkWeightedVertex;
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 mad_space_bounded_golem_child_01_child_chunk_object_model_polygon_stream[114];

/* Original stg44D .data0x101AF0: polygons */
Sint16 mad_space_bounded_golem_child_01_child_chunk_object_model_polygon_stream[114] = {
ASSET_golem_child_spawn_transforms_vertex_streams_polygon
};

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalVertexList9;
size_assert(CnkNormalVertexList9, 228);

extern NJS_CNK_OBJECT mad_space_scene_object_342;
extern CnkNormalVertexList9 mad_space_bounded_golem_child_01_child_chunk_object_model_vertex_stream;
extern NJS_CNK_MODEL mad_space_bounded_golem_child_01_child_chunk_object_model;

CnkNormalVertexList9 mad_space_bounded_golem_child_01_child_chunk_object_model_vertex_stream = {
ASSET_golem_child_spawn_transforms_vertex_streams
};

NJS_CNK_MODEL mad_space_bounded_golem_child_01_child_chunk_object_model = {
#include "assets/stg44D/mad_space_data_semantic_remaining_00101af0_00101bd4_model.inc"
    mad_space_data_semantic_remaining_00101af0_00101bd4_model_fields_0((Sint32*)&mad_space_bounded_golem_child_01_child_chunk_object_model_vertex_stream, mad_space_bounded_golem_child_01_child_chunk_object_model_polygon_stream)
};

NJS_CNK_OBJECT bounded_golem_child_01_child_chunk_object = {
#include "assets/stg44D/mad_space_data_semantic_remaining_00101af0_00101bd4_object.inc"
    mad_space_data_semantic_remaining_00101af0_00101bd4_object_fields_0(&mad_space_bounded_golem_child_01_child_chunk_object_model, 0, &mad_space_scene_object_342)
};

#include "assets/stg44D/golem_child_spawn_transforms_polygon_streams.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 bounded_golem_child_01_chunk_polygon_list[278];

/* Original stg44D .data0x101D08: polygons */
Sint16 bounded_golem_child_01_chunk_polygon_list[278] = {
ASSET_golem_child_spawn_transforms_polygon_streams
};

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
size_assert(CnkNormalStream39, 948);

extern NJS_CNK_OBJECT bounded_golem_child_chunk_object_01;
extern NJS_CNK_OBJECT bounded_golem_child_01_child_chunk_object;
extern CnkNormalStream39 bounded_golem_child_01_chunk_model_vertices;
extern NJS_CNK_MODEL bounded_golem_child_01_chunk_model;

CnkNormalStream39 bounded_golem_child_01_chunk_model_vertices = {
ASSET_golem_child_spawn_transforms_polygon_streams_vertex
};

NJS_CNK_MODEL bounded_golem_child_01_chunk_model = {
#include "assets/stg44D/mad_space_data_semantic_remaining_00101d08_00101f34_model.inc"
    mad_space_data_semantic_remaining_00101d08_00101f34_model_fields_0((Sint32*)&bounded_golem_child_01_chunk_model_vertices, bounded_golem_child_01_chunk_polygon_list)
};

NJS_CNK_OBJECT bounded_golem_child_chunk_object_01 = {
#include "assets/stg44D/bounded_golem_child_chunk_object_01.inc"
    bounded_golem_child_chunk_object_01_fields_0(&bounded_golem_child_01_chunk_model, &bounded_golem_child_01_child_chunk_object, NULL)
};

#include "assets/stg44D/mad_space_golem_child_polygon_streams.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 mad_space_golem_child_variant_mesh_model_polygons[112];

/* Original stg44D .data0x102338: polygons */
Sint16 mad_space_golem_child_variant_mesh_model_polygons[112] = {
ASSET_mad_space_golem_child_variant_mesh_model_polygons
};

#include "assets/stg44D/golem_child_variant_m_polygon_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
size_assert(CnkNormalStream11, 276);

extern Sint16 mad_space_golem_child_variant_mesh_model_polygons[112];
extern CnkNormalStream11 mad_space_golem_child_variant_mesh_vertices;
extern NJS_CNK_MODEL mad_space_golem_child_variant_mesh_model;
extern NJS_CNK_OBJECT mad_space_golem_child_variant_mesh_object;

CnkNormalStream11 mad_space_golem_child_variant_mesh_vertices = {
ASSET_mad_space_golem_child_variant_mesh_vertices
};

NJS_CNK_MODEL mad_space_golem_child_variant_mesh_model = {
#include "assets/stg44D/mad_space_golem_child_variant_mesh_model.inc"
    mad_space_golem_child_variant_mesh_model_fields_0((Sint32*)&mad_space_golem_child_variant_mesh_vertices, mad_space_golem_child_variant_mesh_model_polygons)
};

NJS_CNK_OBJECT mad_space_golem_child_variant_mesh_object = {
#include "assets/stg44D/mad_space_golem_child_variant_mesh_object.inc"
    mad_space_golem_child_variant_mesh_object_fields_0(&mad_space_golem_child_variant_mesh_model, NULL, NULL)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 mad_space_golem_child_model_variants_polygons_01[114] = {
ASSET_mad_space_golem_child_model_variants_polygons_01
};

#include "assets/stg44D/golem_child_model_var.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[9];
    Uint32 end;
} CnkNormalStream9;
size_assert(CnkNormalStream9, 228);

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[52];
    Uint32 end;
} CnkNormalStream52;
size_assert(CnkNormalStream52, 1260);

extern NJS_CNK_OBJECT mad_space_golem_child_variant_mesh_object;
extern Sint16 mad_space_golem_child_model_variants_polygons_01[114];
extern CnkNormalStream9 mad_space_golem_child_model_variants_vertices_01;
extern NJS_CNK_MODEL mad_space_golem_child_model_variants_01_model;
extern NJS_CNK_OBJECT mad_space_golem_child_model_variants_object_01;
extern Sint16 mad_space_golem_child_model_variants_polygons_02[420];
extern CnkNormalStream52 mad_space_golem_child_model_variants_vertices_02;
extern NJS_CNK_MODEL mad_space_golem_child_model_variants_02_model;
extern NJS_CNK_OBJECT mad_space_golem_child_model_variants_object_02;

CnkNormalStream9 mad_space_golem_child_model_variants_vertices_01 = {
ASSET_mad_space_golem_child_model_variants_vertices_01
};

NJS_CNK_MODEL mad_space_golem_child_model_variants_01_model = {
#include "assets/stg44D/mad_space_golem_child_model_variants_01_model.inc"
    mad_space_golem_child_model_variants_01_model_fields_0((Sint32*)&mad_space_golem_child_model_variants_vertices_01, mad_space_golem_child_model_variants_polygons_01)
};

NJS_CNK_OBJECT mad_space_golem_child_model_variants_object_01 = {
#include "assets/stg44D/mad_space_golem_child_model_variants_object_01.inc"
    mad_space_golem_child_model_variants_object_01_fields_0(&mad_space_golem_child_model_variants_01_model, NULL, &mad_space_golem_child_variant_mesh_object)
};

Sint16 mad_space_golem_child_model_variants_polygons_02[420] = {
ASSET_mad_space_golem_child_model_variants_polygons_02
};

CnkNormalStream52 mad_space_golem_child_model_variants_vertices_02 = {
ASSET_mad_space_golem_child_model_variants_vertices_02
};

NJS_CNK_MODEL mad_space_golem_child_model_variants_02_model = {
#include "assets/stg44D/mad_space_golem_child_model_variants_02_model.inc"
    mad_space_golem_child_model_variants_02_model_fields_0((Sint32*)&mad_space_golem_child_model_variants_vertices_02, mad_space_golem_child_model_variants_polygons_02)
};

NJS_CNK_OBJECT mad_space_golem_child_model_variants_object_02 = {
#include "assets/stg44D/mad_space_golem_child_model_variants_object_02.inc"
    mad_space_golem_child_model_variants_object_02_fields_0(&mad_space_golem_child_model_variants_02_model, NULL, &mad_space_golem_child_model_variants_object_01)
};

#include "assets/stg44D/golem_child_spawn_transforms_part_03.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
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
#define CNK_COMMAND_ALIGN 0
extern Sint16 bounded_golem_child_02_chunk_polygon_list[278];

/* Original stg44D .data0x103018: polygons */
Sint16 bounded_golem_child_02_chunk_polygon_list[278] = {
ASSET_golem_child_spawn_transforms_part_03_polygon_stream
};

size_assert(CnkNormalStream39, 948);

extern NJS_CNK_OBJECT bounded_golem_child_chunk_object_02;
extern NJS_CNK_OBJECT mad_space_golem_child_model_variants_object_02;
extern CnkNormalStream39 bounded_golem_child_02_chunk_model_vertices;
extern NJS_CNK_MODEL bounded_golem_child_02_chunk_model;

CnkNormalStream39 bounded_golem_child_02_chunk_model_vertices = {
ASSET_golem_child_spawn_transforms_part_03_vertex_stream
};

NJS_CNK_MODEL bounded_golem_child_02_chunk_model = {
#include "assets/stg44D/mad_space_data_semantic_remaining_00103018_00103244_model.inc"
    mad_space_data_semantic_remaining_00103018_00103244_model_fields_0((Sint32*)&bounded_golem_child_02_chunk_model_vertices, bounded_golem_child_02_chunk_polygon_list)
};

NJS_CNK_OBJECT bounded_golem_child_chunk_object_02 = {
#include "assets/stg44D/bounded_golem_child_chunk_object_02.inc"
    bounded_golem_child_chunk_object_02_fields_0(&bounded_golem_child_02_chunk_model, &mad_space_golem_child_model_variants_object_02, NULL)
};

#include "assets/stg44D/bounded_golem_child_d.inc"

#include <samt/core.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <samt/ninja/njchunk.h>
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

/* Real SDK CCL_INFO arrays; exact Original pointer/count argument evidence. Unobserved public records retain explicit semantic TODOs. */



CCL_INFO bounded_golem_child_collision_shapes_01[8] = {
ASSET_bounded_golem_child_collision_shapes_01
};

/* Actual NULL-terminated Chunk model banks consumed by the Original fragment creator. */



extern NJS_CNK_MODEL mad_space_scene_341_model;

extern NJS_CNK_MODEL mad_space_scene_342_model;

extern NJS_CNK_MODEL mad_space_bounded_golem_child_01_child_chunk_object_model;

extern NJS_CNK_MODEL bounded_golem_child_01_chunk_model;

extern NJS_CNK_MODEL mad_space_golem_child_variant_mesh_model;

extern NJS_CNK_MODEL mad_space_golem_child_model_variants_01_model;

extern NJS_CNK_MODEL mad_space_golem_child_model_variants_02_model;

extern NJS_CNK_MODEL bounded_golem_child_02_chunk_model;

NJS_CNK_MODEL *bounded_golem_child_chunk_model_pointers_01[5] = {
#include "assets/stg44D/bounded_golem_child_chunk_model_pointers_01.inc"
    bounded_golem_child_chunk_model_pointers_01_fields_0(&mad_space_scene_341_model, &mad_space_scene_342_model, &mad_space_bounded_golem_child_01_child_chunk_object_model, &bounded_golem_child_01_chunk_model),
};

NJS_CNK_MODEL *bounded_golem_child_chunk_model_pointers_02[5] = {
#include "assets/stg44D/bounded_golem_child_chunk_model_pointers_02.inc"
    bounded_golem_child_chunk_model_pointers_02_fields_0(&mad_space_golem_child_variant_mesh_model, &mad_space_golem_child_model_variants_01_model, &mad_space_golem_child_model_variants_02_model, &bounded_golem_child_02_chunk_model),
};

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */



typedef char VerifyCollisionSize[sizeof(CCL_INFO)==48?1:-1];

typedef char VerifyCollisionForm[offsetof(CCL_INFO,form)==1?1:-1];

typedef char VerifyCollisionAttr[offsetof(CCL_INFO,attr)==4?1:-1];

typedef char VerifyCollisionCenter[offsetof(CCL_INFO,center)==8?1:-1];

typedef char VerifyCollisionDimension[offsetof(CCL_INFO,a)==20?1:-1];

typedef char VerifyCollisionAngles[offsetof(CCL_INFO,angx)==36?1:-1];

CCL_INFO bounded_golem_child_collision_shapes_02[2] = {
ASSET_bounded_golem_child_collision_shapes_02
};

#include "assets/stg44D/golem_child_contact_p.inc"

#include "samt/core.h"

#include "samt/ninja/njcommon.h"

u32 bounded_golem_child_unsigned_word =
ASSET_bounded_golem_child_unsigned_word
;

NJS_VECTOR AkahigeChildSpawnPositions[6] = {
ASSET_MadSpaceGolemChildContactPositionsVectors
};

Angle AkahigeChildSpawnAngles[6] = {
ASSET_MadSpaceGolemChildContactPositionsAngles
};

#include "samt/core.h"

char bounded_golem_child_e_akahigetex_name[13] __attribute__((aligned(4))) = "E_AKAHIGETEX";

char bounded_golem_child_man_tex_name[7] __attribute__((aligned(4))) = "ManTex";
