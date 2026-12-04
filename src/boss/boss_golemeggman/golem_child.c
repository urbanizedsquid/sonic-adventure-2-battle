
#include "assets/Boss_GolemED/golem_child.inc"

char egg_golem_eggman_enemy6_label[7] __attribute__((aligned(4))) = "enemy6";
char egg_golem_eggman_enemy7_label[7] __attribute__((aligned(4))) = "enemy7";

#include "assets/Boss_GolemED/composite_enemy_part_02.inc"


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

#define __cdecl
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"

extern Angle egg_golem_eggman_bounded_child_spawner_angles[9];
extern NJS_VECTOR egg_golem_eggman_bounded_child_spawner_vectors[9];
extern task *enemy_shouko_task_pointer ;
extern NJS_TEXLIST enemy_shouko_texture_list ;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
typedef char CheckSize_CnkNormalStream14[(sizeof(CnkNormalStream14)==348)?1:-1];
extern char egg_golem_eggman_enemy6_label[7];
extern char egg_golem_eggman_enemy7_label[7];
extern char egg_golem_eggman_enemy2_label_4[7];
extern char egg_golem_eggman_enemy_01_label_4[9];
extern char egg_golem_eggman_gun_logo001_label_4[12];
extern char GunNum05TextureName[10];
extern NJS_TEXNAME egg_golem_eggman_composite_enemy_texture_model_texture_names[6];
extern NJS_TEXLIST golem_child_texture_list;
extern Sint16 egg_golem_eggman_composite_enemy_texture_model_signed_halfwords[128];
extern CnkNormalStream14 egg_golem_eggman_composite_enemy_texture_model_vertex_commands;
extern NJS_CNK_MODEL golem_child_chunk_model;

char egg_golem_eggman_enemy2_label_4[7] __attribute__((aligned(4))) = "enemy2";

char egg_golem_eggman_enemy_01_label_4[9] __attribute__((aligned(4))) = "enemy_01";

char egg_golem_eggman_gun_logo001_label_4[12] __attribute__((aligned(4))) = "gun_logo001";

char GunNum05TextureName[10] __attribute__((aligned(4))) = "gun_num05";

NJS_TEXNAME egg_golem_eggman_composite_enemy_texture_model_texture_names[6] = {
    { egg_golem_eggman_enemy6_label, 0x0u, 0x0u },
    { egg_golem_eggman_enemy7_label, 0x0u, 0x0u },
    { egg_golem_eggman_enemy2_label_4, 0x0u, 0x0u },
    { egg_golem_eggman_enemy_01_label_4, 0x0u, 0x0u },
    { egg_golem_eggman_gun_logo001_label_4, 0x0u, 0x0u },
    { GunNum05TextureName, 0x0u, 0x0u }
};

NJS_TEXLIST golem_child_texture_list = {
#include "assets/Boss_GolemED/golem_child_texture_list.inc"
    golem_child_texture_list_fields_0(egg_golem_eggman_composite_enemy_texture_model_texture_names)
};

Sint16 egg_golem_eggman_composite_enemy_texture_model_signed_halfwords[128] = {
ASSET_egg_golem_eggman_composite_enemy_texture_model_signed_halfwords
};

CnkNormalStream14 egg_golem_eggman_composite_enemy_texture_model_vertex_commands = {
ASSET_egg_golem_eggman_composite_enemy_texture_model_vertex_commands
};

NJS_CNK_MODEL golem_child_chunk_model = {
#include "assets/Boss_GolemED/golem_child_chunk_model.inc"
    golem_child_chunk_model_fields_0((Sint32*)&egg_golem_eggman_composite_enemy_texture_model_vertex_commands, egg_golem_eggman_composite_enemy_texture_model_signed_halfwords)
};

#include <common/golem_child.h>

task *golem_child_task_pointer;
s8 golem_child_signed_bytes_state;

/* Use the shared Golem child model hierarchy and UV bindings. */







#include "assets/stg30D/golem_child_uv_models.inc"

#include <OBJECT/golem_child_geometry.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/sonic/uvcng.h"

size_assert(CnkStripUVIndex, 6);

#define CNK_POLY_HEADER(op, flags, words) ((((Uint32)((op) | (flags))) << 16) | (words))

typedef struct {
    Sint16 strip_count;
    Sint16 frame_count;
    Sint16 polygon_offset;
    Sint16 vertex_count;
    NJS_TEX keys[14];
} GolemChildUVProgram;
size_assert(GolemChildUVProgram, 0x40);

GolemChildUVProgram final_rush_golem_child_uv_models_uv_program = {
ASSET_final_rush_golem_child_uv_models_uv_program
};

UVCHANGEINFO golem_child_resource_descriptor = {
#include "assets/stg30D/golem_child_resource_descriptor.inc"
    golem_child_resource_descriptor_fields_0(NULL, (Sint16 *)&final_rush_golem_child_uv_models_uv_program, NULL, NULL, NULL)
};

struct GolemChildUv1UvStrips56 {
    struct {
        Uint32 header;
        NJS_COLOR diffuse;
        NJS_COLOR ambient;
        NJS_COLOR specular;
    } material_0;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_1;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_4;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_5;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_6;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_7;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_8;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_9;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_10;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_11;
    } strips_2;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_3;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_4;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_5;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_6;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_7;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_8;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_9;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_10;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_11;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_12;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_13;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_14;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_15;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_16;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_17;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_18;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_19;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_20;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_21;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_22;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_23;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_24;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_25;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_26;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_27;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_28;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_29;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_30;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_31;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_32;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_33;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_34;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_35;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[6];
        } strip_36;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_37;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_38;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_39;
    } strips_4;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_5;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_3;
    } strips_6;
    Uint16 end;
} shared_golem_child_uv_polygons_1 = {
ASSET_shared_golem_child_uv_polygons_1
};

struct GolemChildUv1NormalVertices67 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[67];
    Uint32 end;
} shared_golem_child_uv_vertices_1 = {
ASSET_shared_golem_child_uv_vertices_1
};

NJS_CNK_MODEL egg_golem_eggman_golem_child_uv_models_chunk_models_1 = {
#include "assets/stg30D/final_rush_golem_child_uv_models_model_01.inc"
    final_rush_golem_child_uv_models_model_01_fields_0((Sint32 *)&shared_golem_child_uv_vertices_1, (Sint16 *)&shared_golem_child_uv_polygons_1)
};

NJS_CNK_OBJECT final_rush_golem_child_uv_models_object_01 = {
#include "assets/stg30D/final_rush_golem_child_uv_models_object_01.inc"
    final_rush_golem_child_uv_models_object_01_fields_0(&egg_golem_eggman_golem_child_uv_models_chunk_models_1, NULL, NULL)
};

struct GolemChildUv2UvStrips9 {
    struct {
        Uint32 header;
        NJS_COLOR diffuse;
        NJS_COLOR ambient;
        NJS_COLOR specular;
    } material_0;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_1;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_2;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_3;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_4;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_5;
    } strips_2;
    struct {
        Uint16 opcode;
        Uint16 texture;
    } texture_3;
    struct {
        Uint32 header;
        Uint16 strip_count;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_0;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[3];
        } strip_1;
        struct {
            Sint16 length;
            CnkStripUVIndex vertices[4];
        } strip_2;
    } strips_4;
    Uint16 end;
} shared_golem_child_uv_polygons_2 = {
ASSET_shared_golem_child_uv_polygons_2
};

struct GolemChildUv2NormalVertices11 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[11];
    Uint32 end;
} shared_golem_child_uv_vertices_2 = {
ASSET_shared_golem_child_uv_vertices_2
};

NJS_CNK_MODEL egg_golem_eggman_golem_child_uv_models_chunk_models_2 = {
#include "assets/stg30D/final_rush_golem_child_uv_models_model_02.inc"
    final_rush_golem_child_uv_models_model_02_fields_0((Sint32 *)&shared_golem_child_uv_vertices_2, (Sint16 *)&shared_golem_child_uv_polygons_2)
};

NJS_CNK_OBJECT final_rush_golem_child_uv_models_object_02 = {
#include "assets/stg30D/final_rush_golem_child_uv_models_object_02.inc"
    final_rush_golem_child_uv_models_object_02_fields_0(&egg_golem_eggman_golem_child_uv_models_chunk_models_2, NULL, &final_rush_golem_child_uv_models_object_01)
};

size_assert(struct GolemChildUv1UvStrips56, 0x57C);
size_assert(struct GolemChildUv1NormalVertices67, 0x654);
size_assert(struct GolemChildUv2UvStrips9, 0xF0);
size_assert(struct GolemChildUv2NormalVertices11, 0x114);

/* Bind the secondary model to the preceding Golem child hierarchy. */

#include "assets/stg30D/golem_child_uv_model_third.inc"

#include "assets/stg35D/golem_child_polygon_streams.inc"

#include <OBJECT/golem_child_geometry.h>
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
extern Sint16 boss_golem_e_golem_child_data[114];

/* Original stg35D .data0x11BC68: polygons */
Sint16 boss_golem_e_golem_child_data[114] = {
ASSET_golem_child_polygon_streams
};

