#include "assets/stg52D/interaction_models.inc"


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

#ifndef __cdecl
#define __cdecl
#endif
#include "samt/sonic/set.h"
#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"

#include "OBJECT/chunk_geometry.h"
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
extern char short_city_2p_interaction_models_sikake_22_64_name[13];
extern char short_city_2p_interaction_models_sikake_26_64_name[13];
extern char short_city_2p_interaction_models_sikake_27_64_name[13];
extern char short_city_2p_interaction_models_sikake_28_64_name[13];
extern NJS_TEXNAME short_city_2p_interaction_models_texture_names[4];
extern NJS_TEXLIST InteractionGCTextures;
extern NJS_POINT3 short_city_2p_interaction_models_points_01[128];
extern NJS_VECTOR short_city_2p_interaction_models_vectors_01[128];
extern NJS_TEX short_city_2p_interaction_models_texcoords[268];
extern GJS_ARRAY short_city_2p_interaction_models_vertex_arrays[4];
extern GJS_MATERIAL short_city_2p_interaction_models_ginja_materials_01[10];
extern GJS_MATERIAL short_city_2p_interaction_models_ginja_materials_02[1];
extern GJS_MATERIAL short_city_2p_interaction_models_ginja_materials_03[1];
extern GJS_MATERIAL short_city_2p_interaction_models_ginja_materials_04[2];
extern GJS_MATERIAL short_city_2p_interaction_models_ginja_materials_05[1];
extern Uint8 short_city_2p_interaction_models_byte_stream_01[224];
extern Uint8 short_city_2p_interaction_models_byte_stream_02[448];
extern Uint8 short_city_2p_interaction_models_byte_stream_03[160];
extern Uint8 short_city_2p_interaction_models_byte_stream_04[320];
extern Uint8 short_city_2p_interaction_models_byte_stream_05[96];
extern GJS_MESHSET short_city_2p_interaction_models_mesh_sets[5];
extern GJS_MODEL InteractionGCModel;
extern NJS_MATERIAL short_city_2p_interaction_models_ninja_materials[1];
extern Sint16 short_city_2p_interaction_models_model_mesh_sets_polygon_indices[136];
extern NJS_MESHSET_GC24 short_city_2p_interaction_models_model_mesh_sets[1];
extern NJS_POINT3 short_city_2p_interaction_models_points_02[56];
extern NJS_VECTOR short_city_2p_interaction_models_vectors_02[56];
extern NJS_MODEL short_city_2p_interaction_models_model;
extern NJS_OBJECT InteractionGCObjectTemplate;

char short_city_2p_interaction_models_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

char short_city_2p_interaction_models_sikake_26_64_name[13] __attribute__((aligned(4))) = "sikake_26_64";

char short_city_2p_interaction_models_sikake_27_64_name[13] __attribute__((aligned(4))) = "sikake_27_64";

char short_city_2p_interaction_models_sikake_28_64_name[13] __attribute__((aligned(4))) = "sikake_28_64";

NJS_TEXNAME short_city_2p_interaction_models_texture_names[4] = {
#include "assets/stg52D/short_city_2p_interaction_models_texture_names.inc"
    { short_city_2p_interaction_models_texture_names_fields_0(short_city_2p_interaction_models_sikake_22_64_name) },
    { short_city_2p_interaction_models_texture_names_fields_1(short_city_2p_interaction_models_sikake_26_64_name) },
    { short_city_2p_interaction_models_texture_names_fields_2(short_city_2p_interaction_models_sikake_27_64_name) },
    { short_city_2p_interaction_models_texture_names_fields_3(short_city_2p_interaction_models_sikake_28_64_name) },
};

NJS_TEXLIST InteractionGCTextures = {
#include "assets/stg52D/InteractionGCTextures.inc"
    InteractionGCTextures_fields_0(short_city_2p_interaction_models_texture_names)
};

NJS_POINT3 short_city_2p_interaction_models_points_01[128] = {
ASSET_short_city_2p_interaction_models_points_01
};

NJS_VECTOR short_city_2p_interaction_models_vectors_01[128] = {
ASSET_short_city_2p_interaction_models_vectors_01
};

NJS_TEX short_city_2p_interaction_models_texcoords[268] = {
ASSET_short_city_2p_interaction_models_texcoords
};

GJS_ARRAY short_city_2p_interaction_models_vertex_arrays[4] = {
#include "assets/stg52D/short_city_2p_interaction_models_vertex_arrays.inc"
    { short_city_2p_interaction_models_vertex_arrays_fields_0(short_city_2p_interaction_models_points_01) },
    { short_city_2p_interaction_models_vertex_arrays_fields_1(short_city_2p_interaction_models_vectors_01) },
    { short_city_2p_interaction_models_vertex_arrays_fields_2(short_city_2p_interaction_models_texcoords) },
    { short_city_2p_interaction_models_vertex_arrays_fields_3(NULL) },
};

GJS_MATERIAL short_city_2p_interaction_models_ginja_materials_01[10] = {
ASSET_short_city_2p_interaction_models_ginja_materials_01
};

GJS_MATERIAL short_city_2p_interaction_models_ginja_materials_02[1] = {
ASSET_short_city_2p_interaction_models_ginja_materials_02
};

GJS_MATERIAL short_city_2p_interaction_models_ginja_materials_03[1] = {
ASSET_short_city_2p_interaction_models_ginja_materials_03
};

GJS_MATERIAL short_city_2p_interaction_models_ginja_materials_04[2] = {
ASSET_short_city_2p_interaction_models_ginja_materials_04
};

GJS_MATERIAL short_city_2p_interaction_models_ginja_materials_05[1] = {
ASSET_short_city_2p_interaction_models_ginja_materials_05
};

Uint8 short_city_2p_interaction_models_byte_stream_01[224] __attribute__((aligned(32))) = {
ASSET_short_city_2p_interaction_models_byte_stream_01
};

Uint8 short_city_2p_interaction_models_byte_stream_02[448] __attribute__((aligned(32))) = {
ASSET_short_city_2p_interaction_models_byte_stream_02
};

Uint8 short_city_2p_interaction_models_byte_stream_03[160] __attribute__((aligned(32))) = {
ASSET_short_city_2p_interaction_models_byte_stream_03
};

Uint8 short_city_2p_interaction_models_byte_stream_04[320] __attribute__((aligned(32))) = {
ASSET_short_city_2p_interaction_models_byte_stream_04
};

Uint8 short_city_2p_interaction_models_byte_stream_05[96] __attribute__((aligned(32))) = {
ASSET_short_city_2p_interaction_models_byte_stream_05
};

GJS_MESHSET short_city_2p_interaction_models_mesh_sets[5] = {
#include "assets/stg52D/short_city_2p_interaction_models_mesh_sets.inc"
    { short_city_2p_interaction_models_mesh_sets_fields_0(short_city_2p_interaction_models_ginja_materials_01, short_city_2p_interaction_models_byte_stream_01) },
    { short_city_2p_interaction_models_mesh_sets_fields_1(short_city_2p_interaction_models_ginja_materials_02, short_city_2p_interaction_models_byte_stream_02) },
    { short_city_2p_interaction_models_mesh_sets_fields_2(short_city_2p_interaction_models_ginja_materials_03, short_city_2p_interaction_models_byte_stream_03) },
    { short_city_2p_interaction_models_mesh_sets_fields_3(short_city_2p_interaction_models_ginja_materials_04, short_city_2p_interaction_models_byte_stream_04) },
    { short_city_2p_interaction_models_mesh_sets_fields_4(short_city_2p_interaction_models_ginja_materials_05, short_city_2p_interaction_models_byte_stream_05) },
};

GJS_MODEL InteractionGCModel = {
#include "assets/stg52D/InteractionGCModel.inc"
    InteractionGCModel_fields_0(short_city_2p_interaction_models_vertex_arrays, NULL, short_city_2p_interaction_models_mesh_sets, NULL)
};

NJS_MATERIAL short_city_2p_interaction_models_ninja_materials[1] = {
ASSET_short_city_2p_interaction_models_ninja_materials
};

Sint16 short_city_2p_interaction_models_model_mesh_sets_polygon_indices[136] = {
ASSET_short_city_2p_interaction_models_model_mesh_sets_polygon_indices
};

