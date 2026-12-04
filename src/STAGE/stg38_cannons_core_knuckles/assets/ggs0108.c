#include "assets/stg18D/ggs0107.inc"
#include "sa2b_types.h"

/* Original stg18D .data0x1429B0: polygons */
Sint16 kyokoRootPolygonCommands[304] = {
ASSET_lbl_18_data_1429B0
};

#include "src/OBJECT/shared/assets/enemy/kyoko/kyoko_model_parts.inc"

#include "assets/stg38D/ggs0108_vertex_streams.inc"

#include "src/OBJECT/shared/assets/ggs0108.inc"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44,1068);

extern NJS_CNK_OBJECT final_rush_kyoko_model_parts_object_03;
extern CnkNormalStream44 cannons_core_knuckles_ggs0108_vertices;
extern NJS_CNK_MODEL cannons_core_knuckles_ggs0108_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_ggs0108_object;

CnkNormalStream44 cannons_core_knuckles_ggs0108_vertices = {
ASSET_cannons_core_knuckles_ggs0108_vertices
};

NJS_CNK_MODEL cannons_core_knuckles_ggs0108_model = {
#include "assets/stg38D/cannons_core_knuckles_ggs0108_model.inc"
    cannons_core_knuckles_ggs0108_model_fields_0((Sint32 *)&cannons_core_knuckles_ggs0108_vertices, dry_lagoon_ggs0108_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT cannons_core_knuckles_ggs0108_object = {
#include "assets/stg38D/cannons_core_knuckles_ggs0108_object.inc"
    cannons_core_knuckles_ggs0108_object_fields_0(&cannons_core_knuckles_ggs0108_model, NULL, &final_rush_kyoko_model_parts_object_03)
};

#include "assets/stg38D/ggs0109_vertex_streams.inc"

#include "src/OBJECT/shared/assets/ggs0109.inc"


size_assert(CnkNormalStream44,1068);

extern NJS_CNK_OBJECT cannons_core_knuckles_ggs0108_object;
extern CnkNormalStream44 cannons_core_knuckles_ggs0109_vertices;
extern NJS_CNK_MODEL cannons_core_knuckles_ggs0109_model;
extern NJS_CNK_OBJECT cannons_core_knuckles_ggs0109_object;

CnkNormalStream44 cannons_core_knuckles_ggs0109_vertices = {
ASSET_cannons_core_knuckles_ggs0109_vertices
};

NJS_CNK_MODEL cannons_core_knuckles_ggs0109_model = {
#include "assets/stg38D/cannons_core_knuckles_ggs0109_model.inc"
    cannons_core_knuckles_ggs0109_model_fields_0((Sint32 *)&cannons_core_knuckles_ggs0109_vertices, dry_lagoon_ggs0109_chunk_object_model_polygon_list)
};

NJS_CNK_OBJECT cannons_core_knuckles_ggs0109_object = {
#include "assets/stg38D/cannons_core_knuckles_ggs0109_object.inc"
    cannons_core_knuckles_ggs0109_object_fields_0(&cannons_core_knuckles_ggs0109_model, NULL, &cannons_core_knuckles_ggs0108_object)
};

#include "assets/stg38D/dgg0096.inc"

#include "src/OBJECT/shared/assets/dgg0096.inc"

extern NJS_CNK_OBJECT cannons_core_knuckles_ggs0109_object;

struct Dgg96NormalVertices12 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[12];
    Uint32 end;
} cannons_core_knuckles_dgg0096_model_vertices = {
ASSET_cannons_core_knuckles_dgg0096_model_vertices
};

NJS_CNK_MODEL cannons_core_knuckles_dgg0096_model = {
#include "assets/stg38D/cannons_core_knuckles_dgg0096_model.inc"
    cannons_core_knuckles_dgg0096_model_fields_0((Sint32 *)&cannons_core_knuckles_dgg0096_model_vertices, (Sint16 *)&metal_harbor_dgg0096_chunk_object_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_dgg0096_object = {
#include "assets/stg38D/cannons_core_knuckles_dgg0096_object.inc"
    cannons_core_knuckles_dgg0096_object_fields_0(&cannons_core_knuckles_dgg0096_model, &cannons_core_knuckles_ggs0109_object, NULL)
};

#include "assets/stg38D/ggc0153.inc"

#include "src/OBJECT/shared/assets/ggc0153.inc"

extern NJS_CNK_OBJECT cannons_core_knuckles_dgg0096_object;
extern NJS_CNK_OBJECT kyoko_enemy_chunk_object_03;

struct Ggc153NormalVertices21 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[21];
    Uint32 end;
} cannons_core_knuckles_ggc0153_model_vertices = {
ASSET_cannons_core_knuckles_ggc0153_model_vertices
};

NJS_CNK_MODEL cannons_core_knuckles_ggc0153_model = {
#include "assets/stg38D/cannons_core_knuckles_ggc0153_model.inc"
    cannons_core_knuckles_ggc0153_model_fields_0((Sint32 *)&cannons_core_knuckles_ggc0153_model_vertices, (Sint16 *)&final_rush_ggc0153_model_polygon_commands)
};

NJS_CNK_OBJECT cannons_core_knuckles_ggc0153_object = {
#include "assets/stg38D/cannons_core_knuckles_ggc0153_object.inc"
    cannons_core_knuckles_ggc0153_object_fields_0(&cannons_core_knuckles_ggc0153_model, &cannons_core_knuckles_dgg0096_object, &kyoko_enemy_chunk_object_03)
};

#include "assets/stg38D/cannons_core_knuckles.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
#include "OBJECT/chunk_weighted_vertex.h"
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
extern Sint16 cannons_core_knuckles_kyoko_linked_model_polygons[80];

/* Original stg38D .data0x12DE50: polygons */
Sint16 cannons_core_knuckles_kyoko_linked_model_polygons[80] = {
ASSET_cannons_core_knuckles_kyoko_linked_model_polygons
};

#include "assets/stg38D/kyoko_linked_model.inc"


extern Sint16 cannons_core_knuckles_kyoko_linked_model_polygons[];
extern NJS_CNK_OBJECT cannons_core_knuckles_ggc0153_object;

struct KyokoLinkedNormalVertices14 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[14];
    Uint32 end;
} cannons_core_knuckles_kyoko_linked_model_vertices = {
ASSET_cannons_core_knuckles_kyoko_linked_model_vertices
};
size_assert(struct KyokoLinkedNormalVertices14, 0x15C);

NJS_CNK_MODEL cannons_core_knuckles_kyoko_linked_model_model = {
#include "assets/stg38D/cannons_core_knuckles_kyoko_linked_model_model.inc"
    cannons_core_knuckles_kyoko_linked_model_model_fields_0((Sint32 *)&cannons_core_knuckles_kyoko_linked_model_vertices, cannons_core_knuckles_kyoko_linked_model_polygons)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_04 = {
#include "assets/stg38D/kyoko_enemy_chunk_object_04.inc"
    kyoko_enemy_chunk_object_04_fields_0(&cannons_core_knuckles_kyoko_linked_model_model, NULL, &cannons_core_knuckles_ggc0153_object)
};

#include "samt/sonic/uvcng.h"

typedef struct {
    Uint16 index;
    NJS_TEX uv;
} ChunkTexVertex;
size_assert(ChunkTexVertex, 6);

typedef struct {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalVertexList42;
size_assert(CnkNormalVertexList42, 1020);

struct {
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
            ChunkTexVertex vertices[4];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[14];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip5;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip6;
    } strips0;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
    } material11;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture12;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[14];
        } strip0;
    } strips1;
    struct {
        Uint16 command;
        Uint16 size;
        Uint32 diffuse;
        Uint32 specular;
    } material16;
    struct {
        Uint16 command;
        Uint16 texture;
    } texture17;
    struct {
        Uint32 header;
        Uint16 count;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip0;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip1;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip2;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip3;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip4;
        struct {
            Sint16 length;
            ChunkTexVertex vertices[4];
        } strip5;
    } strips2;
    Uint16 end;
} cannons_core_knuckles_kyoko_enemy_chunk_model_polygon_stream = {
ASSET_lbl_38_data_12E09C
};

