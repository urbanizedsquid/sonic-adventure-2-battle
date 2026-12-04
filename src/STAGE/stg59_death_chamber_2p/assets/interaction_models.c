#define F002_TYPED_MATERIAL_ANIMATION
#include "assets/stg59D/interaction_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
extern char death_chamber_2p_interaction_models_sikake_22_64_name[13];
extern char death_chamber_2p_interaction_models_sikake_26_64_name[13];
extern char death_chamber_2p_interaction_models_sikake_27_64_name[13];
extern char death_chamber_2p_interaction_models_sikake_28_64_name[13];
extern NJS_TEXNAME death_chamber_2p_interaction_models_texture_names[4];
extern NJS_TEXLIST InteractionGCTextures;
extern NJS_POINT3 death_chamber_2p_interaction_models_points_01[128];
extern NJS_VECTOR death_chamber_2p_interaction_models_vectors_01[128];
extern NJS_TEX death_chamber_2p_interaction_models_texcoords[268];
extern GJS_ARRAY death_chamber_2p_interaction_models_vertex_arrays[4];
extern GJS_MATERIAL death_chamber_2p_interaction_models_ginja_materials_01[10];
extern GJS_MATERIAL death_chamber_2p_interaction_models_ginja_materials_02[1];
extern GJS_MATERIAL death_chamber_2p_interaction_models_ginja_materials_03[1];
extern GJS_MATERIAL death_chamber_2p_interaction_models_ginja_materials_04[2];
extern GJS_MATERIAL death_chamber_2p_interaction_models_ginja_materials_05[1];
extern Uint8 death_chamber_2p_interaction_models_byte_stream_01[224];
extern Uint8 death_chamber_2p_interaction_models_byte_stream_02[448];
extern Uint8 death_chamber_2p_interaction_models_byte_stream_03[160];
extern Uint8 death_chamber_2p_interaction_models_byte_stream_04[320];
extern Uint8 death_chamber_2p_interaction_models_byte_stream_05[96];
extern GJS_MESHSET death_chamber_2p_interaction_models_mesh_sets[5];
extern GJS_MODEL InteractionGCModel;
extern NJS_MATERIAL death_chamber_2p_interaction_models_ninja_materials[1];
extern Sint16 death_chamber_2p_interaction_models_model_mesh_sets_polygon_indices[136];
extern NJS_MESHSET_GC24 death_chamber_2p_interaction_models_model_mesh_sets[1];
extern NJS_POINT3 death_chamber_2p_interaction_models_points_02[56];
extern NJS_VECTOR death_chamber_2p_interaction_models_vectors_02[56];
extern NJS_MODEL death_chamber_2p_interaction_models_model;
#include <common/stage_interaction.h>

char death_chamber_2p_interaction_models_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char death_chamber_2p_interaction_models_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char death_chamber_2p_interaction_models_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char death_chamber_2p_interaction_models_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

NJS_TEXNAME death_chamber_2p_interaction_models_texture_names[4] = {
#include "assets/stg59D/death_chamber_2p_interaction_models_texture_names.inc"
    { death_chamber_2p_interaction_models_texture_names_fields_0(death_chamber_2p_interaction_models_sikake_22_64_name) },
    { death_chamber_2p_interaction_models_texture_names_fields_1(death_chamber_2p_interaction_models_sikake_26_64_name) },
    { death_chamber_2p_interaction_models_texture_names_fields_2(death_chamber_2p_interaction_models_sikake_27_64_name) },
    { death_chamber_2p_interaction_models_texture_names_fields_3(death_chamber_2p_interaction_models_sikake_28_64_name) },
};

NJS_TEXLIST InteractionGCTextures = {
#include "assets/stg59D/InteractionGCTextures.inc"
    InteractionGCTextures_fields_0(death_chamber_2p_interaction_models_texture_names)
};

NJS_POINT3 death_chamber_2p_interaction_models_points_01[128] = {
ASSET_death_chamber_2p_interaction_models_points_01
};

NJS_VECTOR death_chamber_2p_interaction_models_vectors_01[128] = {
ASSET_death_chamber_2p_interaction_models_vectors_01
};

NJS_TEX death_chamber_2p_interaction_models_texcoords[268] = {
ASSET_death_chamber_2p_interaction_models_texcoords
};

GJS_ARRAY death_chamber_2p_interaction_models_vertex_arrays[4] = {
#include "assets/stg59D/death_chamber_2p_interaction_models_vertex_arrays.inc"
    { death_chamber_2p_interaction_models_vertex_arrays_fields_0(death_chamber_2p_interaction_models_points_01) },
    { death_chamber_2p_interaction_models_vertex_arrays_fields_1(death_chamber_2p_interaction_models_vectors_01) },
    { death_chamber_2p_interaction_models_vertex_arrays_fields_2(death_chamber_2p_interaction_models_texcoords) },
    { death_chamber_2p_interaction_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL death_chamber_2p_interaction_models_ginja_materials_01[10] = {
ASSET_death_chamber_2p_interaction_models_ginja_materials_01
};

GJS_MATERIAL death_chamber_2p_interaction_models_ginja_materials_02[1] = {
ASSET_death_chamber_2p_interaction_models_ginja_materials_02
};

GJS_MATERIAL death_chamber_2p_interaction_models_ginja_materials_03[1] = {
ASSET_death_chamber_2p_interaction_models_ginja_materials_03
};

GJS_MATERIAL death_chamber_2p_interaction_models_ginja_materials_04[2] = {
ASSET_death_chamber_2p_interaction_models_ginja_materials_04
};

GJS_MATERIAL death_chamber_2p_interaction_models_ginja_materials_05[1] = {
ASSET_death_chamber_2p_interaction_models_ginja_materials_05
};

Uint8 death_chamber_2p_interaction_models_byte_stream_01[224] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_interaction_models_byte_stream_01
};

Uint8 death_chamber_2p_interaction_models_byte_stream_02[448] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_interaction_models_byte_stream_02
};

Uint8 death_chamber_2p_interaction_models_byte_stream_03[160] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_interaction_models_byte_stream_03
};

Uint8 death_chamber_2p_interaction_models_byte_stream_04[320] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_interaction_models_byte_stream_04
};

Uint8 death_chamber_2p_interaction_models_byte_stream_05[96] __attribute__((aligned(32))) = {
ASSET_death_chamber_2p_interaction_models_byte_stream_05
};

GJS_MESHSET death_chamber_2p_interaction_models_mesh_sets[5] = {
#include "assets/stg59D/death_chamber_2p_interaction_models_mesh_sets.inc"
    { death_chamber_2p_interaction_models_mesh_sets_fields_0(death_chamber_2p_interaction_models_ginja_materials_01, death_chamber_2p_interaction_models_byte_stream_01) },
    { death_chamber_2p_interaction_models_mesh_sets_fields_1(death_chamber_2p_interaction_models_ginja_materials_02, death_chamber_2p_interaction_models_byte_stream_02) },
    { death_chamber_2p_interaction_models_mesh_sets_fields_2(death_chamber_2p_interaction_models_ginja_materials_03, death_chamber_2p_interaction_models_byte_stream_03) },
    { death_chamber_2p_interaction_models_mesh_sets_fields_3(death_chamber_2p_interaction_models_ginja_materials_04, death_chamber_2p_interaction_models_byte_stream_04) },
    { death_chamber_2p_interaction_models_mesh_sets_fields_4(death_chamber_2p_interaction_models_ginja_materials_05, death_chamber_2p_interaction_models_byte_stream_05) },
};