NJS_MESHSET_GC24 short_city_2p_interaction_models_model_mesh_sets[1] = {
#include "assets/stg52D/short_city_2p_interaction_models_model_mesh_sets.inc"
    { short_city_2p_interaction_models_model_mesh_sets_fields_0(short_city_2p_interaction_models_model_mesh_sets_polygon_indices, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 short_city_2p_interaction_models_points_02[56] = {
ASSET_short_city_2p_interaction_models_points_02
};

NJS_VECTOR short_city_2p_interaction_models_vectors_02[56] = {
ASSET_short_city_2p_interaction_models_vectors_02
};

NJS_MODEL short_city_2p_interaction_models_model = {
#include "assets/stg52D/short_city_2p_interaction_models_model.inc"
    short_city_2p_interaction_models_model_fields_0(short_city_2p_interaction_models_points_02, short_city_2p_interaction_models_vectors_02, (NJS_MESHSET*)&short_city_2p_interaction_models_model_mesh_sets, short_city_2p_interaction_models_ninja_materials)
};

NJS_OBJECT InteractionGCObjectTemplate = {
#include "assets/stg52D/InteractionGCObjectTemplate.inc"
    InteractionGCObjectTemplate_fields_0(&short_city_2p_interaction_models_model, NULL, NULL)
};


#include "common/stage_interaction.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXLIST InteractionGCTextures;

task *InteractionGCTaskSlots[8] = { NULL };

NJS_TEXLIST *short_city_2p_barrier_and_board_textures_texture_list_values_pointer_11[2] = {
#include "assets/stg03D/shared_interaction_messages_resource_payload.inc"
    shared_interaction_messages_resource_payload_fields_0(&InteractionGCTextures),
};

/* The message system reads the original Shift-JIS strings. */
char InteractionGCUnsupportedMessage[24] __attribute__((aligned(4))) =
    "\x90\x81\x82\xa2\x82\xc4\x82\xa2\x82\xdc\x82\xb7\x81\x69\x96\xa2"
    "\x91\xce\x89\x9e\x81\x6a";

char InteractionGCUnavailableMessage[40] __attribute__((aligned(4))) =
    "\x90\x81\x82\xaf\x82\xdc\x82\xb9\x82\xf1\x81\x69\x83\x81\x83\x62"
    "\x83\x5a\x81\x5b\x83\x57\x82\xe0\x82\xa0\x82\xe8\x82\xdc\x82\xb9"
    "\x82\xf1\x81\x6a";

char InteractionGCRepeatMessage[48] __attribute__((aligned(4))) =
    "\x82\xa2\x82\xbf\x82\xc7\x82\xbe\x82\xaf\x82\xc5\x82\xb7\x81\x69"
    "\x83\x81\x83\x62\x83\x5a\x81\x5b\x83\x57\x82\xe0\x82\xa0\x82\xe8"
    "\x82\xdc\x82\xb9\x82\xf1\x81\x6a";


#include "assets/stg52D/upgrade_item_model.inc"

#include "OBJECT/chunk_geometry.h"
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
typedef char CheckSize_CnkNormalStream80[(sizeof(CnkNormalStream80)==1932)?1:-1];
extern char short_city_2p_upgrade_item_model_sikake_22_64_name[13];
extern NJS_TEXNAME short_city_2p_upgrade_item_model_texture_names_01[1];
extern NJS_TEXLIST upgrade_item_texture_list_01;
extern Sint16 downtown_race_upgrade_item_chunk_model_01_polygons[664];
extern CnkNormalStream80 short_city_2p_upgrade_item_model_vertex_commands;
extern NJS_CNK_MODEL upgrade_item_chunk_model_01;

char short_city_2p_upgrade_item_model_sikake_22_64_name[13] __attribute__((aligned(4))) = "sikake_22_64";

NJS_TEXNAME short_city_2p_upgrade_item_model_texture_names_01[1] = {
#include "assets/stg52D/short_city_2p_upgrade_item_model_texture_names_01.inc"
    { short_city_2p_upgrade_item_model_texture_names_01_fields_0(short_city_2p_upgrade_item_model_sikake_22_64_name) },
};

NJS_TEXLIST upgrade_item_texture_list_01 = {
#include "assets/stg52D/upgrade_item_texture_list_01.inc"
    upgrade_item_texture_list_01_fields_0(short_city_2p_upgrade_item_model_texture_names_01)
};

Sint16 downtown_race_upgrade_item_chunk_model_01_polygons[664] = {
ASSET_lbl_52_data_192FAC
};

CnkNormalStream80 short_city_2p_upgrade_item_model_vertex_commands = {
ASSET_short_city_2p_upgrade_item_model_vertex_commands
};

NJS_CNK_MODEL upgrade_item_chunk_model_01 = {
#include "assets/stg52D/upgrade_item_chunk_model_01.inc"
    upgrade_item_chunk_model_01_fields_0((Sint32*)&short_city_2p_upgrade_item_model_vertex_commands, downtown_race_upgrade_item_chunk_model_01_polygons)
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
typedef char CheckSize_CnkNormalStream4[(sizeof(CnkNormalStream4)==108)?1:-1];
typedef char CheckSize_CnkNormalStream30[(sizeof(CnkNormalStream30)==732)?1:-1];
extern char short_city_2p_upgrade_item_model_sikake_24_64_name[13];
extern NJS_TEXNAME short_city_2p_upgrade_item_model_texture_names_02[1];
extern NJS_TEXLIST upgrade_item_texture_list_02;
extern Sint16 downtown_race_upgrade_item_chunk_model_02_polygons[26];
extern CnkNormalStream4 short_city_2p_upgrade_secondary_models_vertex_commands_01;
extern NJS_CNK_MODEL upgrade_item_chunk_model_02;
extern char short_city_2p_upgrade_item_model_sikake_23_64_name[13];
extern NJS_TEXNAME short_city_2p_upgrade_item_model_texture_names_03[1];
extern NJS_TEXLIST upgrade_item_texture_list_03;
extern Sint16 downtown_race_upgrade_item_chunk_model_03_polygons[110];
extern CnkNormalStream30 short_city_2p_upgrade_secondary_models_vertex_commands_02;
extern NJS_CNK_MODEL upgrade_item_chunk_model_03;

char short_city_2p_upgrade_item_model_sikake_24_64_name[13] __attribute__((aligned(4))) = "sikake_24_64";

NJS_TEXNAME short_city_2p_upgrade_item_model_texture_names_02[1] = {
#include "assets/stg52D/short_city_2p_upgrade_item_model_texture_names_02.inc"
    { short_city_2p_upgrade_item_model_texture_names_02_fields_0(short_city_2p_upgrade_item_model_sikake_24_64_name) },
};

NJS_TEXLIST upgrade_item_texture_list_02 = {
#include "assets/stg52D/upgrade_item_texture_list_02.inc"
    upgrade_item_texture_list_02_fields_0(short_city_2p_upgrade_item_model_texture_names_02)
};

Sint16 downtown_race_upgrade_item_chunk_model_02_polygons[26] = {
ASSET_lbl_52_data_193CA4
};

CnkNormalStream4 short_city_2p_upgrade_secondary_models_vertex_commands_01 = {
ASSET_short_city_2p_upgrade_secondary_models_vertex_commands_01
};

NJS_CNK_MODEL upgrade_item_chunk_model_02 = {
#include "assets/stg52D/upgrade_item_chunk_model_02.inc"
    upgrade_item_chunk_model_02_fields_0((Sint32*)&short_city_2p_upgrade_secondary_models_vertex_commands_01, downtown_race_upgrade_item_chunk_model_02_polygons)
};

char short_city_2p_upgrade_item_model_sikake_23_64_name[13] __attribute__((aligned(4))) = "sikake_23_64";

NJS_TEXNAME short_city_2p_upgrade_item_model_texture_names_03[1] = {
#include "assets/stg52D/short_city_2p_upgrade_item_model_texture_names_03.inc"
    { short_city_2p_upgrade_item_model_texture_names_03_fields_0(short_city_2p_upgrade_item_model_sikake_23_64_name) },
};

NJS_TEXLIST upgrade_item_texture_list_03 = {
#include "assets/stg52D/upgrade_item_texture_list_03.inc"
    upgrade_item_texture_list_03_fields_0(short_city_2p_upgrade_item_model_texture_names_03)
};

Sint16 downtown_race_upgrade_item_chunk_model_03_polygons[110] = {
ASSET_lbl_52_data_193D80
};

CnkNormalStream30 short_city_2p_upgrade_secondary_models_vertex_commands_02 = {
ASSET_short_city_2p_upgrade_secondary_models_vertex_commands_02
};

NJS_CNK_MODEL upgrade_item_chunk_model_03 = {
#include "assets/stg52D/upgrade_item_chunk_model_03.inc"
    upgrade_item_chunk_model_03_fields_0((Sint32*)&short_city_2p_upgrade_secondary_models_vertex_commands_02, downtown_race_upgrade_item_chunk_model_03_polygons)
};



#include "assets/stg32D/upgrade_item_uv_and_polygon.inc"

#include "OBJECT/chunk_geometry.h"

#include "include/MAIN/chunk_texture_animation.h"

typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[32];
} UVStrip32;
typedef char CheckSize_UVStrip32[(sizeof(UVStrip32)==132)?1:-1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip32 strip0;
} UVProgramOneStrip32;
typedef char CheckSize_UVProgramOneStrip32[(sizeof(UVProgramOneStrip32)==136)?1:-1];

UVProgramOneStrip32 stg52_upgrade_item_uv_and_polygon_resource_storage = {
ASSET_meteor_herd_upgrade_item_uv_and_polygon_uvprogram_one_strip32
};

ChunkMaterialAnimationGC upgrade_item_bytes = {
#include "assets/stg32D/upgrade_item_bytes.inc"
    upgrade_item_bytes_fields_0(NULL, (const ChunkAnimationKeys *)&stg52_upgrade_item_uv_and_polygon_resource_storage, NULL, NULL, NULL)
};

/* The model that follows this bank uses the strip data below. */
Sint16 short_city_2p_upgrade_effect_geometry_01_model_polygons[354] = {
ASSET_meteor_herd_upgrade_item_models_01_model_polygons
};

#include "assets/stg52D/timed_score_trigger.inc"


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
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkNormalStream44[(sizeof(CnkNormalStream44)==1068)?1:-1];
typedef char CheckSize_CnkNormalStream232[(sizeof(CnkNormalStream232)==5580)?1:-1];
typedef char CheckSize_CnkNormalStream7[(sizeof(CnkNormalStream7)==180)?1:-1];
typedef char CheckSize_CnkNormalStream19[(sizeof(CnkNormalStream19)==468)?1:-1];
typedef char CheckSize_CnkNormalStream39[(sizeof(CnkNormalStream39)==948)?1:-1];
typedef char CheckSize_CnkNormalStream190[(sizeof(CnkNormalStream190)==4572)?1:-1];
typedef char CheckSize_CnkNormalStream104[(sizeof(CnkNormalStream104)==2508)?1:-1];
typedef char CheckSize_CnkNormalStream111[(sizeof(CnkNormalStream111)==2676)?1:-1];
typedef char CheckSize_CnkNormalStream24[(sizeof(CnkNormalStream24)==588)?1:-1];
typedef char CheckSize_CnkNormalStream98[(sizeof(CnkNormalStream98)==2364)?1:-1];
typedef char CheckSize_CnkNormalStream77[(sizeof(CnkNormalStream77)==1860)?1:-1];
typedef char CheckSize_CnkNormalStream79[(sizeof(CnkNormalStream79)==1908)?1:-1];
typedef char CheckSize_CnkNormalStream130[(sizeof(CnkNormalStream130)==3132)?1:-1];
typedef char CheckSize_CnkNormalStream84[(sizeof(CnkNormalStream84)==2028)?1:-1];
typedef char CheckSize_CnkNormalStream58[(sizeof(CnkNormalStream58)==1404)?1:-1];
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16)==396)?1:-1];
typedef char CheckSize_CnkNormalStream40[(sizeof(CnkNormalStream40)==972)?1:-1];
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26)==636)?1:-1];
typedef char CheckSize_CnkNormalStream224[(sizeof(CnkNormalStream224)==5388)?1:-1];
typedef char CheckSize_CnkNormalStream260[(sizeof(CnkNormalStream260)==6252)?1:-1];
extern Sint16 short_city_2p_upgrade_effect_geometry_01_model_polygons[354];
extern CnkNormalStream44 short_city_2p_upgrade_effect_geometry_vertex_commands_01;
extern NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_01_model;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_01;
extern Sint16 short_city_2p_upgrade_effect_geometry_02_model_polygon_commands[1994];
extern CnkNormalStream232 short_city_2p_upgrade_effect_geometry_vertex_commands_02;
extern NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_02_model;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_02;
extern Sint16 short_city_2p_upgrade_effect_geometry_03_model_polygon_commands[46];
extern CnkNormalStream7 short_city_2p_upgrade_effect_geometry_vertex_commands_03;
extern NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_03_model;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_03;
extern Sint16 short_city_2p_upgrade_effect_geometry_04_model_polygon_commands[184];
extern CnkNormalStream19 short_city_2p_upgrade_effect_geometry_vertex_commands_04;
extern NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_04_model;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_04;
extern Sint16 short_city_2p_upgrade_effect_geometry_05_model_polygon_commands[426];
extern CnkNormalStream39 short_city_2p_upgrade_effect_geometry_vertex_commands_05;
extern NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_05_model;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_05;
extern Sint16 short_city_2p_upgrade_effect_geometry_06_model_polygon_commands[46];
extern CnkNormalStream7 short_city_2p_upgrade_effect_geometry_vertex_commands_06;
extern NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_06_model;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_06;
extern Sint16 short_city_2p_upgrade_effect_geometry_07_model_polygon_commands[184];
extern CnkNormalStream19 short_city_2p_upgrade_effect_geometry_vertex_commands_07;
extern NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_07_model;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_07;
extern Sint16 short_city_2p_upgrade_effect_geometry_08_model_polygon_commands[1658];
extern CnkNormalStream190 short_city_2p_upgrade_effect_geometry_vertex_commands_08;
extern NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_08_model;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_08;
extern Sint16 short_city_2p_upgrade_effect_geometry_09_model_polygon_commands[764];
extern CnkNormalStream104 short_city_2p_upgrade_effect_geometry_vertex_commands_09;
extern NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_09_model;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_09;
extern Sint16 short_city_2p_upgrade_effect_geometry_10_model_polygon_commands[876];
extern CnkNormalStream111 short_city_2p_upgrade_effect_geometry_vertex_commands_10;
extern NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_10_model;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_10;
extern Sint16 short_city_2p_upgrade_effect_geometry_11_model_polygon_commands[128];
extern CnkNormalStream24 short_city_2p_upgrade_effect_geometry_vertex_commands_11;
extern NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_11_model;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_11;
extern Sint16 short_city_2p_upgrade_effect_geometry_12_model_polygon_commands[764];
extern CnkNormalStream98 short_city_2p_upgrade_effect_geometry_vertex_commands_12;
extern NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_12_model;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_12;
extern Sint16 short_city_2p_upgrade_effect_geometry_13_model_polygon_commands[888];
extern CnkNormalStream104 short_city_2p_upgrade_effect_geometry_vertex_commands_13;
extern NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_13_model;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_13;
extern Sint16 short_city_2p_upgrade_effect_geometry_14_model_polygon_commands[524];
extern CnkNormalStream77 short_city_2p_upgrade_effect_geometry_vertex_commands_14;
extern NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_14_model;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_14;
extern Sint16 short_city_2p_upgrade_effect_geometry_15_model_polygon_commands[618];
extern CnkNormalStream79 short_city_2p_upgrade_effect_geometry_vertex_commands_15;
extern NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_15_model;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_15;
extern Sint16 short_city_2p_upgrade_effect_geometry_16_model_polygon_commands[170];
extern CnkNormalStream24 short_city_2p_upgrade_effect_geometry_vertex_commands_16;
extern NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_16_model;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_16;
extern Sint16 short_city_2p_upgrade_effect_geometry_17_model_polygon_commands[1046];
extern CnkNormalStream130 short_city_2p_upgrade_effect_geometry_vertex_commands_17;
extern NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_17_model;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_17;
extern Sint16 short_city_2p_upgrade_effect_geometry_18_model_polygon_commands[990];
extern CnkNormalStream84 short_city_2p_upgrade_effect_geometry_vertex_commands_18;
extern NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_18_model;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_18;
extern Sint16 short_city_2p_upgrade_effect_geometry_19_model_polygon_commands[258];
extern CnkNormalStream58 short_city_2p_upgrade_effect_geometry_vertex_commands_19;
extern NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_19_model;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_19;
extern Sint16 short_city_2p_upgrade_effect_geometry_20_model_polygon_commands[216];
extern CnkNormalStream16 short_city_2p_upgrade_effect_geometry_vertex_commands_20;
extern NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_20_model;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_20;
extern Sint16 short_city_2p_upgrade_effect_geometry_21_model_polygon_commands[188];
extern CnkNormalStream40 short_city_2p_upgrade_effect_geometry_vertex_commands_21;
extern NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_21_model;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_21;
extern Sint16 short_city_2p_upgrade_effect_geometry_22_model_polygon_commands[262];
extern CnkNormalStream26 short_city_2p_upgrade_effect_geometry_vertex_commands_22;
extern NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_22_model;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_22;
extern Sint16 short_city_2p_upgrade_effect_geometry_23_model_polygon_commands[1432];
extern CnkNormalStream224 short_city_2p_upgrade_effect_geometry_vertex_commands_23;
extern NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_23_model;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_23;
extern Sint16 short_city_2p_upgrade_effect_geometry_24_model_polygon_commands[1592];
extern CnkNormalStream260 short_city_2p_upgrade_effect_geometry_vertex_commands_24;
extern NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_24_model;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_24;
extern char TextureNameEffMelody00[13];
extern char TextureNameEffMelody01[13];
extern char TextureNameEffMelody02[13];
extern char TextureNameEffMelody03[13];
extern char TextureNameEffMelody04[13];
extern char TextureNameEffMelody05[13];
extern char TextureNameEffOnpu0[10];
extern char TextureNameEffOnpu1[10];
extern NJS_TEXNAME short_city_2p_upgrade_effect_geometry_texture_names_01[8];
extern NJS_TEXLIST upgrade_item_texture_list_04;
extern char short_city_2p_upgrade_effect_geometry_thhikari01_name[11];
extern char short_city_2p_upgrade_effect_geometry_thhikari02_name[11];
extern char short_city_2p_upgrade_effect_geometry_thhikari03_name[11];
extern char short_city_2p_upgrade_effect_geometry_thhikari04_name[11];
extern char short_city_2p_upgrade_effect_geometry_thhikari05_name[11];
extern char short_city_2p_upgrade_effect_geometry_thhikari06_name[11];
extern char short_city_2p_upgrade_effect_geometry_thhikari07_name[11];
extern char short_city_2p_upgrade_effect_geometry_thhikari08_name[11];
extern char short_city_2p_upgrade_effect_geometry_thtsubu01_name[10];
extern char short_city_2p_upgrade_effect_geometry_thtsubu02_name[10];
extern char short_city_2p_upgrade_effect_geometry_thtsubu03_name[10];
extern char short_city_2p_upgrade_effect_geometry_thtsubu04_name[10];
extern char short_city_2p_upgrade_effect_geometry_thtsubu05_name[10];
extern char short_city_2p_upgrade_effect_geometry_thtsubu06_name[10];
extern char short_city_2p_upgrade_effect_geometry_thtsubu07_name[10];
extern char short_city_2p_upgrade_effect_geometry_thtsubu08_name[10];
extern NJS_TEXNAME short_city_2p_upgrade_effect_geometry_texture_names_02[16];
extern NJS_TEXLIST upgrade_item_texture_list_05;