/* SDK graphs and editable typed vertex geometry. Polygon streams stay original. */

CnkNormalVertexList42 cannons_core_knuckles_kyoko_linked_model_cnk_normal_vertex_list42 = {
ASSET_cannons_core_knuckles_kyoko_linked_model_cnk_normal_vertex_list42
};

NJS_CNK_MODEL kyoko_enemy_chunk_model = {
#include "assets/stg38D/kyoko_enemy_chunk_model.inc"
    kyoko_enemy_chunk_model_fields_0((Sint32*)&cannons_core_knuckles_kyoko_linked_model_cnk_normal_vertex_list42, (Sint16 *)&cannons_core_knuckles_kyoko_enemy_chunk_model_polygon_stream)
};

NJS_CNK_OBJECT kyoko_enemy_chunk_object_05 = {
#include "assets/stg38D/kyoko_enemy_chunk_object_05.inc"
    kyoko_enemy_chunk_object_05_fields_0(&kyoko_enemy_chunk_model, &kyoko_enemy_chunk_object_04, 0)
};

typedef struct {
    Sint16 stripCount;
    Sint16 stride;
    struct {
        Sint16 polygonOffset;
        Sint16 vertexCount;
        NJS_TEX vertices[14];
    } strip;
} ShoukoUvProgram;
size_assert(ShoukoUvProgram, 64);
size_assert(UVCHANGEINFO, 36);