GJS_MODEL InteractionGCModel = {
#include "assets/stg59D/InteractionGCModel.inc"
    InteractionGCModel_fields_0(death_chamber_2p_interaction_models_vertex_arrays, NULL, death_chamber_2p_interaction_models_mesh_sets, NULL)
};

NJS_MATERIAL death_chamber_2p_interaction_models_ninja_materials[1] = {
ASSET_death_chamber_2p_interaction_models_ninja_materials
};

Sint16 death_chamber_2p_interaction_models_model_mesh_sets_polygon_indices[136] = {
ASSET_death_chamber_2p_interaction_models_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 death_chamber_2p_interaction_models_model_mesh_sets[1] = {
#include "assets/stg59D/death_chamber_2p_interaction_models_model_mesh_sets.inc"
    { death_chamber_2p_interaction_models_model_mesh_sets_fields_0(death_chamber_2p_interaction_models_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 death_chamber_2p_interaction_models_points_02[56] = {
ASSET_death_chamber_2p_interaction_models_points_02
};

NJS_VECTOR death_chamber_2p_interaction_models_vectors_02[56] = {
ASSET_death_chamber_2p_interaction_models_vectors_02
};

NJS_MODEL death_chamber_2p_interaction_models_model = {
#include "assets/stg59D/death_chamber_2p_interaction_models_model.inc"
    death_chamber_2p_interaction_models_model_fields_0(death_chamber_2p_interaction_models_points_02, death_chamber_2p_interaction_models_vectors_02, (NJS_MESHSET*)&death_chamber_2p_interaction_models_model_mesh_sets, death_chamber_2p_interaction_models_ninja_materials)
};

NJS_OBJECT InteractionGCObjectTemplate = {
#include "assets/stg59D/InteractionGCObjectTemplate.inc"
    InteractionGCObjectTemplate_fields_0(&death_chamber_2p_interaction_models_model, NULL, NULL)
};

#define final_chase_interaction_messages_texture_list_table death_chamber_2p_barrier_models_texture_list_values_pointer_03
#include "src/OBJECT/shared/assets/final_chase/final_chase_interaction_messages.inc"
#undef final_chase_interaction_messages_texture_list_table

#include "assets/stg59D/upgrade_primary_model.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[80];
    Uint32 end;
} CnkNormalStream80;
typedef char CheckSize_CnkNormalStream80[(sizeof(CnkNormalStream80) == 1932) ? 1 : -1];
extern char death_chamber_2p_upgrade_primary_model_sikake_22_64_name[13];
extern NJS_TEXNAME death_chamber_2p_upgrade_primary_model_texture_names_01[1];
#include <common/upgrade_item_effect_and_score_trigger.h>
extern Sint16 death_chamber_2p_upgrade_item_chunk_model_01_polygons[664];
extern CnkNormalStream80 death_chamber_2p_upgrade_primary_model_vertex_commands;

char death_chamber_2p_upgrade_primary_model_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

NJS_TEXNAME death_chamber_2p_upgrade_primary_model_texture_names_01[1] = {
#include "assets/stg59D/death_chamber_2p_upgrade_primary_model_texture_names_01.inc"
    { death_chamber_2p_upgrade_primary_model_texture_names_01_fields_0(death_chamber_2p_upgrade_primary_model_sikake_22_64_name) },
};

NJS_TEXLIST upgrade_item_texture_list_01 = {
#include "assets/stg59D/upgrade_item_texture_list_01.inc"
    upgrade_item_texture_list_01_fields_0(death_chamber_2p_upgrade_primary_model_texture_names_01)
};

Sint16 death_chamber_2p_upgrade_item_chunk_model_01_polygons[664] = {
ASSET_lbl_59_data_C5C2C
};

CnkNormalStream80 death_chamber_2p_upgrade_primary_model_vertex_commands = {
ASSET_death_chamber_2p_upgrade_primary_model_vertex_commands
};

NJS_CNK_MODEL upgrade_item_chunk_model_01 = {
#include "assets/stg59D/upgrade_item_chunk_model_01.inc"
    upgrade_item_chunk_model_01_fields_0((Sint32*)&death_chamber_2p_upgrade_primary_model_vertex_commands, death_chamber_2p_upgrade_item_chunk_model_01_polygons)
};

#ifndef __cdecl
#define __cdecl
#endif

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[4];
    Uint32 end;
} CnkNormalStream4;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4) == 108) ? 1 : -1];
typedef char CheckSize_CnkNormalStream30[(sizeof(CnkNormalStream30) == 732) ? 1 : -1];
extern char death_chamber_2p_upgrade_primary_model_sikake_24_64_name[13];
extern NJS_TEXNAME death_chamber_2p_upgrade_primary_model_texture_names_02[1];

extern Sint16 death_chamber_2p_upgrade_item_chunk_model_02_polygons[26];
extern CnkNormalStream4 death_chamber_2p_upgrade_secondary_models_vertex_commands_01;

extern char death_chamber_2p_upgrade_primary_model_sikake_23_64_name[13];
extern NJS_TEXNAME death_chamber_2p_upgrade_primary_model_texture_names_03[1];

extern Sint16 death_chamber_2p_upgrade_item_chunk_model_03_polygons[110];
extern CnkNormalStream30 death_chamber_2p_upgrade_secondary_models_vertex_commands_02;

char death_chamber_2p_upgrade_primary_model_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME death_chamber_2p_upgrade_primary_model_texture_names_02[1] = {
#include "assets/stg59D/death_chamber_2p_upgrade_primary_model_texture_names_02.inc"
    { death_chamber_2p_upgrade_primary_model_texture_names_02_fields_0(death_chamber_2p_upgrade_primary_model_sikake_24_64_name) },
};

NJS_TEXLIST upgrade_item_texture_list_02 = {
#include "assets/stg59D/upgrade_item_texture_list_02.inc"
    upgrade_item_texture_list_02_fields_0(death_chamber_2p_upgrade_primary_model_texture_names_02)
};

Sint16 death_chamber_2p_upgrade_item_chunk_model_02_polygons[26] = {
ASSET_lbl_59_data_C6924
};

CnkNormalStream4 death_chamber_2p_upgrade_secondary_models_vertex_commands_01 = {
ASSET_death_chamber_2p_upgrade_secondary_models_vertex_commands_01
};

NJS_CNK_MODEL upgrade_item_chunk_model_02 = {
#include "assets/stg59D/upgrade_item_chunk_model_02.inc"
    upgrade_item_chunk_model_02_fields_0((Sint32*)&death_chamber_2p_upgrade_secondary_models_vertex_commands_01, death_chamber_2p_upgrade_item_chunk_model_02_polygons)
};

char death_chamber_2p_upgrade_primary_model_sikake_23_64_name[13] __attribute__((aligned(4))) = "sikake_23_64";