extern NJS_CNK_OBJECT final_rush_golem_child_uv_models_object_02;

struct GolemChildUvMeshThirdNormalVertices9 {
    Uint32 header;
    Uint16 vertex_count;
    Uint16 first_index;
    CnkNormalVertex vertices[9];
    Uint32 end;
} boss_golem_e_golem_child_data_2 = {
ASSET_golem_child_uv_model_third_vertex_stream

};

NJS_CNK_MODEL egg_golem_eggman_final_rush_golem_child_model = {
#include "assets/stg30D/final_rush_data_semantic_remaining_0011bc68_0011bd4c_model.inc"
    final_rush_data_semantic_remaining_0011bc68_0011bd4c_model_fields_0((Sint32 *)&boss_golem_e_golem_child_data_2, (Sint16 *)&boss_golem_e_golem_child_data)
};

NJS_CNK_OBJECT egg_golem_eggman_golem_child_secondary_model_chunk_objects = {
#include "assets/stg30D/final_rush_data_semantic_remaining_0011bc68_0011bd4c_object.inc"
    final_rush_data_semantic_remaining_0011bc68_0011bd4c_object_fields_0(&egg_golem_eggman_final_rush_golem_child_model, NULL, &final_rush_golem_child_uv_models_object_02)
};

#include "assets/Boss_GolemED/composite_enemy.inc"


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

#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
#include "OBJECT/chunk_normal_stream39.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[11];
    Uint32 end;
} CnkNormalStream11;
#include "OBJECT/golem_child_geometry.h"
#include "OBJECT/golem_child_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[42];
    Uint32 end;
} CnkNormalStream42;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[67];
    Uint32 end;
} CnkNormalStream67;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream11[(sizeof(CnkNormalStream11)==276)?1:-1];
typedef char CheckSize_CnkNormalStream32[(sizeof(CnkNormalStream32)==780)?1:-1];
typedef char CheckSize_CnkNormalStream42[(sizeof(CnkNormalStream42)==1020)?1:-1];
typedef char CheckSize_CnkNormalStream67[(sizeof(CnkNormalStream67)==1620)?1:-1];
extern NJS_CNK_OBJECT egg_golem_eggman_golem_child_secondary_model_chunk_objects;
extern Sint16 egg_golem_eggman_composite_enemy_models_chunk_model_1_polygons[304];
extern CnkNormalStream39 egg_golem_eggman_composite_enemy_models_chunk_model_1_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_model_1;
extern NJS_CNK_OBJECT golem_child_chunk_object_01;
extern Sint16 egg_golem_eggman_composite_enemy_models_chunk_object_1_model_polygons[120];
extern CnkNormalStream11 egg_golem_eggman_composite_enemy_models_chunk_object_1_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_1_model;
extern NJS_CNK_OBJECT egg_golem_eggman_composite_enemy_models_chunk_object_1;
extern Sint16 egg_golem_eggman_composite_enemy_models_chunk_object_2_model_polygons[114];
extern CnkNormalStream9 egg_golem_eggman_composite_enemy_models_chunk_object_2_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_2_model;
extern NJS_CNK_OBJECT egg_golem_eggman_composite_enemy_models_chunk_object_2;
extern Sint16 egg_golem_eggman_composite_enemy_models_chunk_object_3_model_polygons[420];
extern CnkNormalStream52 egg_golem_eggman_composite_enemy_models_chunk_object_3_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_3_model;
extern NJS_CNK_OBJECT egg_golem_eggman_composite_enemy_models_chunk_object_3;
extern Sint16 egg_golem_eggman_composite_enemy_models_chunk_model_5_polygons[304];
extern CnkNormalStream39 egg_golem_eggman_composite_enemy_models_chunk_model_5_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_model_5;
extern NJS_CNK_OBJECT golem_child_chunk_object_02;
extern Sint16 egg_golem_eggman_composite_enemy_models_chunk_object_4_model_polygons[120];
extern CnkNormalStream11 egg_golem_eggman_composite_enemy_models_chunk_object_4_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_4_model;
extern NJS_CNK_OBJECT egg_golem_eggman_composite_enemy_models_chunk_object_4;
extern Sint16 egg_golem_eggman_composite_enemy_models_chunk_object_5_model_polygons[298];
extern CnkNormalStream32 egg_golem_eggman_composite_enemy_models_chunk_object_5_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_5_model;
extern NJS_CNK_OBJECT egg_golem_eggman_composite_enemy_models_chunk_object_5;
extern Sint16 egg_golem_eggman_composite_enemy_models_chunk_object_6_model_polygons[420];
extern CnkNormalStream52 egg_golem_eggman_composite_enemy_models_chunk_object_6_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_6_model;
extern NJS_CNK_OBJECT egg_golem_eggman_composite_enemy_models_chunk_object_6;
extern Sint16 egg_golem_eggman_composite_enemy_models_chunk_model_9_polygons[304];
extern CnkNormalStream39 egg_golem_eggman_composite_enemy_models_chunk_model_9_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_model_9;
extern NJS_CNK_OBJECT golem_child_chunk_object_03;
extern Sint16 egg_golem_eggman_composite_enemy_models_chunk_object_7_model_polygons[388];
extern CnkNormalStream42 egg_golem_eggman_composite_enemy_models_chunk_object_7_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_7_model;
extern NJS_CNK_OBJECT egg_golem_eggman_composite_enemy_models_chunk_object_7;
extern Sint16 egg_golem_eggman_composite_enemy_models_chunk_object_8_model_polygons[702];
extern CnkNormalStream67 egg_golem_eggman_composite_enemy_models_chunk_object_8_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_8_model;
extern NJS_CNK_OBJECT egg_golem_eggman_composite_enemy_models_chunk_object_8;
extern Sint16 egg_golem_eggman_composite_enemy_models_chunk_object_9_model_polygons[120];
extern CnkNormalStream11 egg_golem_eggman_composite_enemy_models_chunk_object_9_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_9_model;
extern NJS_CNK_OBJECT egg_golem_eggman_composite_enemy_models_chunk_object_9;
extern Sint16 egg_golem_eggman_composite_enemy_models_chunk_object_10_model_polygons[114];
extern CnkNormalStream9 egg_golem_eggman_composite_enemy_models_chunk_object_10_model_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_10_model;
extern NJS_CNK_OBJECT egg_golem_eggman_composite_enemy_models_chunk_object_10;
extern Sint16 egg_golem_eggman_composite_enemy_models_chunk_model_14_polygons[304];
extern CnkNormalStream39 egg_golem_eggman_composite_enemy_models_chunk_model_14_vertices;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_model_14;
extern NJS_CNK_OBJECT golem_child_chunk_object_04;

Sint16 egg_golem_eggman_composite_enemy_models_chunk_model_1_polygons[304] = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_model_1_polygons
};

CnkNormalStream39 egg_golem_eggman_composite_enemy_models_chunk_model_1_vertices = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_model_1_vertices
};

NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_model_1 = {
#include "assets/Boss_GolemED/egg_golem_eggman_composite_enemy_models_chunk_model_1.inc"
    egg_golem_eggman_composite_enemy_models_chunk_model_1_fields_0((Sint32*)&egg_golem_eggman_composite_enemy_models_chunk_model_1_vertices, egg_golem_eggman_composite_enemy_models_chunk_model_1_polygons)
};

NJS_CNK_OBJECT golem_child_chunk_object_01 = {
#include "assets/Boss_GolemED/golem_child_chunk_object_01.inc"
    golem_child_chunk_object_01_fields_0(&egg_golem_eggman_composite_enemy_models_chunk_model_1, &egg_golem_eggman_golem_child_secondary_model_chunk_objects, NULL)
};

Sint16 egg_golem_eggman_composite_enemy_models_chunk_object_1_model_polygons[120] = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_object_1_model_polygons
};