CnkNormalStream44 short_city_2p_upgrade_effect_geometry_vertex_commands_01 = {
ASSET_short_city_2p_upgrade_effect_geometry_vertex_commands_01
};

NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_01_model = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_01_model.inc"
    short_city_2p_upgrade_effect_geometry_01_model_fields_0((Sint32*)&short_city_2p_upgrade_effect_geometry_vertex_commands_01, short_city_2p_upgrade_effect_geometry_01_model_polygons)
};

NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_01 = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_object_01.inc"
    short_city_2p_upgrade_effect_geometry_object_01_fields_0(&short_city_2p_upgrade_effect_geometry_01_model, NULL, NULL)
};

Sint16 short_city_2p_upgrade_effect_geometry_02_model_polygon_commands[1994] = {
ASSET_short_city_2p_upgrade_effect_geometry_02_model_polygon_commands
};

CnkNormalStream232 short_city_2p_upgrade_effect_geometry_vertex_commands_02 = {
ASSET_short_city_2p_upgrade_effect_geometry_vertex_commands_02
};

NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_02_model = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_02_model.inc"
    short_city_2p_upgrade_effect_geometry_02_model_fields_0((Sint32*)&short_city_2p_upgrade_effect_geometry_vertex_commands_02, short_city_2p_upgrade_effect_geometry_02_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_02 = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_object_02.inc"
    short_city_2p_upgrade_effect_geometry_object_02_fields_0(&short_city_2p_upgrade_effect_geometry_02_model, NULL, NULL)
};