NJS_TEXNAME death_chamber_2p_upgrade_primary_model_texture_names_03[1] = {
#include "assets/stg59D/death_chamber_2p_upgrade_primary_model_texture_names_03.inc"
    { death_chamber_2p_upgrade_primary_model_texture_names_03_fields_0(death_chamber_2p_upgrade_primary_model_sikake_23_64_name) },
};

NJS_TEXLIST upgrade_item_texture_list_03 = {
#include "assets/stg59D/upgrade_item_texture_list_03.inc"
    upgrade_item_texture_list_03_fields_0(death_chamber_2p_upgrade_primary_model_texture_names_03)
};

Sint16 death_chamber_2p_upgrade_item_chunk_model_03_polygons[110] = {
ASSET_lbl_59_data_C6A00
};

CnkNormalStream30 death_chamber_2p_upgrade_secondary_models_vertex_commands_02 = {
ASSET_death_chamber_2p_upgrade_secondary_models_vertex_commands_02
};

NJS_CNK_MODEL upgrade_item_chunk_model_03 = {
#include "assets/stg59D/upgrade_item_chunk_model_03.inc"
    upgrade_item_chunk_model_03_fields_0((Sint32*)&death_chamber_2p_upgrade_secondary_models_vertex_commands_02, death_chamber_2p_upgrade_item_chunk_model_03_polygons)
};

#include "assets/stg59D/upgrade_texture_anima.inc"

#include "OBJECT/chunk_geometry.h"

#include "include/MAIN/chunk_texture_animation.h"

typedef struct UpgradeTextureUVProgram {
    s16 stripCount;
    s16 frameCount;
    struct {
        s16 polygonOffset;
        s16 vertexCount;
        ChunkAnimationUV offsets[32];
    } strip;
} UpgradeTextureUVProgram;
size_assert(UpgradeTextureUVProgram, 136);

UpgradeTextureUVProgram death_chamber_2p_upgrade_texture_animation_and_polygons_upgrade_texture_uvprogram = {
ASSET_death_chamber_2p_upgrade_texture_animation_and_polygons_upgrade_texture_uvprogram
};
ChunkMaterialAnimationGC upgrade_item_bytes = {
#include "assets/stg59D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, (const ChunkAnimationKeys *)&death_chamber_2p_upgrade_texture_animation_and_polygons_upgrade_texture_uvprogram, NULL, NULL, NULL)
};

#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
#define CNK_COMMAND_ALIGN 0

Sint16 death_chamber_2p_upgrade_item_models_01_model_polygons[354] = {
ASSET_death_chamber_2p_upgrade_item_models_01_model_polygons
};

#include "assets/stg59D/upgrade_item_models.inc"