ShoukoUvProgram cannons_core_knuckles_kyoko_linked_model_shouko_uv_program = {
ASSET_cannons_core_knuckles_kyoko_linked_model_shouko_uv_program
};

UVCHANGEINFO kyoko_enemy_bytes = {
#include "assets/stg38D/kyoko_enemy_bytes.inc"
    kyoko_enemy_bytes_fields_0(NULL, (Sint16 *)&cannons_core_knuckles_kyoko_linked_model_shouko_uv_program, NULL, NULL, NULL)
};

char cannons_core_knuckles_kyoko_linked_model_enemy2_texture_name[7] __attribute__((aligned(4))) = "enemy2";
char cannons_core_knuckles_kyoko_linked_model_enemy_01_texture_name[9] __attribute__((aligned(4))) = "enemy_01";
char cannons_core_knuckles_kyoko_linked_model_gun01_texture_name[6] __attribute__((aligned(4))) = "gun01";
char cannons_core_knuckles_kyoko_linked_model_gun_logo001_texture_name[12] __attribute__((aligned(4))) = "gun_logo001";
char cannons_core_knuckles_kyoko_linked_model_gun_num04_texture_name[10] __attribute__((aligned(4))) = "gun_num04";
char cannons_core_knuckles_kyoko_linked_model_enemy7_texture_name[7] __attribute__((aligned(4))) = "enemy7";

NJS_TEXNAME cannons_core_knuckles_kyoko_linked_model_texture_names[6] = {
#include "assets/stg38D/cannons_core_knuckles_kyoko_linked_model_texture_names.inc"
    { cannons_core_knuckles_kyoko_linked_model_texture_names_fields_0(cannons_core_knuckles_kyoko_linked_model_enemy2_texture_name) },
    { cannons_core_knuckles_kyoko_linked_model_texture_names_fields_1(cannons_core_knuckles_kyoko_linked_model_enemy_01_texture_name) },
    { cannons_core_knuckles_kyoko_linked_model_texture_names_fields_2(cannons_core_knuckles_kyoko_linked_model_gun01_texture_name) },
    { cannons_core_knuckles_kyoko_linked_model_texture_names_fields_3(cannons_core_knuckles_kyoko_linked_model_gun_logo001_texture_name) },
    { cannons_core_knuckles_kyoko_linked_model_texture_names_fields_4(cannons_core_knuckles_kyoko_linked_model_gun_num04_texture_name) },
    { cannons_core_knuckles_kyoko_linked_model_texture_names_fields_5(cannons_core_knuckles_kyoko_linked_model_enemy7_texture_name) },
};