Sint16 short_city_2p_upgrade_effect_geometry_03_model_polygon_commands[46] = {
ASSET_short_city_2p_upgrade_effect_geometry_03_model_polygon_commands
};

CnkNormalStream7 short_city_2p_upgrade_effect_geometry_vertex_commands_03 = {
ASSET_short_city_2p_upgrade_effect_geometry_vertex_commands_03
};

NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_03_model = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_03_model.inc"
    short_city_2p_upgrade_effect_geometry_03_model_fields_0((Sint32*)&short_city_2p_upgrade_effect_geometry_vertex_commands_03, short_city_2p_upgrade_effect_geometry_03_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_03 = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_object_03.inc"
    short_city_2p_upgrade_effect_geometry_object_03_fields_0(&short_city_2p_upgrade_effect_geometry_03_model, NULL, NULL)
};

Sint16 short_city_2p_upgrade_effect_geometry_04_model_polygon_commands[184] = {
ASSET_short_city_2p_upgrade_effect_geometry_04_model_polygon_commands
};

CnkNormalStream19 short_city_2p_upgrade_effect_geometry_vertex_commands_04 = {
ASSET_short_city_2p_upgrade_effect_geometry_vertex_commands_04
};

NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_04_model = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_04_model.inc"
    short_city_2p_upgrade_effect_geometry_04_model_fields_0((Sint32*)&short_city_2p_upgrade_effect_geometry_vertex_commands_04, short_city_2p_upgrade_effect_geometry_04_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_04 = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_object_04.inc"
    short_city_2p_upgrade_effect_geometry_object_04_fields_0(&short_city_2p_upgrade_effect_geometry_04_model, &short_city_2p_upgrade_effect_geometry_object_03, NULL)
};

Sint16 short_city_2p_upgrade_effect_geometry_05_model_polygon_commands[426] = {
ASSET_short_city_2p_upgrade_effect_geometry_05_model_polygon_commands
};

CnkNormalStream39 short_city_2p_upgrade_effect_geometry_vertex_commands_05 = {
ASSET_short_city_2p_upgrade_effect_geometry_vertex_commands_05
};

NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_05_model = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_05_model.inc"
    short_city_2p_upgrade_effect_geometry_05_model_fields_0((Sint32*)&short_city_2p_upgrade_effect_geometry_vertex_commands_05, short_city_2p_upgrade_effect_geometry_05_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_05 = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_object_05.inc"
    short_city_2p_upgrade_effect_geometry_object_05_fields_0(&short_city_2p_upgrade_effect_geometry_05_model, NULL, NULL)
};

Sint16 short_city_2p_upgrade_effect_geometry_06_model_polygon_commands[46] = {
ASSET_short_city_2p_upgrade_effect_geometry_06_model_polygon_commands
};

CnkNormalStream7 short_city_2p_upgrade_effect_geometry_vertex_commands_06 = {
ASSET_short_city_2p_upgrade_effect_geometry_vertex_commands_06
};

NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_06_model = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_06_model.inc"
    short_city_2p_upgrade_effect_geometry_06_model_fields_0((Sint32*)&short_city_2p_upgrade_effect_geometry_vertex_commands_06, short_city_2p_upgrade_effect_geometry_06_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_06 = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_object_06.inc"
    short_city_2p_upgrade_effect_geometry_object_06_fields_0(&short_city_2p_upgrade_effect_geometry_06_model, NULL, NULL)
};

Sint16 short_city_2p_upgrade_effect_geometry_07_model_polygon_commands[184] = {
ASSET_short_city_2p_upgrade_effect_geometry_07_model_polygon_commands
};

CnkNormalStream19 short_city_2p_upgrade_effect_geometry_vertex_commands_07 = {
ASSET_short_city_2p_upgrade_effect_geometry_vertex_commands_07
};

NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_07_model = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_07_model.inc"
    short_city_2p_upgrade_effect_geometry_07_model_fields_0((Sint32*)&short_city_2p_upgrade_effect_geometry_vertex_commands_07, short_city_2p_upgrade_effect_geometry_07_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_07 = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_object_07.inc"
    short_city_2p_upgrade_effect_geometry_object_07_fields_0(&short_city_2p_upgrade_effect_geometry_07_model, &short_city_2p_upgrade_effect_geometry_object_06, NULL)
};

Sint16 short_city_2p_upgrade_effect_geometry_08_model_polygon_commands[1658] = {
ASSET_short_city_2p_upgrade_effect_geometry_08_model_polygon_commands
};

CnkNormalStream190 short_city_2p_upgrade_effect_geometry_vertex_commands_08 = {
ASSET_short_city_2p_upgrade_effect_geometry_vertex_commands_08
};

NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_08_model = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_08_model.inc"
    short_city_2p_upgrade_effect_geometry_08_model_fields_0((Sint32*)&short_city_2p_upgrade_effect_geometry_vertex_commands_08, short_city_2p_upgrade_effect_geometry_08_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_08 = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_object_08.inc"
    short_city_2p_upgrade_effect_geometry_object_08_fields_0(&short_city_2p_upgrade_effect_geometry_08_model, NULL, NULL)
};

Sint16 short_city_2p_upgrade_effect_geometry_09_model_polygon_commands[764] = {
ASSET_short_city_2p_upgrade_effect_geometry_09_model_polygon_commands
};

CnkNormalStream104 short_city_2p_upgrade_effect_geometry_vertex_commands_09 = {
ASSET_short_city_2p_upgrade_effect_geometry_vertex_commands_09
};

NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_09_model = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_09_model.inc"
    short_city_2p_upgrade_effect_geometry_09_model_fields_0((Sint32*)&short_city_2p_upgrade_effect_geometry_vertex_commands_09, short_city_2p_upgrade_effect_geometry_09_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_09 = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_object_09.inc"
    short_city_2p_upgrade_effect_geometry_object_09_fields_0(&short_city_2p_upgrade_effect_geometry_09_model, NULL, NULL)
};

Sint16 short_city_2p_upgrade_effect_geometry_10_model_polygon_commands[876] = {
ASSET_short_city_2p_upgrade_effect_geometry_10_model_polygon_commands
};

CnkNormalStream111 short_city_2p_upgrade_effect_geometry_vertex_commands_10 = {
ASSET_short_city_2p_upgrade_effect_geometry_vertex_commands_10
};

NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_10_model = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_10_model.inc"
    short_city_2p_upgrade_effect_geometry_10_model_fields_0((Sint32*)&short_city_2p_upgrade_effect_geometry_vertex_commands_10, short_city_2p_upgrade_effect_geometry_10_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_10 = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_object_10.inc"
    short_city_2p_upgrade_effect_geometry_object_10_fields_0(&short_city_2p_upgrade_effect_geometry_10_model, NULL, NULL)
};

Sint16 short_city_2p_upgrade_effect_geometry_11_model_polygon_commands[128] = {
ASSET_short_city_2p_upgrade_effect_geometry_11_model_polygon_commands
};

CnkNormalStream24 short_city_2p_upgrade_effect_geometry_vertex_commands_11 = {
ASSET_short_city_2p_upgrade_effect_geometry_vertex_commands_11
};

NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_11_model = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_11_model.inc"
    short_city_2p_upgrade_effect_geometry_11_model_fields_0((Sint32*)&short_city_2p_upgrade_effect_geometry_vertex_commands_11, short_city_2p_upgrade_effect_geometry_11_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_11 = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_object_11.inc"
    short_city_2p_upgrade_effect_geometry_object_11_fields_0(&short_city_2p_upgrade_effect_geometry_11_model, NULL, NULL)
};

Sint16 short_city_2p_upgrade_effect_geometry_12_model_polygon_commands[764] = {
ASSET_short_city_2p_upgrade_effect_geometry_12_model_polygon_commands
};

CnkNormalStream98 short_city_2p_upgrade_effect_geometry_vertex_commands_12 = {
ASSET_short_city_2p_upgrade_effect_geometry_vertex_commands_12
};

NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_12_model = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_12_model.inc"
    short_city_2p_upgrade_effect_geometry_12_model_fields_0((Sint32*)&short_city_2p_upgrade_effect_geometry_vertex_commands_12, short_city_2p_upgrade_effect_geometry_12_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_12 = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_object_12.inc"
    short_city_2p_upgrade_effect_geometry_object_12_fields_0(&short_city_2p_upgrade_effect_geometry_12_model, &short_city_2p_upgrade_effect_geometry_object_11, NULL)
};

Sint16 short_city_2p_upgrade_effect_geometry_13_model_polygon_commands[888] = {
ASSET_short_city_2p_upgrade_effect_geometry_13_model_polygon_commands
};

CnkNormalStream104 short_city_2p_upgrade_effect_geometry_vertex_commands_13 = {
ASSET_short_city_2p_upgrade_effect_geometry_vertex_commands_13
};

NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_13_model = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_13_model.inc"
    short_city_2p_upgrade_effect_geometry_13_model_fields_0((Sint32*)&short_city_2p_upgrade_effect_geometry_vertex_commands_13, short_city_2p_upgrade_effect_geometry_13_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_13 = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_object_13.inc"
    short_city_2p_upgrade_effect_geometry_object_13_fields_0(&short_city_2p_upgrade_effect_geometry_13_model, NULL, NULL)
};

Sint16 short_city_2p_upgrade_effect_geometry_14_model_polygon_commands[524] = {
ASSET_short_city_2p_upgrade_effect_geometry_14_model_polygon_commands
};

CnkNormalStream77 short_city_2p_upgrade_effect_geometry_vertex_commands_14 = {
ASSET_short_city_2p_upgrade_effect_geometry_vertex_commands_14
};

NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_14_model = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_14_model.inc"
    short_city_2p_upgrade_effect_geometry_14_model_fields_0((Sint32*)&short_city_2p_upgrade_effect_geometry_vertex_commands_14, short_city_2p_upgrade_effect_geometry_14_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_14 = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_object_14.inc"
    short_city_2p_upgrade_effect_geometry_object_14_fields_0(&short_city_2p_upgrade_effect_geometry_14_model, NULL, NULL)
};

Sint16 short_city_2p_upgrade_effect_geometry_15_model_polygon_commands[618] = {
ASSET_short_city_2p_upgrade_effect_geometry_15_model_polygon_commands
};

CnkNormalStream79 short_city_2p_upgrade_effect_geometry_vertex_commands_15 = {
ASSET_short_city_2p_upgrade_effect_geometry_vertex_commands_15
};

NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_15_model = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_15_model.inc"
    short_city_2p_upgrade_effect_geometry_15_model_fields_0((Sint32*)&short_city_2p_upgrade_effect_geometry_vertex_commands_15, short_city_2p_upgrade_effect_geometry_15_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_15 = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_object_15.inc"
    short_city_2p_upgrade_effect_geometry_object_15_fields_0(&short_city_2p_upgrade_effect_geometry_15_model, NULL, NULL)
};

Sint16 short_city_2p_upgrade_effect_geometry_16_model_polygon_commands[170] = {
ASSET_short_city_2p_upgrade_effect_geometry_16_model_polygon_commands
};

CnkNormalStream24 short_city_2p_upgrade_effect_geometry_vertex_commands_16 = {
ASSET_short_city_2p_upgrade_effect_geometry_vertex_commands_16
};

NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_16_model = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_16_model.inc"
    short_city_2p_upgrade_effect_geometry_16_model_fields_0((Sint32*)&short_city_2p_upgrade_effect_geometry_vertex_commands_16, short_city_2p_upgrade_effect_geometry_16_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_16 = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_object_16.inc"
    short_city_2p_upgrade_effect_geometry_object_16_fields_0(&short_city_2p_upgrade_effect_geometry_16_model, NULL, NULL)
};

Sint16 short_city_2p_upgrade_effect_geometry_17_model_polygon_commands[1046] = {
ASSET_short_city_2p_upgrade_effect_geometry_17_model_polygon_commands
};

CnkNormalStream130 short_city_2p_upgrade_effect_geometry_vertex_commands_17 = {
ASSET_short_city_2p_upgrade_effect_geometry_vertex_commands_17
};

NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_17_model = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_17_model.inc"
    short_city_2p_upgrade_effect_geometry_17_model_fields_0((Sint32*)&short_city_2p_upgrade_effect_geometry_vertex_commands_17, short_city_2p_upgrade_effect_geometry_17_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_17 = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_object_17.inc"
    short_city_2p_upgrade_effect_geometry_object_17_fields_0(&short_city_2p_upgrade_effect_geometry_17_model, &short_city_2p_upgrade_effect_geometry_object_16, NULL)
};

Sint16 short_city_2p_upgrade_effect_geometry_18_model_polygon_commands[990] = {
ASSET_short_city_2p_upgrade_effect_geometry_18_model_polygon_commands
};

CnkNormalStream84 short_city_2p_upgrade_effect_geometry_vertex_commands_18 = {
ASSET_short_city_2p_upgrade_effect_geometry_vertex_commands_18
};

NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_18_model = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_18_model.inc"
    short_city_2p_upgrade_effect_geometry_18_model_fields_0((Sint32*)&short_city_2p_upgrade_effect_geometry_vertex_commands_18, short_city_2p_upgrade_effect_geometry_18_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_18 = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_object_18.inc"
    short_city_2p_upgrade_effect_geometry_object_18_fields_0(&short_city_2p_upgrade_effect_geometry_18_model, NULL, NULL)
};

Sint16 short_city_2p_upgrade_effect_geometry_19_model_polygon_commands[258] = {
ASSET_short_city_2p_upgrade_effect_geometry_19_model_polygon_commands
};

CnkNormalStream58 short_city_2p_upgrade_effect_geometry_vertex_commands_19 = {
ASSET_short_city_2p_upgrade_effect_geometry_vertex_commands_19
};

NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_19_model = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_19_model.inc"
    short_city_2p_upgrade_effect_geometry_19_model_fields_0((Sint32*)&short_city_2p_upgrade_effect_geometry_vertex_commands_19, short_city_2p_upgrade_effect_geometry_19_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_19 = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_object_19.inc"
    short_city_2p_upgrade_effect_geometry_object_19_fields_0(&short_city_2p_upgrade_effect_geometry_19_model, NULL, NULL)
};

Sint16 short_city_2p_upgrade_effect_geometry_20_model_polygon_commands[216] = {
ASSET_short_city_2p_upgrade_effect_geometry_20_model_polygon_commands
};

CnkNormalStream16 short_city_2p_upgrade_effect_geometry_vertex_commands_20 = {
ASSET_short_city_2p_upgrade_effect_geometry_vertex_commands_20
};

NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_20_model = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_20_model.inc"
    short_city_2p_upgrade_effect_geometry_20_model_fields_0((Sint32*)&short_city_2p_upgrade_effect_geometry_vertex_commands_20, short_city_2p_upgrade_effect_geometry_20_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_20 = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_object_20.inc"
    short_city_2p_upgrade_effect_geometry_object_20_fields_0(&short_city_2p_upgrade_effect_geometry_20_model, NULL, NULL)
};

Sint16 short_city_2p_upgrade_effect_geometry_21_model_polygon_commands[188] = {
ASSET_short_city_2p_upgrade_effect_geometry_21_model_polygon_commands
};

CnkNormalStream40 short_city_2p_upgrade_effect_geometry_vertex_commands_21 = {
ASSET_short_city_2p_upgrade_effect_geometry_vertex_commands_21
};

NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_21_model = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_21_model.inc"
    short_city_2p_upgrade_effect_geometry_21_model_fields_0((Sint32*)&short_city_2p_upgrade_effect_geometry_vertex_commands_21, short_city_2p_upgrade_effect_geometry_21_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_21 = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_object_21.inc"
    short_city_2p_upgrade_effect_geometry_object_21_fields_0(&short_city_2p_upgrade_effect_geometry_21_model, NULL, NULL)
};

Sint16 short_city_2p_upgrade_effect_geometry_22_model_polygon_commands[262] = {
ASSET_short_city_2p_upgrade_effect_geometry_22_model_polygon_commands
};

CnkNormalStream26 short_city_2p_upgrade_effect_geometry_vertex_commands_22 = {
ASSET_short_city_2p_upgrade_effect_geometry_vertex_commands_22
};

NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_22_model = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_22_model.inc"
    short_city_2p_upgrade_effect_geometry_22_model_fields_0((Sint32*)&short_city_2p_upgrade_effect_geometry_vertex_commands_22, short_city_2p_upgrade_effect_geometry_22_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_22 = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_object_22.inc"
    short_city_2p_upgrade_effect_geometry_object_22_fields_0(&short_city_2p_upgrade_effect_geometry_22_model, NULL, NULL)
};

Sint16 short_city_2p_upgrade_effect_geometry_23_model_polygon_commands[1432] = {
ASSET_short_city_2p_upgrade_effect_geometry_23_model_polygon_commands
};

CnkNormalStream224 short_city_2p_upgrade_effect_geometry_vertex_commands_23 = {
ASSET_short_city_2p_upgrade_effect_geometry_vertex_commands_23
};

NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_23_model = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_23_model.inc"
    short_city_2p_upgrade_effect_geometry_23_model_fields_0((Sint32*)&short_city_2p_upgrade_effect_geometry_vertex_commands_23, short_city_2p_upgrade_effect_geometry_23_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_23 = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_object_23.inc"
    short_city_2p_upgrade_effect_geometry_object_23_fields_0(&short_city_2p_upgrade_effect_geometry_23_model, NULL, NULL)
};

Sint16 short_city_2p_upgrade_effect_geometry_24_model_polygon_commands[1592] = {
ASSET_short_city_2p_upgrade_effect_geometry_24_model_polygon_commands
};

CnkNormalStream260 short_city_2p_upgrade_effect_geometry_vertex_commands_24 = {
ASSET_short_city_2p_upgrade_effect_geometry_vertex_commands_24
};

NJS_CNK_MODEL short_city_2p_upgrade_effect_geometry_24_model = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_24_model.inc"
    short_city_2p_upgrade_effect_geometry_24_model_fields_0((Sint32*)&short_city_2p_upgrade_effect_geometry_vertex_commands_24, short_city_2p_upgrade_effect_geometry_24_model_polygon_commands)
};

NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_24 = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_object_24.inc"
    short_city_2p_upgrade_effect_geometry_object_24_fields_0(&short_city_2p_upgrade_effect_geometry_24_model, NULL, NULL)
};

char TextureNameEffMelody00[13] __attribute__((aligned(4))) = "eff_melody00";

char TextureNameEffMelody01[13] __attribute__((aligned(4))) = "eff_melody01";

char TextureNameEffMelody02[13] __attribute__((aligned(4))) = "eff_melody02";

char TextureNameEffMelody03[13] __attribute__((aligned(4))) = "eff_melody03";

char TextureNameEffMelody04[13] __attribute__((aligned(4))) = "eff_melody04";

char TextureNameEffMelody05[13] __attribute__((aligned(4))) = "eff_melody05";

char TextureNameEffOnpu0[10] __attribute__((aligned(4))) = "eff_onpu0";

char TextureNameEffOnpu1[10] __attribute__((aligned(4))) = "eff_onpu1";

NJS_TEXNAME short_city_2p_upgrade_effect_geometry_texture_names_01[8] = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_texture_names_01.inc"
    { short_city_2p_upgrade_effect_geometry_texture_names_01_fields_0(TextureNameEffMelody00) },
    { short_city_2p_upgrade_effect_geometry_texture_names_01_fields_1(TextureNameEffMelody01) },
    { short_city_2p_upgrade_effect_geometry_texture_names_01_fields_2(TextureNameEffMelody02) },
    { short_city_2p_upgrade_effect_geometry_texture_names_01_fields_3(TextureNameEffMelody03) },
    { short_city_2p_upgrade_effect_geometry_texture_names_01_fields_4(TextureNameEffMelody04) },
    { short_city_2p_upgrade_effect_geometry_texture_names_01_fields_5(TextureNameEffMelody05) },
    { short_city_2p_upgrade_effect_geometry_texture_names_01_fields_6(TextureNameEffOnpu0) },
    { short_city_2p_upgrade_effect_geometry_texture_names_01_fields_7(TextureNameEffOnpu1) },
};

NJS_TEXLIST upgrade_item_texture_list_04 = {
#include "assets/stg52D/upgrade_item_texture_list_04.inc"
    upgrade_item_texture_list_04_fields_0(short_city_2p_upgrade_effect_geometry_texture_names_01)
};

char short_city_2p_upgrade_effect_geometry_thhikari01_name[11] __attribute__((aligned(4))) = "thhikari01";

char short_city_2p_upgrade_effect_geometry_thhikari02_name[11] __attribute__((aligned(4))) = "thhikari02";

char short_city_2p_upgrade_effect_geometry_thhikari03_name[11] __attribute__((aligned(4))) = "thhikari03";

char short_city_2p_upgrade_effect_geometry_thhikari04_name[11] __attribute__((aligned(4))) = "thhikari04";

char short_city_2p_upgrade_effect_geometry_thhikari05_name[11] __attribute__((aligned(4))) = "thhikari05";

char short_city_2p_upgrade_effect_geometry_thhikari06_name[11] __attribute__((aligned(4))) = "thhikari06";

char short_city_2p_upgrade_effect_geometry_thhikari07_name[11] __attribute__((aligned(4))) = "thhikari07";

char short_city_2p_upgrade_effect_geometry_thhikari08_name[11] __attribute__((aligned(4))) = "thhikari08";

char short_city_2p_upgrade_effect_geometry_thtsubu01_name[10] __attribute__((aligned(4))) = "thtsubu01";

char short_city_2p_upgrade_effect_geometry_thtsubu02_name[10] __attribute__((aligned(4))) = "thtsubu02";

char short_city_2p_upgrade_effect_geometry_thtsubu03_name[10] __attribute__((aligned(4))) = "thtsubu03";

char short_city_2p_upgrade_effect_geometry_thtsubu04_name[10] __attribute__((aligned(4))) = "thtsubu04";

char short_city_2p_upgrade_effect_geometry_thtsubu05_name[10] __attribute__((aligned(4))) = "thtsubu05";

char short_city_2p_upgrade_effect_geometry_thtsubu06_name[10] __attribute__((aligned(4))) = "thtsubu06";

char short_city_2p_upgrade_effect_geometry_thtsubu07_name[10] __attribute__((aligned(4))) = "thtsubu07";

char short_city_2p_upgrade_effect_geometry_thtsubu08_name[10] __attribute__((aligned(4))) = "thtsubu08";

NJS_TEXNAME short_city_2p_upgrade_effect_geometry_texture_names_02[16] = {
#include "assets/stg52D/short_city_2p_upgrade_effect_geometry_texture_names_02.inc"
    { short_city_2p_upgrade_effect_geometry_texture_names_02_fields_0(short_city_2p_upgrade_effect_geometry_thhikari01_name) },
    { short_city_2p_upgrade_effect_geometry_texture_names_02_fields_1(short_city_2p_upgrade_effect_geometry_thhikari02_name) },
    { short_city_2p_upgrade_effect_geometry_texture_names_02_fields_2(short_city_2p_upgrade_effect_geometry_thhikari03_name) },
    { short_city_2p_upgrade_effect_geometry_texture_names_02_fields_3(short_city_2p_upgrade_effect_geometry_thhikari04_name) },
    { short_city_2p_upgrade_effect_geometry_texture_names_02_fields_4(short_city_2p_upgrade_effect_geometry_thhikari05_name) },
    { short_city_2p_upgrade_effect_geometry_texture_names_02_fields_5(short_city_2p_upgrade_effect_geometry_thhikari06_name) },
    { short_city_2p_upgrade_effect_geometry_texture_names_02_fields_6(short_city_2p_upgrade_effect_geometry_thhikari07_name) },
    { short_city_2p_upgrade_effect_geometry_texture_names_02_fields_7(short_city_2p_upgrade_effect_geometry_thhikari08_name) },
    { short_city_2p_upgrade_effect_geometry_texture_names_02_fields_8(short_city_2p_upgrade_effect_geometry_thtsubu01_name) },
    { short_city_2p_upgrade_effect_geometry_texture_names_02_fields_9(short_city_2p_upgrade_effect_geometry_thtsubu02_name) },
    { short_city_2p_upgrade_effect_geometry_texture_names_02_fields_10(short_city_2p_upgrade_effect_geometry_thtsubu03_name) },
    { short_city_2p_upgrade_effect_geometry_texture_names_02_fields_11(short_city_2p_upgrade_effect_geometry_thtsubu04_name) },
    { short_city_2p_upgrade_effect_geometry_texture_names_02_fields_12(short_city_2p_upgrade_effect_geometry_thtsubu05_name) },
    { short_city_2p_upgrade_effect_geometry_texture_names_02_fields_13(short_city_2p_upgrade_effect_geometry_thtsubu06_name) },
    { short_city_2p_upgrade_effect_geometry_texture_names_02_fields_14(short_city_2p_upgrade_effect_geometry_thtsubu07_name) },
    { short_city_2p_upgrade_effect_geometry_texture_names_02_fields_15(short_city_2p_upgrade_effect_geometry_thtsubu08_name) },
};