#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[232];
    Uint32 end;
} CnkNormalStream232;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[7];
    Uint32 end;
} CnkNormalStream7;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[19];
    Uint32 end;
} CnkNormalStream19;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[39];
    Uint32 end;
} CnkNormalStream39;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[190];
    Uint32 end;
} CnkNormalStream190;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[104];
    Uint32 end;
} CnkNormalStream104;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[111];
    Uint32 end;
} CnkNormalStream111;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[24];
    Uint32 end;
} CnkNormalStream24;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[98];
    Uint32 end;
} CnkNormalStream98;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[77];
    Uint32 end;
} CnkNormalStream77;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[79];
    Uint32 end;
} CnkNormalStream79;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[130];
    Uint32 end;
} CnkNormalStream130;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[84];
    Uint32 end;
} CnkNormalStream84;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[58];
    Uint32 end;
} CnkNormalStream58;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[40];
    Uint32 end;
} CnkNormalStream40;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[224];
    Uint32 end;
} CnkNormalStream224;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[260];
    Uint32 end;
} CnkNormalStream260;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream44[(sizeof(CnkNormalStream44) == 1068) ? 1 : -1];
typedef char CheckSize_CnkNormalStream232[(sizeof(CnkNormalStream232) == 5580) ? 1 : -1];
typedef char CheckSize_CnkNormalStream7[(sizeof(CnkNormalStream7) == 180) ? 1 : -1];
typedef char CheckSize_CnkNormalStream19[(sizeof(CnkNormalStream19) == 468) ? 1 : -1];
typedef char CheckSize_CnkNormalStream39[(sizeof(CnkNormalStream39) == 948) ? 1 : -1];
typedef char CheckSize_CnkNormalStream190[(sizeof(CnkNormalStream190) == 4572) ? 1 : -1];
typedef char CheckSize_CnkNormalStream104[(sizeof(CnkNormalStream104) == 2508) ? 1 : -1];
typedef char CheckSize_CnkNormalStream111[(sizeof(CnkNormalStream111) == 2676) ? 1 : -1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24) == 588) ? 1 : -1];
typedef char CheckSize_CnkNormalStream98[(sizeof(CnkNormalStream98) == 2364) ? 1 : -1];
typedef char CheckSize_CnkNormalStream77[(sizeof(CnkNormalStream77) == 1860) ? 1 : -1];
typedef char CheckSize_CnkNormalStream79[(sizeof(CnkNormalStream79) == 1908) ? 1 : -1];
typedef char CheckSize_CnkNormalStream130[(sizeof(CnkNormalStream130) == 3132) ? 1 : -1];
typedef char CheckSize_CnkNormalStream84[(sizeof(CnkNormalStream84) == 2028) ? 1 : -1];
typedef char CheckSize_CnkNormalStream58[(sizeof(CnkNormalStream58) == 1404) ? 1 : -1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream40[(sizeof(CnkNormalStream40) == 972) ? 1 : -1];
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26) == 636) ? 1 : -1];
typedef char CheckSize_CnkNormalStream224[(sizeof(CnkNormalStream224) == 5388) ? 1 : -1];
typedef char CheckSize_CnkNormalStream260[(sizeof(CnkNormalStream260) == 6252) ? 1 : -1];
extern Sint16 death_chamber_2p_upgrade_item_models_01_model_polygons[354];
extern CnkNormalStream44 death_chamber_2p_upgrade_item_models_vertex_commands_01;
extern NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_01_model;
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_01;
extern Sint16 death_chamber_2p_upgrade_item_models_02_model_polygon_commands[1994];
extern CnkNormalStream232 death_chamber_2p_upgrade_item_models_vertex_commands_02;
extern NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_02_model;
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_02;
extern Sint16 death_chamber_2p_upgrade_item_models_03_model_polygon_commands[46];
extern CnkNormalStream7 death_chamber_2p_upgrade_item_models_vertex_commands_03;
extern NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_03_model;
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_03;
extern Sint16 death_chamber_2p_upgrade_item_models_04_model_polygon_commands[184];
extern CnkNormalStream19 death_chamber_2p_upgrade_item_models_vertex_commands_04;
extern NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_04_model;
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_04;
extern Sint16 death_chamber_2p_upgrade_item_models_05_model_polygon_commands[426];
extern CnkNormalStream39 death_chamber_2p_upgrade_item_models_vertex_commands_05;
extern NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_05_model;
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_05;
extern Sint16 death_chamber_2p_upgrade_item_models_06_model_polygon_commands[46];
extern CnkNormalStream7 death_chamber_2p_upgrade_item_models_vertex_commands_06;
extern NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_06_model;
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_06;
extern Sint16 death_chamber_2p_upgrade_item_models_07_model_polygon_commands[184];
extern CnkNormalStream19 death_chamber_2p_upgrade_item_models_vertex_commands_07;
extern NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_07_model;
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_07;
extern Sint16 death_chamber_2p_upgrade_item_models_08_model_polygon_commands[1658];
extern CnkNormalStream190 death_chamber_2p_upgrade_item_models_vertex_commands_08;
extern NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_08_model;
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_08;
extern Sint16 death_chamber_2p_upgrade_item_models_09_model_polygon_commands[764];
extern CnkNormalStream104 death_chamber_2p_upgrade_item_models_vertex_commands_09;
extern NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_09_model;
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_09;
extern Sint16 death_chamber_2p_upgrade_item_models_10_model_polygon_commands[876];
extern CnkNormalStream111 death_chamber_2p_upgrade_item_models_vertex_commands_10;
extern NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_10_model;
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_10;
extern Sint16 death_chamber_2p_upgrade_item_models_11_model_polygon_commands[128];
extern CnkNormalStream24 death_chamber_2p_upgrade_item_models_vertex_commands_11;
extern NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_11_model;
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_11;
extern Sint16 death_chamber_2p_upgrade_item_models_12_model_polygon_commands[764];
extern CnkNormalStream98 death_chamber_2p_upgrade_item_models_vertex_commands_12;
extern NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_12_model;
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_12;
extern Sint16 death_chamber_2p_upgrade_item_models_13_model_polygon_commands[888];
extern CnkNormalStream104 death_chamber_2p_upgrade_item_models_vertex_commands_13;
extern NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_13_model;
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_13;
extern Sint16 death_chamber_2p_upgrade_item_models_14_model_polygon_commands[524];
extern CnkNormalStream77 death_chamber_2p_upgrade_item_models_vertex_commands_14;
extern NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_14_model;
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_14;
extern Sint16 death_chamber_2p_upgrade_item_models_15_model_polygon_commands[618];
extern CnkNormalStream79 death_chamber_2p_upgrade_item_models_vertex_commands_15;
extern NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_15_model;
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_15;
extern Sint16 death_chamber_2p_upgrade_item_models_16_model_polygon_commands[170];
extern CnkNormalStream24 death_chamber_2p_upgrade_item_models_vertex_commands_16;
extern NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_16_model;
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_16;
extern Sint16 death_chamber_2p_upgrade_item_models_17_model_polygon_commands[1046];
extern CnkNormalStream130 death_chamber_2p_upgrade_item_models_vertex_commands_17;
extern NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_17_model;
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_17;
extern Sint16 death_chamber_2p_upgrade_item_models_18_model_polygon_commands[990];
extern CnkNormalStream84 death_chamber_2p_upgrade_item_models_vertex_commands_18;
extern NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_18_model;
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_18;
extern Sint16 death_chamber_2p_upgrade_item_models_19_model_polygon_commands[258];
extern CnkNormalStream58 death_chamber_2p_upgrade_item_models_vertex_commands_19;
extern NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_19_model;
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_19;
extern Sint16 death_chamber_2p_upgrade_item_models_20_model_polygon_commands[216];
extern CnkNormalStream16 death_chamber_2p_upgrade_item_models_vertex_commands_20;
extern NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_20_model;
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_20;
extern Sint16 death_chamber_2p_upgrade_item_models_21_model_polygon_commands[188];
extern CnkNormalStream40 death_chamber_2p_upgrade_item_models_vertex_commands_21;
extern NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_21_model;
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_21;
extern Sint16 death_chamber_2p_upgrade_item_models_22_model_polygon_commands[262];
extern CnkNormalStream26 death_chamber_2p_upgrade_item_models_vertex_commands_22;
extern NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_22_model;
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_22;
extern Sint16 death_chamber_2p_upgrade_item_models_23_model_polygon_commands[1432];
extern CnkNormalStream224 death_chamber_2p_upgrade_item_models_vertex_commands_23;
extern NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_23_model;
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_23;
extern Sint16 death_chamber_2p_upgrade_item_models_24_model_polygon_commands[1592];
extern CnkNormalStream260 death_chamber_2p_upgrade_item_models_vertex_commands_24;
extern NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_24_model;
extern NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_24;
extern char TextureNameEffMelody00[13];
extern char TextureNameEffMelody01[13];
extern char TextureNameEffMelody02[13];
extern char TextureNameEffMelody03[13];
extern char TextureNameEffMelody04[13];
extern char TextureNameEffMelody05[13];
extern char TextureNameEffOnpu0[10];
extern char TextureNameEffOnpu1[10];
extern NJS_TEXNAME death_chamber_2p_upgrade_item_models_texture_names_01[8];

extern char death_chamber_2p_upgrade_item_models_thhikari01_name[11];
extern char death_chamber_2p_upgrade_item_models_thhikari02_name[11];
extern char death_chamber_2p_upgrade_item_models_thhikari03_name[11];
extern char death_chamber_2p_upgrade_item_models_thhikari04_name[11];
extern char death_chamber_2p_upgrade_item_models_thhikari05_name[11];
extern char death_chamber_2p_upgrade_item_models_thhikari06_name[11];
extern char death_chamber_2p_upgrade_item_models_thhikari07_name[11];
extern char death_chamber_2p_upgrade_item_models_thhikari08_name[11];
extern char death_chamber_2p_upgrade_item_models_thtsubu01_name[10];
extern char death_chamber_2p_upgrade_item_models_thtsubu02_name[10];
extern char death_chamber_2p_upgrade_item_models_thtsubu03_name[10];
extern char death_chamber_2p_upgrade_item_models_thtsubu04_name[10];
extern char death_chamber_2p_upgrade_item_models_thtsubu05_name[10];
extern char death_chamber_2p_upgrade_item_models_thtsubu06_name[10];
extern char death_chamber_2p_upgrade_item_models_thtsubu07_name[10];
extern char death_chamber_2p_upgrade_item_models_thtsubu08_name[10];
extern NJS_TEXNAME death_chamber_2p_upgrade_item_models_texture_names_02[16];

CnkNormalStream44 death_chamber_2p_upgrade_item_models_vertex_commands_01 = {
ASSET_death_chamber_2p_upgrade_item_models_vertex_commands_01
};

NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_01_model = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_01_model.inc"
    death_chamber_2p_upgrade_item_models_01_model_fields_0((Sint32*)&death_chamber_2p_upgrade_item_models_vertex_commands_01, death_chamber_2p_upgrade_item_models_01_model_polygons)
};

NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_01 = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_object_01.inc"
    death_chamber_2p_upgrade_item_models_object_01_fields_0(&death_chamber_2p_upgrade_item_models_01_model, NULL, NULL)
};

Sint16 death_chamber_2p_upgrade_item_models_02_model_polygon_commands[1994] = {
ASSET_death_chamber_2p_upgrade_item_models_02_model_polygon_commands
};

CnkNormalStream232 death_chamber_2p_upgrade_item_models_vertex_commands_02 = {
ASSET_death_chamber_2p_upgrade_item_models_vertex_commands_02
};

NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_02_model = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_02_model.inc"
    death_chamber_2p_upgrade_item_models_02_model_fields_0((Sint32*)&death_chamber_2p_upgrade_item_models_vertex_commands_02, death_chamber_2p_upgrade_item_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_02 = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_object_02.inc"
    death_chamber_2p_upgrade_item_models_object_02_fields_0(&death_chamber_2p_upgrade_item_models_02_model, NULL, NULL)
};

Sint16 death_chamber_2p_upgrade_item_models_03_model_polygon_commands[46] = {
ASSET_death_chamber_2p_upgrade_item_models_03_model_polygon_commands
};

CnkNormalStream7 death_chamber_2p_upgrade_item_models_vertex_commands_03 = {
ASSET_death_chamber_2p_upgrade_item_models_vertex_commands_03
};

NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_03_model = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_03_model.inc"
    death_chamber_2p_upgrade_item_models_03_model_fields_0((Sint32*)&death_chamber_2p_upgrade_item_models_vertex_commands_03, death_chamber_2p_upgrade_item_models_03_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_03 = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_object_03.inc"
    death_chamber_2p_upgrade_item_models_object_03_fields_0(&death_chamber_2p_upgrade_item_models_03_model, NULL, NULL)
};

Sint16 death_chamber_2p_upgrade_item_models_04_model_polygon_commands[184] = {
ASSET_death_chamber_2p_upgrade_item_models_04_model_polygon_commands
};

CnkNormalStream19 death_chamber_2p_upgrade_item_models_vertex_commands_04 = {
ASSET_death_chamber_2p_upgrade_item_models_vertex_commands_04
};

NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_04_model = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_04_model.inc"
    death_chamber_2p_upgrade_item_models_04_model_fields_0((Sint32*)&death_chamber_2p_upgrade_item_models_vertex_commands_04, death_chamber_2p_upgrade_item_models_04_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_04 = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_object_04.inc"
    death_chamber_2p_upgrade_item_models_object_04_fields_0(&death_chamber_2p_upgrade_item_models_04_model, &death_chamber_2p_upgrade_item_models_object_03, NULL)
};

Sint16 death_chamber_2p_upgrade_item_models_05_model_polygon_commands[426] = {
ASSET_death_chamber_2p_upgrade_item_models_05_model_polygon_commands
};

CnkNormalStream39 death_chamber_2p_upgrade_item_models_vertex_commands_05 = {
ASSET_death_chamber_2p_upgrade_item_models_vertex_commands_05
};

NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_05_model = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_05_model.inc"
    death_chamber_2p_upgrade_item_models_05_model_fields_0((Sint32*)&death_chamber_2p_upgrade_item_models_vertex_commands_05, death_chamber_2p_upgrade_item_models_05_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_05 = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_object_05.inc"
    death_chamber_2p_upgrade_item_models_object_05_fields_0(&death_chamber_2p_upgrade_item_models_05_model, NULL, NULL)
};

Sint16 death_chamber_2p_upgrade_item_models_06_model_polygon_commands[46] = {
ASSET_death_chamber_2p_upgrade_item_models_06_model_polygon_commands
};

CnkNormalStream7 death_chamber_2p_upgrade_item_models_vertex_commands_06 = {
ASSET_death_chamber_2p_upgrade_item_models_vertex_commands_06
};

NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_06_model = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_06_model.inc"
    death_chamber_2p_upgrade_item_models_06_model_fields_0((Sint32*)&death_chamber_2p_upgrade_item_models_vertex_commands_06, death_chamber_2p_upgrade_item_models_06_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_06 = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_object_06.inc"
    death_chamber_2p_upgrade_item_models_object_06_fields_0(&death_chamber_2p_upgrade_item_models_06_model, NULL, NULL)
};

Sint16 death_chamber_2p_upgrade_item_models_07_model_polygon_commands[184] = {
ASSET_death_chamber_2p_upgrade_item_models_07_model_polygon_commands
};

CnkNormalStream19 death_chamber_2p_upgrade_item_models_vertex_commands_07 = {
ASSET_death_chamber_2p_upgrade_item_models_vertex_commands_07
};

NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_07_model = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_07_model.inc"
    death_chamber_2p_upgrade_item_models_07_model_fields_0((Sint32*)&death_chamber_2p_upgrade_item_models_vertex_commands_07, death_chamber_2p_upgrade_item_models_07_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_07 = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_object_07.inc"
    death_chamber_2p_upgrade_item_models_object_07_fields_0(&death_chamber_2p_upgrade_item_models_07_model, &death_chamber_2p_upgrade_item_models_object_06, NULL)
};

Sint16 death_chamber_2p_upgrade_item_models_08_model_polygon_commands[1658] = {
ASSET_death_chamber_2p_upgrade_item_models_08_model_polygon_commands
};

CnkNormalStream190 death_chamber_2p_upgrade_item_models_vertex_commands_08 = {
ASSET_death_chamber_2p_upgrade_item_models_vertex_commands_08
};

NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_08_model = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_08_model.inc"
    death_chamber_2p_upgrade_item_models_08_model_fields_0((Sint32*)&death_chamber_2p_upgrade_item_models_vertex_commands_08, death_chamber_2p_upgrade_item_models_08_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_08 = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_object_08.inc"
    death_chamber_2p_upgrade_item_models_object_08_fields_0(&death_chamber_2p_upgrade_item_models_08_model, NULL, NULL)
};

Sint16 death_chamber_2p_upgrade_item_models_09_model_polygon_commands[764] = {
ASSET_death_chamber_2p_upgrade_item_models_09_model_polygon_commands
};

CnkNormalStream104 death_chamber_2p_upgrade_item_models_vertex_commands_09 = {
ASSET_death_chamber_2p_upgrade_item_models_vertex_commands_09
};

NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_09_model = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_09_model.inc"
    death_chamber_2p_upgrade_item_models_09_model_fields_0((Sint32*)&death_chamber_2p_upgrade_item_models_vertex_commands_09, death_chamber_2p_upgrade_item_models_09_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_09 = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_object_09.inc"
    death_chamber_2p_upgrade_item_models_object_09_fields_0(&death_chamber_2p_upgrade_item_models_09_model, NULL, NULL)
};

Sint16 death_chamber_2p_upgrade_item_models_10_model_polygon_commands[876] = {
ASSET_death_chamber_2p_upgrade_item_models_10_model_polygon_commands
};

CnkNormalStream111 death_chamber_2p_upgrade_item_models_vertex_commands_10 = {
ASSET_death_chamber_2p_upgrade_item_models_vertex_commands_10
};

NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_10_model = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_10_model.inc"
    death_chamber_2p_upgrade_item_models_10_model_fields_0((Sint32*)&death_chamber_2p_upgrade_item_models_vertex_commands_10, death_chamber_2p_upgrade_item_models_10_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_10 = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_object_10.inc"
    death_chamber_2p_upgrade_item_models_object_10_fields_0(&death_chamber_2p_upgrade_item_models_10_model, NULL, NULL)
};

Sint16 death_chamber_2p_upgrade_item_models_11_model_polygon_commands[128] = {
ASSET_death_chamber_2p_upgrade_item_models_11_model_polygon_commands
};

CnkNormalStream24 death_chamber_2p_upgrade_item_models_vertex_commands_11 = {
ASSET_death_chamber_2p_upgrade_item_models_vertex_commands_11
};

NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_11_model = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_11_model.inc"
    death_chamber_2p_upgrade_item_models_11_model_fields_0((Sint32*)&death_chamber_2p_upgrade_item_models_vertex_commands_11, death_chamber_2p_upgrade_item_models_11_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_11 = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_object_11.inc"
    death_chamber_2p_upgrade_item_models_object_11_fields_0(&death_chamber_2p_upgrade_item_models_11_model, NULL, NULL)
};

Sint16 death_chamber_2p_upgrade_item_models_12_model_polygon_commands[764] = {
ASSET_death_chamber_2p_upgrade_item_models_12_model_polygon_commands
};

CnkNormalStream98 death_chamber_2p_upgrade_item_models_vertex_commands_12 = {
ASSET_death_chamber_2p_upgrade_item_models_vertex_commands_12
};

NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_12_model = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_12_model.inc"
    death_chamber_2p_upgrade_item_models_12_model_fields_0((Sint32*)&death_chamber_2p_upgrade_item_models_vertex_commands_12, death_chamber_2p_upgrade_item_models_12_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_12 = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_object_12.inc"
    death_chamber_2p_upgrade_item_models_object_12_fields_0(&death_chamber_2p_upgrade_item_models_12_model, &death_chamber_2p_upgrade_item_models_object_11, NULL)
};

Sint16 death_chamber_2p_upgrade_item_models_13_model_polygon_commands[888] = {
ASSET_death_chamber_2p_upgrade_item_models_13_model_polygon_commands
};

CnkNormalStream104 death_chamber_2p_upgrade_item_models_vertex_commands_13 = {
ASSET_death_chamber_2p_upgrade_item_models_vertex_commands_13
};

NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_13_model = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_13_model.inc"
    death_chamber_2p_upgrade_item_models_13_model_fields_0((Sint32*)&death_chamber_2p_upgrade_item_models_vertex_commands_13, death_chamber_2p_upgrade_item_models_13_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_13 = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_object_13.inc"
    death_chamber_2p_upgrade_item_models_object_13_fields_0(&death_chamber_2p_upgrade_item_models_13_model, NULL, NULL)
};

Sint16 death_chamber_2p_upgrade_item_models_14_model_polygon_commands[524] = {
ASSET_death_chamber_2p_upgrade_item_models_14_model_polygon_commands
};

CnkNormalStream77 death_chamber_2p_upgrade_item_models_vertex_commands_14 = {
ASSET_death_chamber_2p_upgrade_item_models_vertex_commands_14
};

NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_14_model = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_14_model.inc"
    death_chamber_2p_upgrade_item_models_14_model_fields_0((Sint32*)&death_chamber_2p_upgrade_item_models_vertex_commands_14, death_chamber_2p_upgrade_item_models_14_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_14 = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_object_14.inc"
    death_chamber_2p_upgrade_item_models_object_14_fields_0(&death_chamber_2p_upgrade_item_models_14_model, NULL, NULL)
};

Sint16 death_chamber_2p_upgrade_item_models_15_model_polygon_commands[618] = {
ASSET_death_chamber_2p_upgrade_item_models_15_model_polygon_commands
};

CnkNormalStream79 death_chamber_2p_upgrade_item_models_vertex_commands_15 = {
ASSET_death_chamber_2p_upgrade_item_models_vertex_commands_15
};

NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_15_model = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_15_model.inc"
    death_chamber_2p_upgrade_item_models_15_model_fields_0((Sint32*)&death_chamber_2p_upgrade_item_models_vertex_commands_15, death_chamber_2p_upgrade_item_models_15_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_15 = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_object_15.inc"
    death_chamber_2p_upgrade_item_models_object_15_fields_0(&death_chamber_2p_upgrade_item_models_15_model, NULL, NULL)
};

Sint16 death_chamber_2p_upgrade_item_models_16_model_polygon_commands[170] = {
ASSET_death_chamber_2p_upgrade_item_models_16_model_polygon_commands
};

CnkNormalStream24 death_chamber_2p_upgrade_item_models_vertex_commands_16 = {
ASSET_death_chamber_2p_upgrade_item_models_vertex_commands_16
};

NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_16_model = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_16_model.inc"
    death_chamber_2p_upgrade_item_models_16_model_fields_0((Sint32*)&death_chamber_2p_upgrade_item_models_vertex_commands_16, death_chamber_2p_upgrade_item_models_16_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_16 = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_object_16.inc"
    death_chamber_2p_upgrade_item_models_object_16_fields_0(&death_chamber_2p_upgrade_item_models_16_model, NULL, NULL)
};

Sint16 death_chamber_2p_upgrade_item_models_17_model_polygon_commands[1046] = {
ASSET_death_chamber_2p_upgrade_item_models_17_model_polygon_commands
};

CnkNormalStream130 death_chamber_2p_upgrade_item_models_vertex_commands_17 = {
ASSET_death_chamber_2p_upgrade_item_models_vertex_commands_17
};

NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_17_model = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_17_model.inc"
    death_chamber_2p_upgrade_item_models_17_model_fields_0((Sint32*)&death_chamber_2p_upgrade_item_models_vertex_commands_17, death_chamber_2p_upgrade_item_models_17_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_17 = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_object_17.inc"
    death_chamber_2p_upgrade_item_models_object_17_fields_0(&death_chamber_2p_upgrade_item_models_17_model, &death_chamber_2p_upgrade_item_models_object_16, NULL)
};

Sint16 death_chamber_2p_upgrade_item_models_18_model_polygon_commands[990] = {
ASSET_death_chamber_2p_upgrade_item_models_18_model_polygon_commands
};

CnkNormalStream84 death_chamber_2p_upgrade_item_models_vertex_commands_18 = {
ASSET_death_chamber_2p_upgrade_item_models_vertex_commands_18
};

NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_18_model = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_18_model.inc"
    death_chamber_2p_upgrade_item_models_18_model_fields_0((Sint32*)&death_chamber_2p_upgrade_item_models_vertex_commands_18, death_chamber_2p_upgrade_item_models_18_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_18 = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_object_18.inc"
    death_chamber_2p_upgrade_item_models_object_18_fields_0(&death_chamber_2p_upgrade_item_models_18_model, NULL, NULL)
};

Sint16 death_chamber_2p_upgrade_item_models_19_model_polygon_commands[258] = {
ASSET_death_chamber_2p_upgrade_item_models_19_model_polygon_commands
};

CnkNormalStream58 death_chamber_2p_upgrade_item_models_vertex_commands_19 = {
ASSET_death_chamber_2p_upgrade_item_models_vertex_commands_19
};

NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_19_model = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_19_model.inc"
    death_chamber_2p_upgrade_item_models_19_model_fields_0((Sint32*)&death_chamber_2p_upgrade_item_models_vertex_commands_19, death_chamber_2p_upgrade_item_models_19_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_19 = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_object_19.inc"
    death_chamber_2p_upgrade_item_models_object_19_fields_0(&death_chamber_2p_upgrade_item_models_19_model, NULL, NULL)
};

Sint16 death_chamber_2p_upgrade_item_models_20_model_polygon_commands[216] = {
ASSET_death_chamber_2p_upgrade_item_models_20_model_polygon_commands
};