NJS_TEXLIST kyoko_enemy_texture_list = {
#include "assets/stg38D/kyoko_enemy_texture_list.inc"
    kyoko_enemy_texture_list_fields_0(cannons_core_knuckles_kyoko_linked_model_texture_names)
};

NJS_MKEY_F cannons_core_knuckles_kyoko_linked_model_vector_keys_01[2] = {
ASSET_cannons_core_knuckles_kyoko_linked_model_vector_keys_01
};

NJS_MKEY_F cannons_core_knuckles_kyoko_linked_model_vector_keys_02[2] = {
ASSET_cannons_core_knuckles_kyoko_linked_model_vector_keys_02
};

NJS_MDATA2 cannons_core_knuckles_kyoko_linked_model_motion_tracks[12] = {
#include "assets/stg38D/cannons_core_knuckles_kyoko_linked_model_motion_tracks.inc"
    { cannons_core_knuckles_kyoko_linked_model_motion_tracks_fields_0(cannons_core_knuckles_kyoko_linked_model_vector_keys_01, NULL) },
    { cannons_core_knuckles_kyoko_linked_model_motion_tracks_fields_1(NULL, NULL) },
    { cannons_core_knuckles_kyoko_linked_model_motion_tracks_fields_2(NULL, NULL) },
    { cannons_core_knuckles_kyoko_linked_model_motion_tracks_fields_3(cannons_core_knuckles_kyoko_linked_model_vector_keys_02, NULL) },
    { cannons_core_knuckles_kyoko_linked_model_motion_tracks_fields_4(NULL, NULL) },
    { cannons_core_knuckles_kyoko_linked_model_motion_tracks_fields_5(NULL, NULL) },
    { cannons_core_knuckles_kyoko_linked_model_motion_tracks_fields_6(NULL, NULL) },
    { cannons_core_knuckles_kyoko_linked_model_motion_tracks_fields_7(NULL, NULL) },
    { cannons_core_knuckles_kyoko_linked_model_motion_tracks_fields_8(NULL, NULL) },
    { cannons_core_knuckles_kyoko_linked_model_motion_tracks_fields_9(NULL, NULL) },
    { cannons_core_knuckles_kyoko_linked_model_motion_tracks_fields_10(NULL, NULL) },
    { cannons_core_knuckles_kyoko_linked_model_motion_tracks_fields_11(NULL, NULL) },
};

NJS_MOTION cannons_core_knuckles_kyoko_linked_model_motion = {
#include "assets/stg38D/cannons_core_knuckles_kyoko_linked_model_motion.inc"
    cannons_core_knuckles_kyoko_linked_model_motion_fields_0(cannons_core_knuckles_kyoko_linked_model_motion_tracks)
};

#include "assets/stg38D/kyoko_enemy_collision.inc"

#include "src/OBJECT/shared/assets/enemy/kyoko/kyoko_motion_angle_keys.inc"

#include "OBJECT/enemy_motion_entry_gc.h"

#include "samt/sonic/c_colli/ccl_info.h"

CCL_INFO kyoko_enemy_collision_shapes[4] = {
ASSET_kyoko_enemy_collision_shapes
};