NJS_TEXLIST upgrade_item_texture_list_05 = {
#include "assets/stg52D/upgrade_item_texture_list_05.inc"
    upgrade_item_texture_list_05_fields_0(short_city_2p_upgrade_effect_geometry_texture_names_02)
};

#include "src/common/assets/upgrade_effect_settings.inc"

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
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24)==24)?1:-1];
typedef struct {
    Uint32 packed;
    NJS_POINT3 **slot;
} CONTROL_SLOT;
typedef struct {
    NJS_TEXLIST *list;
    Uint32 reserved;
} TextureListReference;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex)==24)?1:-1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex)==16)?1:-1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
extern char short_city_2p_scene_characters_18[17];
extern char short_city_2p_scene_characters_19[21];
extern char short_city_2p_scene_characters_20[22];
extern char short_city_2p_scene_characters_21[19];
extern char short_city_2p_scene_characters_22[21];
extern char short_city_2p_scene_characters_23[17];
extern char short_city_2p_scene_characters_24[18];
extern char short_city_2p_scene_characters_25[16];
extern char short_city_2p_scene_characters_26[17];
extern char short_city_2p_scene_characters_27[14];
extern char short_city_2p_scene_characters_28[13];
extern char short_city_2p_scene_characters_29[13];
extern char short_city_2p_scene_characters_30[13];
extern char short_city_2p_scene_characters_31[14];
extern char short_city_2p_scene_characters_32[15];
extern char short_city_2p_scene_characters_33[16];
extern char short_city_2p_scene_characters_34[16];
extern char short_city_2p_scene_characters_35[17];
extern char short_city_2p_scene_characters_36[14];
extern char short_city_2p_scene_characters_37[15];
extern char short_city_2p_scene_characters_38[18];
extern char short_city_2p_scene_characters_39[19];
extern char short_city_2p_scene_characters_40[16];

char short_city_2p_scene_characters_18[17] __attribute__((aligned(4))) = "[TWALKER]BOOSTER";

char short_city_2p_scene_characters_19[21] __attribute__((aligned(4))) = "[TWALKER]HYPERCANNON";

char short_city_2p_scene_characters_20[22] __attribute__((aligned(4))) = "[TWALKER]LAZERBALSTER";

char short_city_2p_scene_characters_21[19] __attribute__((aligned(4))) = "[EWALKER]JETENGINE";

char short_city_2p_scene_characters_22[21] __attribute__((aligned(4))) = "[EWALKER]EXTRASHIELD";

char short_city_2p_scene_characters_23[17] __attribute__((aligned(4))) = "[EWALKER]BAZOOKA";

char short_city_2p_scene_characters_24[18] __attribute__((aligned(4))) = "[EWALKER]POWERGUN";

char short_city_2p_scene_characters_25[16] __attribute__((aligned(4))) = "[KNUCKLES]CLAWS";

char short_city_2p_scene_characters_26[17] __attribute__((aligned(4))) = "[KNUCKLES]GROVES";

char short_city_2p_scene_characters_27[14] __attribute__((aligned(4))) = "[KNUCKLES]AIR";

char short_city_2p_scene_characters_28[13] __attribute__((aligned(4))) = "[ROUGE]SCOPE";

char short_city_2p_scene_characters_29[13] __attribute__((aligned(4))) = "[ROUGE]NAILS";

char short_city_2p_scene_characters_30[13] __attribute__((aligned(4))) = "[ROUGE]BOOTS";

char short_city_2p_scene_characters_31[14] __attribute__((aligned(4))) = "[SONIC]MELODY";

char short_city_2p_scene_characters_32[15] __attribute__((aligned(4))) = "[SHADOW]MELODY";

char short_city_2p_scene_characters_33[16] __attribute__((aligned(4))) = "[TWALKER]MELODY";

char short_city_2p_scene_characters_34[16] __attribute__((aligned(4))) = "[EWALKER]MELODY";

char short_city_2p_scene_characters_35[17] __attribute__((aligned(4))) = "[KNUCKLES]MELODY";

char short_city_2p_scene_characters_36[14] __attribute__((aligned(4))) = "[ROUGE]MELODY";

char short_city_2p_scene_characters_37[15] __attribute__((aligned(4))) = "[SONIC]SPARKLE";

char short_city_2p_scene_characters_38[18] __attribute__((aligned(4))) = "[SONIC]MAGICWRIST";

char short_city_2p_scene_characters_39[19] __attribute__((aligned(4))) = "[KNUCKLES]SUNGLASS";

char short_city_2p_scene_characters_40[16] __attribute__((aligned(4))) = "[SHADOW]SPARKLE";

#include "assets/stg30D/upgrade_pickup_info.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/njmotion.h"

#include "samt/sonic/c_colli/ccl_info.h"

#include "common/upgrade_item_info.h"

#include "samt/sonic/c_colli/ccl_info.h"

extern char short_city_2p_upgrade_effect_settings_characters_01[];
extern char short_city_2p_upgrade_effect_settings_characters_02[];
extern char short_city_2p_upgrade_effect_settings_characters_03[];
extern char short_city_2p_upgrade_effect_settings_characters_04[];
extern char short_city_2p_upgrade_effect_settings_characters_05[];
extern char short_city_2p_scene_characters_18[];
extern char short_city_2p_scene_characters_19[];
extern char short_city_2p_scene_characters_20[];
extern char short_city_2p_scene_characters_21[];
extern char short_city_2p_scene_characters_22[];
extern char short_city_2p_scene_characters_23[];
extern char short_city_2p_scene_characters_24[];
extern char short_city_2p_scene_characters_25[];
extern char short_city_2p_scene_characters_26[];
extern char short_city_2p_scene_characters_27[];
extern char short_city_2p_scene_characters_28[];
extern char short_city_2p_scene_characters_29[];
extern char short_city_2p_scene_characters_30[];
extern char short_city_2p_scene_characters_31[];
extern char short_city_2p_scene_characters_32[];
extern char short_city_2p_scene_characters_33[];
extern char short_city_2p_scene_characters_34[];
extern char short_city_2p_scene_characters_35[];
extern char short_city_2p_scene_characters_36[];
extern char short_city_2p_scene_characters_37[];
extern char short_city_2p_scene_characters_38[];
extern char short_city_2p_scene_characters_39[];
extern char short_city_2p_scene_characters_40[];

extern void UpgradeItemDrawAnimatedSprite(task *tp);
extern void UpgradeItemEmitParticles(task *tp);
extern void UpgradeItemDrawOrbitingSprites(task *tp);
extern void UpgradeItemSparkleExec(task *tp);
extern void UpgradeItemRubberUnitDisp(task *tp);
extern void UpgradeItemRubberUnitExec(task *tp);
extern void UpgradeItemShoesDisp(task *tp);
extern void UpgradeItemShoesExec(task *tp);
extern void UpgradeItemDrawObjectWithTintedChild(task *tp);
extern void UpgradeItemDefaultExec(task *tp);

extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_01;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_02;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_04;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_05;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_07;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_08;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_09;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_10;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_12;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_13;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_14;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_15;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_17;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_18;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_19;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_20;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_21;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_22;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_23;
extern NJS_CNK_OBJECT short_city_2p_upgrade_effect_geometry_object_24;