CnkNormalStream11 egg_golem_eggman_composite_enemy_models_chunk_object_1_model_vertices = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_object_1_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_1_model = {
#include "assets/Boss_GolemED/egg/golem_eggman_composite_enemy_models_chunk_object_1_model.inc"
    golem_eggman_composite_enemy_models_chunk_object_1_model_fields_0((Sint32*)&egg_golem_eggman_composite_enemy_models_chunk_object_1_model_vertices, egg_golem_eggman_composite_enemy_models_chunk_object_1_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_composite_enemy_models_chunk_object_1 = {
#include "assets/Boss_GolemED/egg_golem_eggman_composite_enemy_models_chunk_object_1.inc"
    egg_golem_eggman_composite_enemy_models_chunk_object_1_fields_0(&egg_golem_eggman_composite_enemy_models_chunk_object_1_model, NULL, NULL)
};

Sint16 egg_golem_eggman_composite_enemy_models_chunk_object_2_model_polygons[114] = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_object_2_model_polygons
};

CnkNormalStream9 egg_golem_eggman_composite_enemy_models_chunk_object_2_model_vertices = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_object_2_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_2_model = {
#include "assets/Boss_GolemED/egg/golem_eggman_composite_enemy_models_chunk_object_2_model.inc"
    golem_eggman_composite_enemy_models_chunk_object_2_model_fields_0((Sint32*)&egg_golem_eggman_composite_enemy_models_chunk_object_2_model_vertices, egg_golem_eggman_composite_enemy_models_chunk_object_2_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_composite_enemy_models_chunk_object_2 = {
#include "assets/Boss_GolemED/egg_golem_eggman_composite_enemy_models_chunk_object_2.inc"
    egg_golem_eggman_composite_enemy_models_chunk_object_2_fields_0(&egg_golem_eggman_composite_enemy_models_chunk_object_2_model, NULL, &egg_golem_eggman_composite_enemy_models_chunk_object_1)
};

Sint16 egg_golem_eggman_composite_enemy_models_chunk_object_3_model_polygons[420] = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_object_3_model_polygons
};

CnkNormalStream52 egg_golem_eggman_composite_enemy_models_chunk_object_3_model_vertices = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_object_3_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_3_model = {
#include "assets/Boss_GolemED/egg/golem_eggman_composite_enemy_models_chunk_object_3_model.inc"
    golem_eggman_composite_enemy_models_chunk_object_3_model_fields_0((Sint32*)&egg_golem_eggman_composite_enemy_models_chunk_object_3_model_vertices, egg_golem_eggman_composite_enemy_models_chunk_object_3_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_composite_enemy_models_chunk_object_3 = {
#include "assets/Boss_GolemED/egg_golem_eggman_composite_enemy_models_chunk_object_3.inc"
    egg_golem_eggman_composite_enemy_models_chunk_object_3_fields_0(&egg_golem_eggman_composite_enemy_models_chunk_object_3_model, NULL, &egg_golem_eggman_composite_enemy_models_chunk_object_2)
};

Sint16 egg_golem_eggman_composite_enemy_models_chunk_model_5_polygons[304] = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_model_5_polygons
};

CnkNormalStream39 egg_golem_eggman_composite_enemy_models_chunk_model_5_vertices = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_model_5_vertices
};

NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_model_5 = {
#include "assets/Boss_GolemED/egg_golem_eggman_composite_enemy_models_chunk_model_5.inc"
    egg_golem_eggman_composite_enemy_models_chunk_model_5_fields_0((Sint32*)&egg_golem_eggman_composite_enemy_models_chunk_model_5_vertices, egg_golem_eggman_composite_enemy_models_chunk_model_5_polygons)
};

NJS_CNK_OBJECT golem_child_chunk_object_02 = {
#include "assets/Boss_GolemED/golem_child_chunk_object_02.inc"
    golem_child_chunk_object_02_fields_0(&egg_golem_eggman_composite_enemy_models_chunk_model_5, &egg_golem_eggman_composite_enemy_models_chunk_object_3, NULL)
};

Sint16 egg_golem_eggman_composite_enemy_models_chunk_object_4_model_polygons[120] = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_object_4_model_polygons
};

CnkNormalStream11 egg_golem_eggman_composite_enemy_models_chunk_object_4_model_vertices = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_object_4_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_4_model = {
#include "assets/Boss_GolemED/egg/golem_eggman_composite_enemy_models_chunk_object_4_model.inc"
    golem_eggman_composite_enemy_models_chunk_object_4_model_fields_0((Sint32*)&egg_golem_eggman_composite_enemy_models_chunk_object_4_model_vertices, egg_golem_eggman_composite_enemy_models_chunk_object_4_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_composite_enemy_models_chunk_object_4 = {
#include "assets/Boss_GolemED/egg_golem_eggman_composite_enemy_models_chunk_object_4.inc"
    egg_golem_eggman_composite_enemy_models_chunk_object_4_fields_0(&egg_golem_eggman_composite_enemy_models_chunk_object_4_model, NULL, NULL)
};

Sint16 egg_golem_eggman_composite_enemy_models_chunk_object_5_model_polygons[298] = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_object_5_model_polygons
};

CnkNormalStream32 egg_golem_eggman_composite_enemy_models_chunk_object_5_model_vertices = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_object_5_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_5_model = {
#include "assets/Boss_GolemED/egg/golem_eggman_composite_enemy_models_chunk_object_5_model.inc"
    golem_eggman_composite_enemy_models_chunk_object_5_model_fields_0((Sint32*)&egg_golem_eggman_composite_enemy_models_chunk_object_5_model_vertices, egg_golem_eggman_composite_enemy_models_chunk_object_5_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_composite_enemy_models_chunk_object_5 = {
#include "assets/Boss_GolemED/egg_golem_eggman_composite_enemy_models_chunk_object_5.inc"
    egg_golem_eggman_composite_enemy_models_chunk_object_5_fields_0(&egg_golem_eggman_composite_enemy_models_chunk_object_5_model, NULL, &egg_golem_eggman_composite_enemy_models_chunk_object_4)
};

Sint16 egg_golem_eggman_composite_enemy_models_chunk_object_6_model_polygons[420] = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_object_6_model_polygons
};

CnkNormalStream52 egg_golem_eggman_composite_enemy_models_chunk_object_6_model_vertices = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_object_6_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_6_model = {
#include "assets/Boss_GolemED/egg/golem_eggman_composite_enemy_models_chunk_object_6_model.inc"
    golem_eggman_composite_enemy_models_chunk_object_6_model_fields_0((Sint32*)&egg_golem_eggman_composite_enemy_models_chunk_object_6_model_vertices, egg_golem_eggman_composite_enemy_models_chunk_object_6_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_composite_enemy_models_chunk_object_6 = {
#include "assets/Boss_GolemED/egg_golem_eggman_composite_enemy_models_chunk_object_6.inc"
    egg_golem_eggman_composite_enemy_models_chunk_object_6_fields_0(&egg_golem_eggman_composite_enemy_models_chunk_object_6_model, NULL, &egg_golem_eggman_composite_enemy_models_chunk_object_5)
};

Sint16 egg_golem_eggman_composite_enemy_models_chunk_model_9_polygons[304] = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_model_9_polygons
};

CnkNormalStream39 egg_golem_eggman_composite_enemy_models_chunk_model_9_vertices = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_model_9_vertices
};

NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_model_9 = {
#include "assets/Boss_GolemED/egg_golem_eggman_composite_enemy_models_chunk_model_9.inc"
    egg_golem_eggman_composite_enemy_models_chunk_model_9_fields_0((Sint32*)&egg_golem_eggman_composite_enemy_models_chunk_model_9_vertices, egg_golem_eggman_composite_enemy_models_chunk_model_9_polygons)
};

NJS_CNK_OBJECT golem_child_chunk_object_03 = {
#include "assets/Boss_GolemED/golem_child_chunk_object_03.inc"
    golem_child_chunk_object_03_fields_0(&egg_golem_eggman_composite_enemy_models_chunk_model_9, &egg_golem_eggman_composite_enemy_models_chunk_object_6, NULL)
};

Sint16 egg_golem_eggman_composite_enemy_models_chunk_object_7_model_polygons[388] = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_object_7_model_polygons
};

CnkNormalStream42 egg_golem_eggman_composite_enemy_models_chunk_object_7_model_vertices = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_object_7_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_7_model = {
#include "assets/Boss_GolemED/egg/golem_eggman_composite_enemy_models_chunk_object_7_model.inc"
    golem_eggman_composite_enemy_models_chunk_object_7_model_fields_0((Sint32*)&egg_golem_eggman_composite_enemy_models_chunk_object_7_model_vertices, egg_golem_eggman_composite_enemy_models_chunk_object_7_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_composite_enemy_models_chunk_object_7 = {
#include "assets/Boss_GolemED/egg_golem_eggman_composite_enemy_models_chunk_object_7.inc"
    egg_golem_eggman_composite_enemy_models_chunk_object_7_fields_0(&egg_golem_eggman_composite_enemy_models_chunk_object_7_model, NULL, NULL)
};

Sint16 egg_golem_eggman_composite_enemy_models_chunk_object_8_model_polygons[702] = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_object_8_model_polygons
};

CnkNormalStream67 egg_golem_eggman_composite_enemy_models_chunk_object_8_model_vertices = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_object_8_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_8_model = {
#include "assets/Boss_GolemED/egg/golem_eggman_composite_enemy_models_chunk_object_8_model.inc"
    golem_eggman_composite_enemy_models_chunk_object_8_model_fields_0((Sint32*)&egg_golem_eggman_composite_enemy_models_chunk_object_8_model_vertices, egg_golem_eggman_composite_enemy_models_chunk_object_8_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_composite_enemy_models_chunk_object_8 = {
#include "assets/Boss_GolemED/egg_golem_eggman_composite_enemy_models_chunk_object_8.inc"
    egg_golem_eggman_composite_enemy_models_chunk_object_8_fields_0(&egg_golem_eggman_composite_enemy_models_chunk_object_8_model, NULL, &egg_golem_eggman_composite_enemy_models_chunk_object_7)
};

Sint16 egg_golem_eggman_composite_enemy_models_chunk_object_9_model_polygons[120] = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_object_9_model_polygons
};

CnkNormalStream11 egg_golem_eggman_composite_enemy_models_chunk_object_9_model_vertices = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_object_9_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_9_model = {
#include "assets/Boss_GolemED/egg/golem_eggman_composite_enemy_models_chunk_object_9_model.inc"
    golem_eggman_composite_enemy_models_chunk_object_9_model_fields_0((Sint32*)&egg_golem_eggman_composite_enemy_models_chunk_object_9_model_vertices, egg_golem_eggman_composite_enemy_models_chunk_object_9_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_composite_enemy_models_chunk_object_9 = {
#include "assets/Boss_GolemED/egg_golem_eggman_composite_enemy_models_chunk_object_9.inc"
    egg_golem_eggman_composite_enemy_models_chunk_object_9_fields_0(&egg_golem_eggman_composite_enemy_models_chunk_object_9_model, NULL, &egg_golem_eggman_composite_enemy_models_chunk_object_8)
};

Sint16 egg_golem_eggman_composite_enemy_models_chunk_object_10_model_polygons[114] = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_object_10_model_polygons
};

CnkNormalStream9 egg_golem_eggman_composite_enemy_models_chunk_object_10_model_vertices = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_object_10_model_vertices
};

NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_10_model = {
#include "assets/Boss_GolemED/egg/golem_eggman_composite_enemy_models_chunk_object_10_model.inc"
    golem_eggman_composite_enemy_models_chunk_object_10_model_fields_0((Sint32*)&egg_golem_eggman_composite_enemy_models_chunk_object_10_model_vertices, egg_golem_eggman_composite_enemy_models_chunk_object_10_model_polygons)
};

NJS_CNK_OBJECT egg_golem_eggman_composite_enemy_models_chunk_object_10 = {
#include "assets/Boss_GolemED/egg_golem_eggman_composite_enemy_models_chunk_object_10.inc"
    egg_golem_eggman_composite_enemy_models_chunk_object_10_fields_0(&egg_golem_eggman_composite_enemy_models_chunk_object_10_model, NULL, &egg_golem_eggman_composite_enemy_models_chunk_object_9)
};

Sint16 egg_golem_eggman_composite_enemy_models_chunk_model_14_polygons[304] = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_model_14_polygons
};

CnkNormalStream39 egg_golem_eggman_composite_enemy_models_chunk_model_14_vertices = {
ASSET_egg_golem_eggman_composite_enemy_models_chunk_model_14_vertices
};

NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_model_14 = {
#include "assets/Boss_GolemED/egg_golem_eggman_composite_enemy_models_chunk_model_14.inc"
    egg_golem_eggman_composite_enemy_models_chunk_model_14_fields_0((Sint32*)&egg_golem_eggman_composite_enemy_models_chunk_model_14_vertices, egg_golem_eggman_composite_enemy_models_chunk_model_14_polygons)
};

NJS_CNK_OBJECT golem_child_chunk_object_04 = {
#include "assets/Boss_GolemED/golem_child_chunk_object_04.inc"
    golem_child_chunk_object_04_fields_0(&egg_golem_eggman_composite_enemy_models_chunk_model_14, &egg_golem_eggman_composite_enemy_models_chunk_object_10, NULL)
};





#include "assets/stg30D/golem_child.inc"

#include <common/enemy_texture_tasks.h>

extern NJS_TEXLIST golem_child_texture_list;
    extern task *golem_child_task_pointer;
    void CompositeEnemyTextureTaskDestroy(task *tp)
    {
        njReleaseTextureList(&golem_child_texture_list);
        golem_child_task_pointer = NULL;
    }
    void CompositeEnemyTextureTaskExec(task *tp)


{
}

#include "common/golem_child.h"

typedef struct { f32 value; } GolemChildFloat;
typedef struct { f64 value; } GolemChildDouble;
size_assert(GolemChildFloat, 4);
size_assert(GolemChildDouble, 8);

// The address of a GolemChildFloat also points to its first member.
#define GOLEM_CHILD_READ_FLOAT(constant) (*(const f32 *)&(constant))


const GolemChildFloat golem_child_float_constant_01 = {
ASSET_golem_child_float_constant_01
};
const GolemChildDouble golem_child_double_constant_01 = {
ASSET_golem_child_double_constant_01
};
const GolemChildFloat golem_child_float_constant_02 = {
ASSET_golem_child_float_constant_02
};
const GolemChildFloat golem_child_float_constant_03 = {
ASSET_golem_child_float_constant_03
};
const GolemChildFloat golem_child_float_constant_04 = {
ASSET_golem_child_float_constant_04
};
const GolemChildFloat golem_child_float_constant_05 = {
ASSET_golem_child_float_constant_05
};
const GolemChildFloat golem_child_float_constant_06 = {
ASSET_golem_child_float_constant_06
};
const GolemChildFloat golem_child_float_constant_07 = {
ASSET_golem_child_float_constant_07
};
const GolemChildFloat golem_child_float_constant_08 = {
ASSET_golem_child_float_constant_08
};
const GolemChildFloat golem_child_float_constant_09 = {
ASSET_golem_child_float_constant_09
};
const GolemChildFloat golem_child_float_constant_10 = {
ASSET_golem_child_float_constant_10
};
const GolemChildFloat golem_child_float_constant_11 = {
ASSET_golem_child_float_constant_11
};
const GolemChildFloat golem_child_float_constant_12 = {
ASSET_golem_child_float_constant_12
};
const GolemChildFloat golem_child_float_constant_13 = {
ASSET_golem_child_float_constant_13
};
const GolemChildFloat golem_child_float_constant_14 = {
ASSET_golem_child_float_constant_14
};
const GolemChildFloat golem_child_float_constant_15 = {
ASSET_golem_child_float_constant_15
};
const GolemChildFloat golem_child_float_constant_16 = {
ASSET_golem_child_float_constant_16
};
const GolemChildFloat golem_child_float_constant_17 = {
ASSET_golem_child_float_constant_17
};

void CompositeEnemyInitializeParent(GC_GolemTask *task, taskwk *work)
{
    GolemChildBounds *bounds = (GolemChildBounds *)syCalloc(1, 28);
    if (bounds) {
        GolemChildWork *enemy;
        task->awp = (anywk *)bounds;
        enemy = EnemyInitRewardGroup(task);
        work->smode = njRoundOff(work->scl.x);
        if (work->smode >= 4 || work->smode < 0) work->smode = 0;
        CCL_Init(task, golem_child_collision_shapes_01, 2, 3);
        if (work->smode == 0) {
            enemy->model = &golem_child_chunk_object_01;
            enemy->tracking_radius = 60.0f + work->scl.y;
        }
        else if (work->smode == 1) {
            enemy->model = &golem_child_chunk_object_02;
            enemy->tracking_radius = 60.0f + work->scl.y;
        }
        else if (work->smode == 2) {
            enemy->model = &golem_child_chunk_object_03;
            enemy->tracking_radius = 60.0f + work->scl.y;
        }
        else if (work->smode == 3) {
            enemy->player = work->ang.x & 255;
            enemy->delay = (short)work->ang.z;
            enemy->attack_speed = work->scl.y;
            enemy->model = &golem_child_chunk_object_04;
            LoadExpandingProjectileTextures();
            enemy->tracking_radius = 60.0f;
        }
        if (work->smode != 3 && work->ang.x && work->ang.z) {
            bounds->enabled = 1;
            bounds->max_x = 2.0f * (float)(work->ang.x & 255) + (work->pos.x + 2.0f * (float)(work->ang.x >> 8));
            bounds->min_x = work->pos.x + 2.0f * (float)(work->ang.x >> 8) - 2.0f * (float)(work->ang.x & 255);
            bounds->max_z = 2.0f * (float)(work->ang.z & 255) + (work->pos.z + 2.0f * (float)(work->ang.z >> 8));
            bounds->min_z = work->pos.z + 2.0f * (float)(work->ang.z >> 8) - 2.0f * (float)(work->ang.z & 255);
            bounds->max_y = work->pos.y + 200.0f * fabsf(njFraction(work->scl.y));
            bounds->min_y = work->pos.y + 200.0f * -fabsf(njFraction(work->scl.z));
        }
        work->ang.x = 0;
        work->ang.z = 0;
        work->scl.y = 2.0f;
        enemy->vertical_squared = (60.0f + work->scl.z) * (60.0f + work->scl.z);
        enemy->view_angle = 29127;
        enemy->radius_squared = (60.0f + work->scl.z) * (60.0f + work->scl.z);
        enemy->speed = 0.4f;
        enemy->turn = 768;
        EnemyLightLoadTexture();
        EnemySetHomePosition(work, enemy);
        work->mode = 1;
        if (golem_child_float_constant_01.value == njFraction(work->scl.x)) {
            work->btimer = 1;
            enemy->physics.shadow_radius = 12.0f;
            enemy->physics.shadow_ratio = 1.8f;
        }
        enemy->flags |= 16;
        enemy->flags |= 4;
        task->disp = CompositeEnemyDisp;
        task->dest = CompositeEnemyDestroy;
        LoadShrinkingSpriteTextures();
        LoadTimedBurstTexture();
        if (!golem_child_task_pointer) {
            LoadNamedTextureList(golem_child_e_namitex_name, &golem_child_texture_list);
            golem_child_task_pointer = CreateElementalTask(0, 0, CompositeEnemyTextureTaskExec, golem_child_man_tex_name);
            golem_child_task_pointer->dest = CompositeEnemyTextureTaskDestroy;
        }
    }
}


void CompositeEnemyTransformPoint(taskwk *work, NJS_POINT3 *point)
{
    njPushMatrix(&nj_unit_matrix);
    njTranslateEx(& work -> pos );
    njRotateY(0,  work -> ang .y);
    njCalcPoint(0,  point ,  point );
    njPopMatrixEx();
}


void GolemChildRotateVector(taskwk *work, NJS_POINT3 *point)
{
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, work->ang.y);
    njCalcVector(0, point, point);
    njPopMatrixEx();
}


void GolemChildUpdateFacing(taskwk *work, GolemChildWork *enemy)
{
    if (!sa2GameState.timeStopMask) {
        if (work->flag & 4096) EnemyTurnToHome(work, enemy);
        else if (work->flag & 8192) {
            int player = FindNearestPlayerIndex(&work->pos);
            if (!player || player == 1) EnemyTurnToPlayer(work, enemy, player);
        }
    }
}

void CompositeEnemyUpdateHoverHeight(taskwk *work, GolemChildWork *enemy)
{
    if (!sa2GameState.timeStopMask) {
        float wave = njSin(enemy->bob);
        enemy->bob += 512;
        work->pos.y = enemy->origin.y + 2.0f * wave;
    }
}


void CompositeEnemyUpdateReturnTimer(taskwk *work, GolemChildWork *enemy)
{
    if (!sa2GameState.timeStopMask) {
        if (EnemyHomeDistanceSquared(work, enemy) > enemy->tracking_radius * enemy->tracking_radius) {
            work->flag |= 4096;
            enemy->returnTimer = 60.0f * (1.5f + 2.0f * (3.0517578125e-5f * (float)rand()));
        }
        else if (enemy->returnTimer-- <= 0) {
            work->flag &= ~4096;
            enemy->returnTimer = 0;
        }
    }
}


void CompositeEnemySetDeadMode(taskwk *work, GolemChildWork *enemy)
{
    work->mode = 4;
}


void CompositeEnemyHandleParentDamage(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
/* Native stores z twice and leaves x uninitialized. */
{
    if (EnemyCheckDamage(work, enemy) || (work->flag & 16384)) {
        GC_GolemTask *hit;
        int score;
        CCL_ClearSearch();
        hit = CCL_GetBulletHitTask(task);
        if (hit && hit->twp->id == 6 && enemy->damager == -1) {
            work->flag &= ~4;
            enemy->flags &= ~4096;
            return;
        }
        work->mode = 3;
        work->cwp->info->attr |= 16;
        work->wtimer = 0;
        EnemySetHomePosition(work, enemy);
        switch (work->smode) {
        case 0:
            CreateEnemyFragmentGroup(work, golem_child_chunk_model_pointers_01, &golem_child_texture_list);
            break;
        case 1:
            CreateEnemyFragmentGroup(work, golem_child_chunk_model_pointers_02, &golem_child_texture_list);
            break;
        case 2:
            CreateEnemyFragmentGroup(work, golem_child_chunk_model_pointers_03, &golem_child_texture_list);
            break;
        case 3:
            CreateEnemyFragmentGroup(work, golem_child_chunk_model_pointers_04, &golem_child_texture_list);
            break;
        }
        switch (work->smode) {
        case 0:
        case 3:
            score = 100;
            break;
        case 1:
            score = 200;
            break;
        case 2:
            score = 300;
            break;
        }
        if (player_touch_attacks(task)) score <<= 1;
        AddEnemyTechniqueScore(score);
        EnemyOnDefeated(work, enemy);
        work->flag |= 16384;
        if (enemy->flags & 1024) {
            int player = enemy->damager;
            NJS_POINT3 offset;
            NJS_POINT3 scale;
            /* Native stores z twice and leaves x uninitialized. */
            offset.z = golem_child_float_constant_05.value;
            offset.y = offset.z = golem_child_float_constant_01.value;
            scale.x = scale.y = scale.z = 0.1f;
            switch (work->smode) {
            case 0:
                CreateHeldEnemyBall(player, &golem_child_chunk_object_01, &golem_child_texture_list, &scale, &offset);
                break;
            case 1:
                CreateHeldEnemyBall(player, &golem_child_chunk_object_02, &golem_child_texture_list, &scale, &offset);
                break;
            case 2:
                CreateHeldEnemyBall(player, &golem_child_chunk_object_03, &golem_child_texture_list, &scale, &offset);
                break;
            case 3:
                CreateHeldEnemyBall(player, &golem_child_chunk_object_04, &golem_child_texture_list, &scale, &offset);
                break;
            }
        }
    }
}


void GolemChildUpdatePlayerNearHomeFlag(taskwk *work, GolemChildWork *enemy)
/** Checks whether a player is close enough to the guard's home to wake its pursuit logic. */
{
    if (EnemyFindPlayerNearHome( work ,  enemy ))  work -> flag  |=  8192 ;
    else  work -> flag  &= ~ 8192 ;
}


void CompositeEnemyMoveWithinRadius(taskwk *work, GolemChildWork *enemy)
{
    if (!sa2GameState.timeStopMask) {
        if (fabsf(enemy->tracking_radius) < 10.0f) work->pos.y = enemy->origin.y;
        else {
            enemy->speed += enemy->accel;
            enemy->lateral += enemy->lateral_accel;
            if (enemy->speed > 0.4f) enemy->speed = 0.4f;
            else if (enemy->speed < 0.1f) enemy->speed = 0.1f;
            work->pos.x += enemy->speed * njCos(work->ang.y) + enemy->lateral * njSin(work->ang.y);
            work->pos.y = enemy->origin.y;
            work->pos.z += -(enemy->speed * njSin(work->ang.y)) + enemy->lateral * njCos(work->ang.y);
        }
        EnemyClampToHomeRadius(work, enemy, enemy->tracking_radius);
    }
}


void CompositeEnemyAimProjectile(taskwk *work, NJS_POINT3 *position, NJS_POINT3 *velocity)
{
    NJS_POINT3 target;
    float distance;
    float height;
    int pitch;
    int yaw;
    target = playertwp[FindNearestPlayerIndex(&work->pos)]->cwp->info->center;
    distance = njDistanceP2P(position, &target);
    height = target.y - position->y;
    if (golem_child_float_constant_01.value != distance) {
        pitch = (int)(golem_child_double_constant_01.value * asinf(height / distance));
        yaw = (int)(golem_child_double_constant_01.value * atan2f(position->z - target.z, target.x - position->x));
    }
    else {
        pitch = 0;
        yaw = work->ang.y;
    }
    pitch = AdjustAngle(0, pitch, 6144);
    yaw = AdjustAngle(work->ang.y, yaw, 2048);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, yaw);
    njRotateZ(0, pitch);
    njCalcPoint(0, velocity, velocity);
    njPopMatrixEx();
}


void CompositeEnemyLaunchTripleAttack(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    NJS_POINT3 position;
    NJS_POINT3 velocity;
    int i;
    for (i = 0; i < 3; i++) {
        position = golem_child_points[i];
        CompositeEnemyTransformPoint(work, &position);
        velocity.x = enemy->attack_speed;
        velocity.y = GOLEM_CHILD_READ_FLOAT(golem_child_float_constant_01);
        velocity.z = GOLEM_CHILD_READ_FLOAT(golem_child_float_constant_01);
        CompositeEnemyAimProjectile(work, &position, &velocity);
        SpawnExpandingProjectile(task, (float)enemy->player, &velocity, &position);
    }
}


void CompositeEnemyDestroy(GC_GolemTask *task)
#define ENEMY1000_DESTROY_SE_STOP_ID ( taskwk * ) task
{
    EnemyReleaseGroup( task );
    SE_Stop_ID( ENEMY1000_DESTROY_SE_STOP_ID );
}
#undef ENEMY1000_DESTROY_SE_STOP_ID


void GolemChildDeadOut(GC_GolemTask *task)
{
    DeadOut( task );
}


void CompositeEnemyUpdateActiveParent(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    CompositeEnemyUpdateReturnTimer(work, enemy);
    GolemChildUpdatePlayerNearHomeFlag(work, enemy);
    GolemChildUpdateFacing(work, enemy);
    if (!(work->flag & 8192) || CheckBroken(task)) CompositeEnemyMoveWithinRadius(work, enemy);
    CompositeEnemyUpdateHoverHeight(work, enemy);
    if (!(fabsf(enemy->tracking_radius) < 10.0f) && !sa2GameState.timeStopMask) {
        NJS_POINT3 position;
        NJS_POINT3 velocity;
        position.x = -30.0f;
        position.y = position.z = golem_child_float_constant_01.value;
        CompositeEnemyTransformPoint(work, &position);
        if (!(work->flag & 12288)) velocity.x = -0.7f;
        else velocity.x = -0.3f;
        velocity.y = velocity.z = golem_child_float_constant_01.value;
        GolemChildRotateVector(work, &velocity);
        SpawnShrinkingSprite(0, 0, &position, &velocity);
        if (work->smode == 0 || work->smode == 3) {
            position.x = -15.0f;
            position.y = 14.0f;
            position.z = golem_child_float_constant_01.value;
            CompositeEnemyTransformPoint(work, &position);
            SpawnShrinkingSprite(0, 1, &position, &velocity);
            position.x = -15.0f;
            position.y = -7.0f;
            position.z = -13.0f;
            CompositeEnemyTransformPoint(work, &position);
            SpawnShrinkingSprite(0, 1, &position, &velocity);
            position.x = -15.0f;
            position.y = -7.0f;
            position.z = 13.0f;
            CompositeEnemyTransformPoint(work, &position);
            SpawnShrinkingSprite(0, 1, &position, &velocity);
        }
    }
    CompositeEnemyHandleParentDamage(task, work, enemy);
    if (work->mode != 3) {
        if (!sa2GameState.timeStopMask) work->wtimer++;
        if (work->smode == 3) {
            if (!(work->flag & 8192)) work->wtimer = 0;
            else if (work->flag & 2048) work->flag &= ~2048;
            else if (work->wtimer > enemy->delay) {
                work->mode = 2;
                work->wtimer = 0;
                CompositeEnemyLaunchTripleAttack(task, work, enemy);
            }
        }
        else if (!CheckBroken(task) && (work->flag & 8192)) {
            NJS_POINT3 direction;
            NJS_POINT3 facing;
            int player = FindNearestPlayerIndex(&work->pos);
            if (player != -1) {
                direction = playertwp[player]->pos;
                njSubVector(&direction, &work->pos);
                direction.y = golem_child_float_constant_01.value;
                njUnitVector(&direction);
            }
            else direction.x = direction.y = direction.z = golem_child_float_constant_01.value;
            facing.x = golem_child_float_constant_12.value;
            facing.y = GOLEM_CHILD_READ_FLOAT(golem_child_float_constant_01);
            facing.z = GOLEM_CHILD_READ_FLOAT(golem_child_float_constant_01);
            GolemChildRotateVector(work, &facing);
            if (njInnerProduct(&direction, &facing) > 0.906f) {
                work->wtimer = 0;
                work->mode = 2;
                SetBroken(task);
            }
        }
    }
}


void CompositeEnemyUpdateAttackRecovery(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    CompositeEnemyHandleParentDamage(task, work, enemy);
    if (work->mode != 3 && !sa2GameState.timeStopMask) {
        work->wtimer++;
        if (!(fabsf(enemy->tracking_radius) < 10.0f)) {
            NJS_POINT3 position;
            NJS_POINT3 velocity;
            position.x = -27.0f;
            position.y = position.z = golem_child_float_constant_01.value;
            CompositeEnemyTransformPoint(work, &position);
            velocity.x = -0.3f;
            velocity.y = velocity.z = golem_child_float_constant_01.value;
            GolemChildRotateVector(work, &velocity);
            SpawnShrinkingSprite(0, 0, &position, &velocity);
            if (work->smode == 0 || work->smode == 3) {
                position.x = -15.0f;
                position.y = 14.0f;
                position.z = golem_child_float_constant_01.value;
                CompositeEnemyTransformPoint(work, &position);
                SpawnShrinkingSprite(0, 1, &position, &velocity);
                position.x = -15.0f;
                position.y = -7.0f;
                position.z = -13.0f;
                CompositeEnemyTransformPoint(work, &position);
                SpawnShrinkingSprite(0, 1, &position, &velocity);
                position.x = -15.0f;
                position.y = -7.0f;
                position.z = 13.0f;
                CompositeEnemyTransformPoint(work, &position);
                SpawnShrinkingSprite(0, 1, &position, &velocity);
            }
        }
        if (work->smode == 3) {
            if (work->flag & 2048) work->flag &= ~2048;
            else if (work->wtimer > enemy->delay) {
                work->mode = 1;
                work->wtimer = 0;
            }
        }
        else if (work->flag & 32768) {
            work->flag &= ~32768;
            work->mode = 1;
            work->wtimer = 0;
            return;
        }
    }
}


void CompositeEnemyDisp(GC_GolemTask *tp)
// TODO: Recover the original locals for the renderer frame.
// stack padding
{
    // TODO: Recover the original locals for the renderer frame.
    u8 stackPadding[80]; // stack padding
    taskwk *work = tp->twp;
    GolemChildWork *enemy = (GolemChildWork *)GC_GOLEM_WORK(tp);
    ApplyIndexedLight(8);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, (s32)((u32)work->ang.y + 0x4000U));
    njSetTexture(&golem_child_texture_list);
    njCnkDrawCachedObject(enemy->model);
    njPopMatrixEx();
    if (work->btimer != 0) EnemyDrawShadow(work, enemy);
    ApplyIndexedLight((s32)defaultObjectLightIndex);
}


void CompositeEnemyExecuteParent(GC_GolemTask *task)
{
    taskwk *work = task->twp;
    GolemChildWork *enemy = GC_GOLEM_WORK(task);
    if (work->mode && CheckRangeOut(task)) return;
    switch (work->mode) {
    case 0:
        CompositeEnemyInitializeParent(task, work);
        if (!CheckBroken(task)) CreateGolemChildren(task);
        return;
    case 1:
        CompositeEnemyUpdateActiveParent(task, work, enemy);
        break;
    case 2:
        CompositeEnemyUpdateAttackRecovery(task, work, enemy);
        break;
    case 3:
        CompositeEnemySetDeadMode(work, enemy);
    case 4:
        GolemChildDeadOut(task);
        return;
    }
    if (!sa2GameState.timeStopMask) {
        EnemySavePositionAndReward(work, enemy);
        if (work->flag & 8192) {
            NJS_POINT3 position;
            njPushMatrix(&nj_unit_matrix);
            njTranslateEx(&work->pos);
            njRotateY(0, work->ang.y);
            position.x = 2.7f;
            position.y = -1.5f;
            position.z = golem_child_float_constant_01.value;
            njCalcPoint(0, &position, &position);
            SpawnEnemyLight(task, 2, &position);
            njPopMatrixEx();
        }
        if (work->mode != 3) SE_RestartAtPointForFrames(16401, work, 1, 50, 80, &work->pos);
    }
    if (work->mode != 3) CCL_Entry(task);
}


void GolemChildAimAtPlayer(taskwk *work, NJS_POINT3 *result)
{
    NJS_POINT3 target;
    NJS_POINT3 velocity;
    float distance;
    float height;
    int pitch;
    int yaw;
    target = playertwp[FindNearestPlayerIndex(&work->pos)]->cwp->info->center;
    distance = njDistanceP2P(&work->pos, &target);
    height = target.y - work->pos.y;
    if (golem_child_float_constant_01.value != distance) {
        pitch = (int)(golem_child_double_constant_01.value * asinf(height / distance));
        yaw = (int)(golem_child_double_constant_01.value * atan2f(work->pos.z - target.z, target.x - work->pos.x));
    }
    else {
        pitch = 0;
        yaw = work->ang.y;
    }
    pitch = AdjustAngle(work->ang.x, pitch, 1024);
    yaw = AdjustAngle(work->ang.y, yaw, 256);
    velocity.x = golem_child_float_constant_02.value;
    velocity.y = GOLEM_CHILD_READ_FLOAT(golem_child_float_constant_01);
    velocity.z = GOLEM_CHILD_READ_FLOAT(golem_child_float_constant_01);
    njPushMatrix(&nj_unit_matrix);
    njRotateY(0, yaw);
    njRotateZ(0, pitch);
    njCalcVector(0, &velocity, result);
    njPopMatrixEx();
    work->ang.x = pitch;
    work->ang.y = yaw;
}


void GolemChildMoveTowardPlayer(taskwk *work, GolemChildWork *enemy)
{
    if (!sa2GameState.timeStopMask) {
        GolemChildAimAtPlayer(work, (NJS_POINT3 *)&enemy->speed);
        njAddVector(&work->pos, (NJS_POINT3 *)&enemy->speed);
        enemy->accel = golem_child_float_constant_01.value;
        enemy->vertical_accel = golem_child_float_constant_01.value;
        enemy->lateral_accel = golem_child_float_constant_01.value;
    }
}


void CompositeEnemyUpdateChildLaunch(GC_GolemTask *tp)
{
    taskwk *parent_work;
    taskwk *work;
    NJS_POINT3 displacement;
    f32 localX;
    work = tp->twp;
    parent_work = tp->ptp->twp;
    if (sa2GameState.timeStopMask == 0) {
        njPushMatrixEx();
        localX = work->scl.x;
        displacement.x = localX * GOLEM_CHILD_READ_FLOAT(golem_child_float_constant_03);
        displacement.y = work->scl.y * GOLEM_CHILD_READ_FLOAT(golem_child_float_constant_03);
        displacement.z = work->scl.z * GOLEM_CHILD_READ_FLOAT(golem_child_float_constant_03);
        njUnitMatrix(0);
        njRotateY(0, parent_work->ang.y);
        njCalcPoint(0, &displacement, &displacement);
        njAddVector(&work->pos, &displacement);
        njPopMatrixEx();
    }
}


void GolemChildFollowParentTransform(GC_GolemTask *task)
{
    taskwk *parent;
    taskwk *work = task->twp;
    parent = task->ptp->twp;
    njPushMatrixEx();
    njUnitMatrix(0);
    njTranslateEx(&parent->pos);
    njRotateY(0, parent->ang.y);
    njCalcPoint(0, &work->scl, &work->pos);
    njPopMatrixEx();
    work->ang.y = parent->ang.y;
}


void CompositeEnemyHandleChildImpact(GC_GolemTask *task, int kind, NJS_POINT3 *position)
{
    int nearby = 0;
    GC_GolemTask *sibling = task->ptp->ctp;
    do {
        if (sibling != task && sibling->disp == GolemChildNoDisplay) {
            taskwk *work = sibling->twp;
            if ((!work->smode || work->smode == 1) && work->wtimer < 15) {
                if (njDistanceP2P(position, &work->pos) < golem_child_float_constant_04.value) {
                    nearby = 1;
                    break;
                }
            }
        }
        sibling = sibling->next;
    }
    while (sibling != task->ptp->ctp);
    if (!nearby) {
        NJS_POINT3 velocity;
        if (kind) task->twp->smode = 0;
        else task->twp->smode = 1;
        SpawnTimedBurst(task->twp->smode, position);
        CreateSparkStreaks(20, position, 0);
        SE_RestartAtPointForFrames(16409, (taskwk *)((char *)task->ptp->twp + golem_child_signed_bytes_state), 1, 110, 120, position);
        golem_child_signed_bytes_state++;
        if (golem_child_signed_bytes_state > 2) golem_child_signed_bytes_state = 0;
        velocity.x = GOLEM_CHILD_READ_FLOAT(golem_child_float_constant_01);
        velocity.y = GOLEM_CHILD_READ_FLOAT(golem_child_float_constant_01);
        velocity.z = GOLEM_CHILD_READ_FLOAT(golem_child_float_constant_01);
        CreateAnimatedEnemyParticle(position, &velocity, golem_child_float_constant_05.value);
    }
    else {
        if (kind) task->twp->smode = 8;
        else task->twp->smode = 9;
        SpawnTimedBurst(task->twp->smode, position);
    }
}


void GolemChildDisp(GC_GolemTask *task)
{
    taskwk *work = task->twp;
    GolemChildWork *enemy = GC_GOLEM_WORK(task);
    u32 tick;
    if (task->ptp->ctp == task || task->last->disp != GolemChildDisp) {
        ApplyIndexedLight(8);
        if (work->mode && GetStageNum() == 27) {
            njDisableFog();
            gjSetFog();
        }
        njSetTexture(&golem_child_texture_list);
        njPushMatrixEx();
    }
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y + 16384);
    njRotateX(0, -work->ang.x);
    njRotateZ(0, work->ang.z);
    tick = sa2GameState.stageFrameCount;
    if (tick != golem_child_unsigned_word) {
        golem_child_unsigned_word = tick;
        AnimateChunkMaterial(&golem_child_chunk_model, &golem_child_resource_descriptor, (u32)(s32)enemy->delay);
    }
    njCnkCacheDrawModel(&golem_child_chunk_model);
    if (task->ptp->ctp->last == task || task->next->disp != GolemChildDisp) {
        njPopMatrixEx();
    }
    else {
        njPopMatrixEx();
        njPushMatrixEx();
    }
    if (task->ptp->twp->btimer == 1) {
        EnemyDrawShadow(work, enemy);
    }
    if (task->ptp->ctp->last == task || task->next->disp != GolemChildDisp) {
        if (work->mode && GetStageNum() == 27) {
            njEnableFog();
            gjSetFog();
        }
        ApplyIndexedLight(defaultObjectLightIndex);
    }
}