CnkNormalStream16 death_chamber_2p_upgrade_item_models_vertex_commands_20 = {
ASSET_death_chamber_2p_upgrade_item_models_vertex_commands_20
};

NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_20_model = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_20_model.inc"
    death_chamber_2p_upgrade_item_models_20_model_fields_0((Sint32*)&death_chamber_2p_upgrade_item_models_vertex_commands_20, death_chamber_2p_upgrade_item_models_20_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_20 = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_object_20.inc"
    death_chamber_2p_upgrade_item_models_object_20_fields_0(&death_chamber_2p_upgrade_item_models_20_model, NULL, NULL)
};

Sint16 death_chamber_2p_upgrade_item_models_21_model_polygon_commands[188] = {
ASSET_death_chamber_2p_upgrade_item_models_21_model_polygon_commands
};

CnkNormalStream40 death_chamber_2p_upgrade_item_models_vertex_commands_21 = {
ASSET_death_chamber_2p_upgrade_item_models_vertex_commands_21
};

NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_21_model = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_21_model.inc"
    death_chamber_2p_upgrade_item_models_21_model_fields_0((Sint32*)&death_chamber_2p_upgrade_item_models_vertex_commands_21, death_chamber_2p_upgrade_item_models_21_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_21 = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_object_21.inc"
    death_chamber_2p_upgrade_item_models_object_21_fields_0(&death_chamber_2p_upgrade_item_models_21_model, NULL, NULL)
};

Sint16 death_chamber_2p_upgrade_item_models_22_model_polygon_commands[262] = {
ASSET_death_chamber_2p_upgrade_item_models_22_model_polygon_commands
};

CnkNormalStream26 death_chamber_2p_upgrade_item_models_vertex_commands_22 = {
ASSET_death_chamber_2p_upgrade_item_models_vertex_commands_22
};

NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_22_model = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_22_model.inc"
    death_chamber_2p_upgrade_item_models_22_model_fields_0((Sint32*)&death_chamber_2p_upgrade_item_models_vertex_commands_22, death_chamber_2p_upgrade_item_models_22_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_22 = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_object_22.inc"
    death_chamber_2p_upgrade_item_models_object_22_fields_0(&death_chamber_2p_upgrade_item_models_22_model, NULL, NULL)
};

Sint16 death_chamber_2p_upgrade_item_models_23_model_polygon_commands[1432] = {
ASSET_death_chamber_2p_upgrade_item_models_23_model_polygon_commands
};

CnkNormalStream224 death_chamber_2p_upgrade_item_models_vertex_commands_23 = {
ASSET_death_chamber_2p_upgrade_item_models_vertex_commands_23
};

NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_23_model = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_23_model.inc"
    death_chamber_2p_upgrade_item_models_23_model_fields_0((Sint32*)&death_chamber_2p_upgrade_item_models_vertex_commands_23, death_chamber_2p_upgrade_item_models_23_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_23 = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_object_23.inc"
    death_chamber_2p_upgrade_item_models_object_23_fields_0(&death_chamber_2p_upgrade_item_models_23_model, NULL, NULL)
};

Sint16 death_chamber_2p_upgrade_item_models_24_model_polygon_commands[1592] = {
ASSET_death_chamber_2p_upgrade_item_models_24_model_polygon_commands
};

CnkNormalStream260 death_chamber_2p_upgrade_item_models_vertex_commands_24 = {
ASSET_death_chamber_2p_upgrade_item_models_vertex_commands_24
};

NJS_CNK_MODEL death_chamber_2p_upgrade_item_models_24_model = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_24_model.inc"
    death_chamber_2p_upgrade_item_models_24_model_fields_0((Sint32*)&death_chamber_2p_upgrade_item_models_vertex_commands_24, death_chamber_2p_upgrade_item_models_24_model_polygon_commands)
};

NJS_CNK_OBJECT death_chamber_2p_upgrade_item_models_object_24 = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_object_24.inc"
    death_chamber_2p_upgrade_item_models_object_24_fields_0(&death_chamber_2p_upgrade_item_models_24_model, NULL, NULL)
};

char TextureNameEffMelody00[13] __attribute__((aligned(4))) = "eff_melody00";

char TextureNameEffMelody01[13] __attribute__((aligned(4))) = "eff_melody01";

char TextureNameEffMelody02[13] __attribute__((aligned(4))) = "eff_melody02";

char TextureNameEffMelody03[13] __attribute__((aligned(4))) = "eff_melody03";

char TextureNameEffMelody04[13] __attribute__((aligned(4))) = "eff_melody04";

char TextureNameEffMelody05[13] __attribute__((aligned(4))) = "eff_melody05";

char TextureNameEffOnpu0[10] __attribute__((aligned(4))) = "eff_onpu0";

char TextureNameEffOnpu1[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME death_chamber_2p_upgrade_item_models_texture_names_01[8] = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_texture_names_01.inc"
    { death_chamber_2p_upgrade_item_models_texture_names_01_fields_0(TextureNameEffMelody00) },
    { death_chamber_2p_upgrade_item_models_texture_names_01_fields_1(TextureNameEffMelody01) },
    { death_chamber_2p_upgrade_item_models_texture_names_01_fields_2(TextureNameEffMelody02) },
    { death_chamber_2p_upgrade_item_models_texture_names_01_fields_3(TextureNameEffMelody03) },
    { death_chamber_2p_upgrade_item_models_texture_names_01_fields_4(TextureNameEffMelody04) },
    { death_chamber_2p_upgrade_item_models_texture_names_01_fields_5(TextureNameEffMelody05) },
    { death_chamber_2p_upgrade_item_models_texture_names_01_fields_6(TextureNameEffOnpu0) },
    { death_chamber_2p_upgrade_item_models_texture_names_01_fields_7(TextureNameEffOnpu1) },
};

NJS_TEXLIST upgrade_item_texture_list_04 = {
#include "assets/stg59D/upgrade_item_texture_list_04.inc"
    upgrade_item_texture_list_04_fields_0(death_chamber_2p_upgrade_item_models_texture_names_01)
};