UpgradeItemDefinition upgrade_item_resource_descriptor_04[28] = {
    { 0, short_city_2p_upgrade_effect_settings_characters_01, 0x10u, 4, 0, UpgradeItemRubberUnitDisp, UpgradeItemRubberUnitExec, &short_city_2p_upgrade_effect_geometry_object_01, 0 },
    { 0, short_city_2p_upgrade_effect_settings_characters_02, 0x1u, 0, 0, UpgradeItemShoesDisp, UpgradeItemShoesExec, &short_city_2p_upgrade_effect_geometry_object_02, 0 },
    { 0, short_city_2p_upgrade_effect_settings_characters_03, 0x8u, 3, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &short_city_2p_upgrade_effect_geometry_object_04, 0 },
    { 1, short_city_2p_upgrade_effect_settings_characters_04, 0x10000u, 16, 0, UpgradeItemShoesDisp, UpgradeItemShoesExec, &short_city_2p_upgrade_effect_geometry_object_08, 0 },
    { 1, short_city_2p_upgrade_effect_settings_characters_05, 0x40000u, 18, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &short_city_2p_upgrade_effect_geometry_object_07, 0 },
    { 6, short_city_2p_scene_characters_18, 0x40u, 6, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &short_city_2p_upgrade_effect_geometry_object_09, 0 },
    { 6, short_city_2p_scene_characters_19, 0x80u, 7, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &short_city_2p_upgrade_effect_geometry_object_10, 0 },
    { 6, short_city_2p_scene_characters_20, 0x100u, 8, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &short_city_2p_upgrade_effect_geometry_object_12, 0 },
    { 7, short_city_2p_scene_characters_21, 0x100000u, 20, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &short_city_2p_upgrade_effect_geometry_object_13, 0 },
    { 7, short_city_2p_scene_characters_22, 0x800000u, 23, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &short_city_2p_upgrade_effect_geometry_object_14, 0 },
    { 7, short_city_2p_scene_characters_23, 0x200000u, 21, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &short_city_2p_upgrade_effect_geometry_object_15, 0 },
    { 7, short_city_2p_scene_characters_24, 0x400000u, 22, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &short_city_2p_upgrade_effect_geometry_object_17, 0 },
    { 4, short_city_2p_scene_characters_25, 0x400u, 10, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &short_city_2p_upgrade_effect_geometry_object_19, 0 },
    { 4, short_city_2p_scene_characters_26, 0x1000u, 12, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &short_city_2p_upgrade_effect_geometry_object_18, 0 },
    { 4, short_city_2p_scene_characters_27, 0x2000u, 13, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &short_city_2p_upgrade_effect_geometry_object_20, 0 },
    { 5, short_city_2p_scene_characters_28, 0x4000000u, 26, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &short_city_2p_upgrade_effect_geometry_object_22, 0 },
    { 5, short_city_2p_scene_characters_29, 0x2000000u, 25, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &short_city_2p_upgrade_effect_geometry_object_23, 0 },
    { 5, short_city_2p_scene_characters_30, 0x8000000u, 27, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &short_city_2p_upgrade_effect_geometry_object_24, 0 },
    { 0, short_city_2p_scene_characters_31, 0x20u, 5, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 1, short_city_2p_scene_characters_32, 0x80000u, 19, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 6, short_city_2p_scene_characters_33, 0x200u, 9, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 7, short_city_2p_scene_characters_34, 0x1000000u, 24, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 4, short_city_2p_scene_characters_35, 0x4000u, 14, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 5, short_city_2p_scene_characters_36, 0x10000000u, 28, 0, UpgradeItemDrawAnimatedSprite, UpgradeItemEmitParticles, NULL, 0 },
    { 0, short_city_2p_scene_characters_37, 0x2u, 1, 0, UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
    { 0, short_city_2p_scene_characters_38, 0x4u, 2, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &short_city_2p_upgrade_effect_geometry_object_05, 0 },
    { 4, short_city_2p_scene_characters_39, 0x800u, 11, 0, UpgradeItemDrawObjectWithTintedChild, UpgradeItemDefaultExec, &short_city_2p_upgrade_effect_geometry_object_21, 0 },
    { 1, short_city_2p_scene_characters_40, 0x20000u, 17, 0, UpgradeItemDrawOrbitingSprites, UpgradeItemSparkleExec, NULL, 0 },
};

Sint32 upgrade_item_pickup_sound_volume_offset =
ASSET_upgrade_item_pickup_sound_volume_offset
;
u8 upgrade_item_item_get_adx_name[13] __attribute__((aligned(4))) = "ITEM_GET.ADX";
Float upgrade_item_display_vertical_pulse_scale =
ASSET_upgrade_item_display_vertical_pulse_scale
;
Uint32 upgrade_item_display_pulse_start_color =
ASSET_upgrade_item_display_pulse_start_color
;
Uint32 upgrade_item_display_pulse_end_color =
ASSET_upgrade_item_display_pulse_end_color
;

CCL_INFO ShortCity2pTriggerInfo[2] = {
ASSET_FinalRushUpgradePickupInfoCollisionShapes
};




/* Existing volume/trigger/file-cache bodies; shared without profile changes. */
/* Shared implementation of the existing light-volume family. */
#include <include/MAIN/set_manager.h>
#include <MAIN/lighting_local.h>
#include <samt/sonic/c_colli.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <MAIN/c_colli_local.h>
typedef struct LightVolumeState {
    signed char inside[2];
    signed char previous[2];
} LightVolumeState;
size_assert(LightVolumeState, 4);
static_assert(OFFSET_OF(LightVolumeState,inside[0])==0);
static_assert(OFFSET_OF(LightVolumeState,inside[1])==1);
static_assert(OFFSET_OF(LightVolumeState,previous[0])==2);
static_assert(OFFSET_OF(LightVolumeState,previous[1])==3);
extern float VOLUME_SQRT(float);
void SetPlayerLightIndex(s32 index,s32 player);
extern taskwk *playertwp[];
void VOLUME_CREATE(task *);
void VOLUME_DRAW(task *);
void VOLUME_DESTROY(task *);
void VOLUME_UPDATE(task *);
int VOLUME_CONTAINS(taskwk *,int);

void CreateTechniqueScoreDisplay(s32 score);
void *REL_FILE_PROVIDER(const char *, s32 *);
extern void **omochao_fallback_dialogue_word_state_02;
extern void **omochao_fallback_dialogue_word_state_03;
extern s32 omochao_fallback_dialogue_signed_word_05;
extern s32 omochao_fallback_dialogue_signed_word_06;
extern s32 omochao_fallback_dialogue_signed_word_07[];
extern char REL_FILE_SUFFIX[];
extern CCL_INFO ShortCity2pTriggerInfo[2];
extern signed char short_city_2p_timed_score_table_and_active_flag_signed_byte;
extern short shortcity_2p_timed_score_trigger_halfwords[];
void StageSequenceTriggerInit(task *);
void TimedScoreTriggerDisp(task *);
void TimedScoreTriggerDest(task *);
void TimedScoreTriggerExec(task *);
const s32 *REL_LOCAL_INTS(void);
void REL_FILES_FREE(void);
void REL_LOCAL_SET(s32, s32);
int REL_FILES_LOAD(const char *);



#include <common/stage_dialog_bank.h>











void StageSequenceTriggerInit(task *tp) {
    taskwk *work=tp->twp;
    int form;
    if (!CheckRangeOut(tp)) {
        if (work->ang.z&1)form=1;
        else form=0;
        work->wtimer=work->ang.x&65535;
        work->ang.x=0;
        work->smode=(signed char)((work->ang.y&0xF0)>>4);
        work->btimer=work->ang.y&15;
        if (work->btimer>10)work->btimer=0;
        work->ang.y&=~255;
        work->ang.z&=~255;
        CCL_Init(tp, &ShortCity2pTriggerInfo[form], 1, 4);
        work->cwp->info->a=work->scl.x;
        work->cwp->info->b=work->scl.y;
        work->cwp->info->c=work->scl.z;
        if (form==0)work->cwp->info->angz=work->ang.z;
        CCL_CalcRangeFromWork(work->cwp);
        tp->exec=TimedScoreTriggerExec;
        tp->disp=TimedScoreTriggerDisp;
        tp->dest=TimedScoreTriggerDest;
    }
}

void TimedScoreTriggerDisp(task *tp) {
}

void TimedScoreTriggerDest(task *tp) {
    taskwk *work=tp->twp;
    if (work->mode==1&&short_city_2p_timed_score_table_and_active_flag_signed_byte==work->smode)short_city_2p_timed_score_table_and_active_flag_signed_byte=-1;
}

void TimedScoreTriggerExec(task *tp) {
    taskwk *work=tp->twp;
    if (work->mode!=1&&CheckRangeOut(tp))return;
    if ((s8)GetSetObjectUserFlag(tp))return;
    if (work->mode==0) {
        if (CCL_IsHitPlayer(tp)&&short_city_2p_timed_score_table_and_active_flag_signed_byte==work->smode-1) {
            short_city_2p_timed_score_table_and_active_flag_signed_byte=work->smode;
            work->mode=1;
        }
    }
    else if (work->mode==1) {
        if (short_city_2p_timed_score_table_and_active_flag_signed_byte!=work->smode) {
            FreeTask(tp);
            SetConditionFlag(tp, 1);
            return;
        }
        if (work->wtimer--==0) {
            FreeTask(tp);
            SetConditionFlag(tp, 1);
            short_city_2p_timed_score_table_and_active_flag_signed_byte=-1;
            if (shortcity_2p_timed_score_trigger_halfwords[work->btimer])CreateTechniqueScoreDisplay(shortcity_2p_timed_score_trigger_halfwords[work->btimer]);
            return;
        }
    }
    CCL_Entry(tp);
}

#include "assets/stg52D/timed_score_trigger_part_02.inc"

#include "samt/core.h"




s16 shortcity_2p_timed_score_trigger_halfwords[11] = {
ASSET_lbl_52_data_1A8BD8
};

s8 short_city_2p_timed_score_table_and_active_flag_signed_byte =
ASSET_short_city_2p_timed_score_table_and_active_flag_signed_byte
;