void CompositeEnemyHandleChildDamage(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
/* The canonical interface reads/clears the owner slot at enemy +0x40. */
{
    colliwk *collision = work->cwp;
    int player_hit = 0;
    if (work->mode == 0) {
        GC_GolemTask *hit = CCL_GetBulletHitTask(task);
        if (hit && hit->twp->id == 6 && enemy->damager == -1) {
            work->flag &= ~4;
            enemy->flags &= ~4096;
            return;
        }
    }
    if (collision->hit_cwp && IsThisTaskPlayer(collision->hit_cwp->mytask) != -1) player_hit = 1;
    if (EnemyCheckDamage(work, enemy) || player_hit == 1) {
        work->scl.x = golem_child_float_constant_06.value;
        work->scl.y = golem_child_float_constant_01.value;
        work->cwp->info[1].attr &= ~16;
        work->cwp->info->attr |= 16;
        if (enemy->target_task || CCL_GetEnemyHitTask(task) || !(work->flag & 4) || CCL_IsHitPlayer(task) || CCL_GetBulletHitTask(task)) {
            task->twp->smode = 5;
            SpawnTimedBurst(5, &work->pos);
            CreateSparkStreaks(8, &work->pos, 0);
            SE_RestartAtPointForFrames(16409, (taskwk *)((char *)task->ptp->twp + golem_child_signed_bytes_state), 1, 110, 120, &work->pos);
            golem_child_signed_bytes_state++;
            if (golem_child_signed_bytes_state > 2) golem_child_signed_bytes_state = 0;
            work->mode = 4;
        }
        else {
            CompositeEnemyHandleChildImpact(task, 0, &work->pos);
            work->mode = 3;
        }
        work->wtimer = 0;
        /* The canonical interface reads/clears the owner slot at enemy +0x40. */
        if (enemy->target_task) lockon_release((GC_GolemTask *)enemy);
    }
}


void GolemChildCheckBounds(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    GolemChildBounds *bounds = GC_GOLEM_BOUNDS(task->ptp);
    if (bounds->enabled == 1) {
        enemy->flags &= ~448;
        if (work->pos.x > bounds->max_x || work->pos.x < bounds->min_x) enemy->flags |= 256;
        if (work->pos.y > bounds->max_y) enemy->flags |= 64;
        if (work->pos.y < bounds->min_y) enemy->flags |= 128;
        if (work->pos.z > bounds->max_z || work->pos.z < bounds->min_z) enemy->flags |= 256;
    }
    else EnemyUpdateGroundContact(work, enemy);
}


void GolemChildMode0(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    CompositeEnemyHandleChildDamage(task, work, enemy);
    if (work->mode == 3 || work->mode == 4) task->ptp->twp->flag |= 16384;
    GolemChildFollowParentTransform(task);
    if (task->ptp->twp->smode != 3 && task->ptp->twp->mode == 2) {
        work->wtimer = 0;
        work->mode = 1;
        work->cwp->info->attr &= ~1048576;
        SE_RestartForFrames(16402, (char *)task->ptp->twp + golem_child_signed_bytes_state, 0, 0, 110);
        golem_child_signed_bytes_state++;
        if (golem_child_signed_bytes_state > 2) golem_child_signed_bytes_state = 0;
    }
}


void GolemChildMode1(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    CompositeEnemyHandleChildDamage(task, work, enemy);
    if (work->wtimer < 70) CompositeEnemyUpdateChildLaunch(task);
    GolemChildCheckBounds(task, work, enemy);
    if (enemy->flags & 448) {
        work->scl.x = golem_child_float_constant_06.value;
        work->scl.y = golem_child_float_constant_01.value;
        work->cwp->info[1].attr &= ~16;
        work->cwp->info->attr |= 16;
        CompositeEnemyHandleChildImpact(task, enemy->flags & 128, &work->pos);
        work->mode = 3;
        work->wtimer = 0;
    }
    else if (work->wtimer > 180) {
        work->wtimer = 0;
        work->mode = 2;
        task->ptp->twp->flag |= 32768;
        SE_RestartForFrames(16403, (char *)task->ptp->twp + golem_child_signed_bytes_state, 0, 0, 120);
        golem_child_signed_bytes_state++;
        if (golem_child_signed_bytes_state > 2) golem_child_signed_bytes_state = 0;
    }
}


void GolemChildMode2(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    CompositeEnemyHandleChildDamage(task, work, enemy);
    GolemChildMoveTowardPlayer(work, enemy);
    GolemChildCheckBounds(task, work, enemy);
    if ((enemy->flags & 448) || work->wtimer > 300) {
        work->scl.x = golem_child_float_constant_06.value;
        work->scl.y = golem_child_float_constant_01.value;
        work->cwp->info[1].attr &= ~16;
        work->cwp->info->attr |= 16;
        CompositeEnemyHandleChildImpact(task, enemy->flags & 128, &work->pos);
        work->mode = 3;
        work->wtimer = 0;
    }
}




void GolemChildNoDisplay(GC_GolemTask * task)
{
}

void GolemChildMode4(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    CCL_INFO *info = &work->cwp->info[1];
    if (!sa2GameState.timeStopMask) {
        if (work->scl.x < golem_child_float_constant_07.value) {
            work->scl.x += golem_child_float_constant_08.value;
            info->a += golem_child_float_constant_08.value;
            CCL_SetRange(task, info->a);
        }
        else {
            work->scl.y -= golem_child_float_constant_09.value;
            if (work->scl.y < golem_child_float_constant_10.value) {
                work->mode = 5;
                work->wtimer = 0;
            }
        }
        work->ang.y += 256;
    }
}


void GolemChildMode3(GC_GolemTask *task, taskwk *work, GolemChildWork *enemy)
{
    CCL_INFO *info = &work->cwp->info[1];
    if (!sa2GameState.timeStopMask) {
        if (work->scl.x < golem_child_float_constant_11.value) {
            work->scl.x += golem_child_float_constant_12.value;
            info->a += golem_child_float_constant_12.value;
            CCL_SetRange(task, info->a);
        }
        else {
            work->scl.y -= golem_child_float_constant_09.value;
            if (work->scl.y < golem_child_float_constant_10.value) {
                work->mode = 5;
                work->wtimer = 0;
            }
        }
        work->ang.y += 256;
    }
}


void GolemChildDestroy(GC_GolemTask *task)
{
    if (GC_GOLEM_WORK(task)->target_task && task->ptp && task->ptp->ocp) SetBroken(task->ptp);
    EnemyReleaseGroup(task);
}


void GolemChildTaskMain(GC_GolemTask *task)
{
    taskwk *work = task->twp;
    GolemChildWork *enemy = GC_GOLEM_WORK(task);
    if (!task->ptp) {
        if (CheckRangeOut(task)) return;
    }
    else if ((task->ptp->twp->flag & 16384) || task->ptp->exec == DestroyTask) {
        FreeTask(task);
        return;
    }
    switch (work->mode) {
    case 0:
        GolemChildMode0(task, work, enemy);
        if (work->mode == 3 || work->mode == 4) task->disp = GolemChildNoDisplay;
        break;
    case 1:
        GolemChildMode1(task, work, enemy);
        if (work->mode == 3 || work->mode == 4) task->disp = GolemChildNoDisplay;
        break;
    case 2:
        GolemChildMode2(task, work, enemy);
        if (work->mode == 3 || work->mode == 4) task->disp = GolemChildNoDisplay;
        break;
    case 3:
        GolemChildMode3(task, work, enemy);
        if (work->mode != 3) {
            FreeTask(task);
            return;
        }
        break;
    case 4:
        GolemChildMode4(task, work, enemy);
        if (work->mode != 4) {
            FreeTask(task);
            return;
        }
        break;
    }
    CCL_Entry(task);
    if (!sa2GameState.timeStopMask) {
        work->wtimer++;
        enemy->delay++;
    }
}


void GolemChildInitialize(GC_GolemTask *task)
{
    taskwk *work = task->twp;
    GolemChildWork *enemy;
    CCL_Init(task, golem_child_collision_shapes_02, 2, 2);
    task->twp->cwp->flag &= ~64;
    enemy = EnemyAllocWork(task);
    enemy->physics.shadow_radius = golem_child_float_constant_06.value;
    enemy->physics.shadow_ratio = golem_child_float_constant_12.value;
    enemy->flags |= 16;
    work->wtimer = 0;
    work->mode = 0;
    enemy->target_angle = work->ang.y;
    enemy->frame = golem_child_float_constant_01.value;
    enemy->physics.probe_offset.x = golem_child_float_constant_01.value;
    enemy->physics.probe_offset.y = golem_child_float_constant_01.value;
    enemy->physics.probe_offset.z = golem_child_float_constant_01.value;
    enemy->physics.ceiling_offset = golem_child_float_constant_13.value;
    enemy->physics.radius = golem_child_float_constant_13.value;
    enemy->physics.vertical_offset = golem_child_float_constant_14.value;
    enemy->physics.wall_bounce = golem_child_float_constant_15.value;
    enemy->physics.floor_bounce = golem_child_float_constant_16.value;
    enemy->physics.floor_drag = golem_child_float_constant_17.value;
    enemy->physics.response = golem_child_float_constant_15.value;
    EnemySetHomePosition(work, enemy);
    task->dest = GolemChildDestroy;
    task->disp = GolemChildDisp;
}


#include <common/golem_child_spawner.h>

void CreateGolemChildren(task* parent)
    {
        int count,i;
        task* child;
        if (parent) {
            if (parent->twp->smode == 0) count=3;
            else if (parent->twp->smode == 1) count=6;
            else if (parent->twp->smode == 2) count=9;
            else if (parent->twp->smode == 3) count=3;
            else return;
            for (i=0;i<count;i++) {
                child=CreateChildTask(2, GolemChildTaskMain, parent);
                if (child) {
                    child->twp->smode=(signed char)i;
                    child->twp->scl=egg_golem_eggman_bounded_child_spawner_vectors[i];
                    child->twp->ang.z=egg_golem_eggman_bounded_child_spawner_angles[i];
                    GolemChildInitialize(child);
                }
            }
        }
    }

    void EnemyShoukoTextureDestroy(task *tp)
    {
        njReleaseTextureList(&enemy_shouko_texture_list);
        enemy_shouko_task_pointer=NULL;
    }

    void EnemyShoukoTextureTaskExec(task *tp)
{
}




#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include "OBJECT/golem_child_collision.h"

extern NJS_CNK_MODEL egg_golem_eggman_golem_child_uv_models_chunk_models_1;
extern NJS_CNK_MODEL egg_golem_eggman_golem_child_uv_models_chunk_models_2;
extern NJS_CNK_MODEL egg_golem_eggman_final_rush_golem_child_model;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_model_1;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_1_model;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_2_model;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_3_model;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_model_5;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_4_model;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_5_model;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_6_model;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_model_9;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_7_model;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_8_model;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_9_model;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_object_10_model;
extern NJS_CNK_MODEL egg_golem_eggman_composite_enemy_models_chunk_model_14;

CCL_INFO golem_child_collision_shapes_01[8] = GOLEM_CHILD_BODY_COLLISION;

NJS_CNK_MODEL *golem_child_chunk_model_pointers_01[5] = {
#include "assets/Boss_GolemED/golem_child_chunk_model_pointers_01.inc"
    golem_child_chunk_model_pointers_01_fields_0(&egg_golem_eggman_golem_child_uv_models_chunk_models_1, &egg_golem_eggman_golem_child_uv_models_chunk_models_2, &egg_golem_eggman_final_rush_golem_child_model, &egg_golem_eggman_composite_enemy_models_chunk_model_1),
};

NJS_CNK_MODEL *golem_child_chunk_model_pointers_02[5] = {
#include "assets/Boss_GolemED/golem_child_chunk_model_pointers_02.inc"
    golem_child_chunk_model_pointers_02_fields_0(&egg_golem_eggman_composite_enemy_models_chunk_object_1_model, &egg_golem_eggman_composite_enemy_models_chunk_object_2_model, &egg_golem_eggman_composite_enemy_models_chunk_object_3_model, &egg_golem_eggman_composite_enemy_models_chunk_model_5),
};

NJS_CNK_MODEL *golem_child_chunk_model_pointers_03[5] = {
#include "assets/Boss_GolemED/golem_child_chunk_model_pointers_03.inc"
    golem_child_chunk_model_pointers_03_fields_0(&egg_golem_eggman_composite_enemy_models_chunk_object_4_model, &egg_golem_eggman_composite_enemy_models_chunk_object_5_model, &egg_golem_eggman_composite_enemy_models_chunk_object_6_model, &egg_golem_eggman_composite_enemy_models_chunk_model_9),
};

NJS_CNK_MODEL *golem_child_chunk_model_pointers_04[6] = {
#include "assets/Boss_GolemED/golem_child_chunk_model_pointers_04.inc"
    golem_child_chunk_model_pointers_04_fields_0(&egg_golem_eggman_composite_enemy_models_chunk_object_7_model, &egg_golem_eggman_composite_enemy_models_chunk_object_8_model, &egg_golem_eggman_composite_enemy_models_chunk_object_9_model, &egg_golem_eggman_composite_enemy_models_chunk_object_10_model, &egg_golem_eggman_composite_enemy_models_chunk_model_14),
};

CCL_INFO golem_child_collision_shapes_02[2] = GOLEM_CHILD_HIT_COLLISION;

u32 golem_child_unsigned_word =
ASSET_golem_child_unsigned_word
;

#include "OBJECT/chunk_geometry.h"

#include "assets/boss_bigbogyD/golem_child_spawn_transforms.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

NJS_VECTOR egg_golem_eggman_bounded_child_spawner_vectors[9] = {
ASSET_king_boom_boo_golem_child_spawn_transforms_vectors
};

Angle egg_golem_eggman_bounded_child_spawner_angles[9] = {
ASSET_king_boom_boo_golem_child_spawn_transforms_angles
};

#include "src/OBJECT/shared/assets/enemy/boss/boss_golemeggman_golem_child_effect_settings.inc"