char death_chamber_2p_upgrade_item_models_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char death_chamber_2p_upgrade_item_models_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char death_chamber_2p_upgrade_item_models_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char death_chamber_2p_upgrade_item_models_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char death_chamber_2p_upgrade_item_models_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char death_chamber_2p_upgrade_item_models_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char death_chamber_2p_upgrade_item_models_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char death_chamber_2p_upgrade_item_models_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char death_chamber_2p_upgrade_item_models_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char death_chamber_2p_upgrade_item_models_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char death_chamber_2p_upgrade_item_models_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char death_chamber_2p_upgrade_item_models_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char death_chamber_2p_upgrade_item_models_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char death_chamber_2p_upgrade_item_models_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char death_chamber_2p_upgrade_item_models_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char death_chamber_2p_upgrade_item_models_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME death_chamber_2p_upgrade_item_models_texture_names_02[16] = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_texture_names_02.inc"
    { death_chamber_2p_upgrade_item_models_texture_names_02_fields_0(death_chamber_2p_upgrade_item_models_thhikari01_name) },
    { death_chamber_2p_upgrade_item_models_texture_names_02_fields_1(death_chamber_2p_upgrade_item_models_thhikari02_name) },
    { death_chamber_2p_upgrade_item_models_texture_names_02_fields_2(death_chamber_2p_upgrade_item_models_thhikari03_name) },
    { death_chamber_2p_upgrade_item_models_texture_names_02_fields_3(death_chamber_2p_upgrade_item_models_thhikari04_name) },
    { death_chamber_2p_upgrade_item_models_texture_names_02_fields_4(death_chamber_2p_upgrade_item_models_thhikari05_name) },
    { death_chamber_2p_upgrade_item_models_texture_names_02_fields_5(death_chamber_2p_upgrade_item_models_thhikari06_name) },
    { death_chamber_2p_upgrade_item_models_texture_names_02_fields_6(death_chamber_2p_upgrade_item_models_thhikari07_name) },
    { death_chamber_2p_upgrade_item_models_texture_names_02_fields_7(death_chamber_2p_upgrade_item_models_thhikari08_name) },
    { death_chamber_2p_upgrade_item_models_texture_names_02_fields_8(death_chamber_2p_upgrade_item_models_thtsubu01_name) },
    { death_chamber_2p_upgrade_item_models_texture_names_02_fields_9(death_chamber_2p_upgrade_item_models_thtsubu02_name) },
    { death_chamber_2p_upgrade_item_models_texture_names_02_fields_10(death_chamber_2p_upgrade_item_models_thtsubu03_name) },
    { death_chamber_2p_upgrade_item_models_texture_names_02_fields_11(death_chamber_2p_upgrade_item_models_thtsubu04_name) },
    { death_chamber_2p_upgrade_item_models_texture_names_02_fields_12(death_chamber_2p_upgrade_item_models_thtsubu05_name) },
    { death_chamber_2p_upgrade_item_models_texture_names_02_fields_13(death_chamber_2p_upgrade_item_models_thtsubu06_name) },
    { death_chamber_2p_upgrade_item_models_texture_names_02_fields_14(death_chamber_2p_upgrade_item_models_thtsubu07_name) },
    { death_chamber_2p_upgrade_item_models_texture_names_02_fields_15(death_chamber_2p_upgrade_item_models_thtsubu08_name) },
};

NJS_TEXLIST upgrade_item_texture_list_05 = {
#include "assets/stg59D/upgrade_item_texture_list_05.inc"
    upgrade_item_texture_list_05_fields_0(death_chamber_2p_upgrade_item_models_texture_names_02)
};

#include "common/upgrade_item_effect_and_score_trigger.h"

extern s32 UpgradeParticleUpdate(const AL_PARTICLE_GC_DESCRIPTOR *, AL_PARTICLE_GC *);

NJS_TEXLIST *death_chamber_2p_upgrade_item_models_texture_list_table[4] = {
#include "assets/stg59D/death_chamber_2p_upgrade_item_models_texture_list_table.inc"
    death_chamber_2p_upgrade_item_models_texture_list_table_fields_0(&upgrade_item_texture_list_03, &upgrade_item_texture_list_01, &upgrade_item_texture_list_02),
};

CCL_INFO upgrade_item_collision_shapes = {
ASSET_upgrade_item_collision_shapes
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_01 = {
    0x1u, &upgrade_item_texture_list_04, 4, 5,
    1.0f, 0.973f, -0.005f, 0.01f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_02 = {
    0x1u, &upgrade_item_texture_list_04, 5, 6,
    1.0f, 0.973f, -0.003f, 0.03f,
    UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
};

AL_PARTICLE_GC_DESCRIPTOR upgrade_item_resource_descriptor_03[2] = {
    {
        0x1u, &upgrade_item_texture_list_04, 6, 7,
        0.5f, 0.973f, -0.003f, 0.0005f,
        UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
    },
    {
        0x1u, &upgrade_item_texture_list_04, 7, 8,
        0.5f, 0.973f, -0.003f, 0.0005f,
        UpgradeParticleUpdate, 75000.0f, NULL, 0x0u, NULL, NULL,
    },
};

f32 upgrade_item_animated_billboard_size =
ASSET_upgrade_item_animated_billboard_size
;

s32 upgrade_item_animated_billboard_color =
ASSET_upgrade_item_animated_billboard_color
;

f32 upgrade_item_pickup_glow_y_offset =
ASSET_upgrade_item_pickup_glow_y_offset
;

f32 upgrade_item_particle_velocity_jitter =
ASSET_upgrade_item_particle_velocity_jitter
;

f32 upgrade_item_slow_growing_particle_initial_size =
ASSET_upgrade_item_slow_growing_particle_initial_size
;

f32 upgrade_item_fast_growing_particle_initial_size =
ASSET_upgrade_item_fast_growing_particle_initial_size
;

f32 upgrade_item_indexed_particle_initial_size =
ASSET_upgrade_item_indexed_particle_initial_size
;

f32 upgrade_item_slow_growing_particle_base_y_velocity =
ASSET_upgrade_item_slow_growing_particle_base_y_velocity
;

u32 upgrade_item_slow_growing_particle_interval =
ASSET_upgrade_item_slow_growing_particle_interval
;

u32 upgrade_item_fast_growing_particle_interval =
ASSET_upgrade_item_fast_growing_particle_interval
;

u32 upgrade_item_indexed_particle_interval =
ASSET_upgrade_item_indexed_particle_interval
;

f32 upgrade_item_orbit_center_billboard_size =
ASSET_upgrade_item_orbit_center_billboard_size
;

f32 upgrade_item_orbiting_billboard_size =
ASSET_upgrade_item_orbiting_billboard_size
;

s32 upgrade_item_orbit_center_billboard_color =
ASSET_upgrade_item_orbit_center_billboard_color
;

f32 upgrade_item_sprite_orbit_radius_z =
ASSET_upgrade_item_sprite_orbit_radius_z
;

s32 upgrade_item_orbiting_sprite_count =
ASSET_upgrade_item_orbiting_sprite_count
;

s32 upgrade_item_sprite_orbit_pitch_rate =
ASSET_upgrade_item_sprite_orbit_pitch_rate
;

s32 upgrade_item_sprite_orbit_yaw_rate =
ASSET_upgrade_item_sprite_orbit_yaw_rate
;

s32 upgrade_item_sprite_orbit_pitch_spacing =
ASSET_upgrade_item_sprite_orbit_pitch_spacing
;

s32 upgrade_item_sprite_orbit_yaw_spacing =
ASSET_upgrade_item_sprite_orbit_yaw_spacing
;

char death_chamber_2p_upgrade_item_models_characters_01[18] __attribute__((aligned(4))) = "[SONIC]RUBBERUNIT";
char death_chamber_2p_upgrade_item_models_characters_02[13] __attribute__((aligned(4))) = "[SONIC]SHOES";
char death_chamber_2p_upgrade_item_models_characters_03[17] __attribute__((aligned(4))) = "[SONIC]FLAMERING";
char death_chamber_2p_upgrade_item_models_characters_04[14] __attribute__((aligned(4))) = "[SHADOW]SHOES";
char death_chamber_2p_upgrade_item_models_characters_05[18] __attribute__((aligned(4))) = "[SHADOW]FLAMERING";