extern NJS_CNK_MODEL final_rush_kyoko_model_parts_01_model;
extern NJS_CNK_MODEL final_rush_kyoko_model_parts_02_model;
extern NJS_CNK_MODEL final_rush_kyoko_model_parts_03_model;
extern NJS_CNK_MODEL cannons_core_knuckles_ggs0108_model;
extern NJS_CNK_MODEL cannons_core_knuckles_ggs0109_model;
extern NJS_CNK_MODEL cannons_core_knuckles_dgg0096_model;
extern NJS_CNK_MODEL cannons_core_knuckles_ggc0153_model;
extern NJS_CNK_MODEL cannons_core_knuckles_kyoko_linked_model_model;
extern NJS_CNK_MODEL kyoko_enemy_chunk_model;
extern NJS_CNK_MODEL final_rush_kyoko_model_parts_model_04;
extern NJS_CNK_MODEL final_rush_kyoko_model_parts_model_03;
extern NJS_CNK_MODEL final_rush_kyoko_model_parts_model_02;

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_01[10] = {
#include "assets/stg38D/kyoko_enemy_chunk_model_pointers_01.inc"
    kyoko_enemy_chunk_model_pointers_01_fields_0(&final_rush_kyoko_model_parts_01_model, &final_rush_kyoko_model_parts_02_model, &final_rush_kyoko_model_parts_03_model, &cannons_core_knuckles_ggs0108_model, &cannons_core_knuckles_ggs0109_model, &cannons_core_knuckles_dgg0096_model, &cannons_core_knuckles_ggc0153_model, &cannons_core_knuckles_kyoko_linked_model_model, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_02[11] = {
#include "assets/stg38D/kyoko_enemy_chunk_model_pointers_02.inc"
    kyoko_enemy_chunk_model_pointers_02_fields_0(&final_rush_kyoko_model_parts_01_model, &final_rush_kyoko_model_parts_model_04, &final_rush_kyoko_model_parts_02_model, &final_rush_kyoko_model_parts_03_model, &cannons_core_knuckles_ggs0108_model, &cannons_core_knuckles_ggs0109_model, &cannons_core_knuckles_dgg0096_model, &cannons_core_knuckles_ggc0153_model, &cannons_core_knuckles_kyoko_linked_model_model, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_03[11] = {
#include "assets/stg38D/kyoko_enemy_chunk_model_pointers_03.inc"
    kyoko_enemy_chunk_model_pointers_03_fields_0(&final_rush_kyoko_model_parts_01_model, &final_rush_kyoko_model_parts_model_03, &final_rush_kyoko_model_parts_02_model, &final_rush_kyoko_model_parts_03_model, &cannons_core_knuckles_ggs0108_model, &cannons_core_knuckles_ggs0109_model, &cannons_core_knuckles_dgg0096_model, &cannons_core_knuckles_ggc0153_model, &cannons_core_knuckles_kyoko_linked_model_model, &kyoko_enemy_chunk_model),
};

NJS_CNK_MODEL *kyoko_enemy_chunk_model_pointers_04[11] = {
#include "assets/stg38D/kyoko_enemy_chunk_model_pointers_04.inc"
    kyoko_enemy_chunk_model_pointers_04_fields_0(&final_rush_kyoko_model_parts_01_model, &final_rush_kyoko_model_parts_model_02, &final_rush_kyoko_model_parts_02_model, &final_rush_kyoko_model_parts_03_model, &cannons_core_knuckles_ggs0108_model, &cannons_core_knuckles_ggs0109_model, &cannons_core_knuckles_dgg0096_model, &cannons_core_knuckles_ggc0153_model, &cannons_core_knuckles_kyoko_linked_model_model, &kyoko_enemy_chunk_model),
};

extern NJS_MOTION cannons_core_knuckles_kyoko_linked_model_motion;




GC_GolemMotionEntry kyoko_enemy_resource_descriptor[9] = {
#include "assets/stg38D/kyoko_enemy_resource_descriptor.inc"
    { kyoko_enemy_resource_descriptor_fields_0(&cannons_core_knuckles_kyoko_linked_model_motion) },
    { kyoko_enemy_resource_descriptor_fields_1(&KyokoEnemyMotionSlot1) },
    { kyoko_enemy_resource_descriptor_fields_2(&KyokoEnemyMotionSlot1) },
    { kyoko_enemy_resource_descriptor_fields_3(&cannons_core_knuckles_kyoko_linked_model_motion) },
    { kyoko_enemy_resource_descriptor_fields_4(&cannons_core_knuckles_kyoko_linked_model_motion) },
    { kyoko_enemy_resource_descriptor_fields_5(&cannons_core_knuckles_kyoko_linked_model_motion) },
    { kyoko_enemy_resource_descriptor_fields_6(&KyokoEnemyMotionSlot6) },
    { kyoko_enemy_resource_descriptor_fields_7(&KyokoEnemyMotionSlot7) },
    { kyoko_enemy_resource_descriptor_fields_8(&KyokoEnemyMotionSlot6) },
};
