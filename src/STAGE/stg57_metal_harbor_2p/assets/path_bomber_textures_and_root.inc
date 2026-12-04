#include "assets/stg57D/path_bomber_textures_and_root.inc"

/* Share the path-bomber data while preserving the native Highway symbols. */
/* The path-bomber mesh and textures share the Iron Gate asset. */
#include "OBJECT/chunk_geometry.h"

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[71];
    Uint32 end;
} CnkNormalStream71;
size_assert(CnkNormalStream71, 1716);

extern char metal_harbor_2p_path_bomber_textures_and_root_enemy_01_name[9];
extern char metal_harbor_2p_path_bomber_textures_and_root_gun_logo001_name[12];
extern char TextureNameAirforce[9];
extern char TextureNameLogo[5];
extern NJS_TEXNAME metal_harbor_2p_path_bomber_textures_and_root_texture_names[4];
extern NJS_TEXLIST enemy_shouko_texture_list;
extern Sint16 metal_harbor_2p_path_bomber_textures_and_root_model_polygon_commands[508];
extern CnkNormalStream71 metal_harbor_2p_path_bomber_textures_and_root_vertex_commands;

char metal_harbor_2p_path_bomber_textures_and_root_enemy_01_name[9] __attribute__((aligned(4))) = "enemy_01";

char metal_harbor_2p_path_bomber_textures_and_root_gun_logo001_name[12] __attribute__((aligned(4))) = "gun_logo001";

char TextureNameAirforce[9] __attribute__((aligned(4))) = "airforce";

char TextureNameLogo[5] __attribute__((aligned(4))) = "logo";

NJS_TEXNAME metal_harbor_2p_path_bomber_textures_and_root_texture_names[4] = {
#include "assets/stg57D/metal_harbor_2p_path_bomber_textures_and_root_texture_names.inc"
    { metal_harbor_2p_path_bomber_textures_and_root_texture_names_fields_0(metal_harbor_2p_path_bomber_textures_and_root_enemy_01_name) },
    { metal_harbor_2p_path_bomber_textures_and_root_texture_names_fields_1(metal_harbor_2p_path_bomber_textures_and_root_gun_logo001_name) },
    { metal_harbor_2p_path_bomber_textures_and_root_texture_names_fields_2(TextureNameAirforce) },
    { metal_harbor_2p_path_bomber_textures_and_root_texture_names_fields_3(TextureNameLogo) },
};

NJS_TEXLIST enemy_shouko_texture_list = {
#include "assets/stg57D/enemy_shouko_texture_list.inc"
    enemy_shouko_texture_list_fields_0(metal_harbor_2p_path_bomber_textures_and_root_texture_names)
};

Sint16 metal_harbor_2p_path_bomber_textures_and_root_model_polygon_commands[508] = {
ASSET_metal_harbor_2p_path_bomber_textures_and_root_model_polygon_commands
};

CnkNormalStream71 metal_harbor_2p_path_bomber_textures_and_root_vertex_commands = {
ASSET_metal_harbor_2p_path_bomber_textures_and_root_vertex_commands
};

size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);

NJS_CNK_MODEL metal_harbor_2p_path_bomber_textures_and_root_model = {
#include "assets/stg57D/metal_harbor_2p_path_bomber_textures_and_root_model.inc"
    metal_harbor_2p_path_bomber_textures_and_root_model_fields_0((Sint32 *)&metal_harbor_2p_path_bomber_textures_and_root_vertex_commands, metal_harbor_2p_path_bomber_textures_and_root_model_polygon_commands)
};

NJS_CNK_OBJECT metal_harbor_2p_path_bomber_textures_and_root_object = {
#include "assets/stg57D/metal_harbor_2p_path_bomber_textures_and_root_object.inc"
    metal_harbor_2p_path_bomber_textures_and_root_object_fields_0(&metal_harbor_2p_path_bomber_textures_and_root_model, NULL, NULL)
};

#include "assets/stg57D/dgg0436.inc"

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
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include "OBJECT/chunk_geometry.h"
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} CnkWeightedVertex;
typedef char CnkWeightedVertexLayout[(
    sizeof(CnkWeightedVertex) == 28 &&
    offsetof(CnkWeightedVertex, position) == 0 &&
    offsetof(CnkWeightedVertex, normal) == 12 &&
    offsetof(CnkWeightedVertex, weight256) == 24 &&
    offsetof(CnkWeightedVertex, vertex_index) == 26
) ? 1 : -1];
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
extern Sint16 metal_harbor_2p_path_bomber_linked_models_01_model_polygons[112];

/* Original stg57D .data0x195DA8: polygons */
Sint16 metal_harbor_2p_path_bomber_linked_models_01_model_polygons[112] = {
ASSET_metal_harbor_2p_path_bomber_linked_models_01_model_polygons
};

#include "assets/stg57D/path_bomber_linked_mo.inc"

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
typedef char CheckSize_CnkNormalStream71[(sizeof(CnkNormalStream71) == 1716) ? 1 : -1];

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
    CnkNormalVertex vertices[16];
    Uint32 end;
} CnkNormalStream16;
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[26];
    Uint32 end;
} CnkNormalStream26;
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26) == 636) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[20];
    Uint32 end;
} CnkNormalStream20;
typedef char CheckSize_CnkNormalStream20[(sizeof(CnkNormalStream20) == 492) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[76];
    Uint32 end;
} CnkNormalStream76;
typedef char CheckSize_CnkNormalStream76[(sizeof(CnkNormalStream76) == 1836) ? 1 : -1];
typedef struct {
    Uint32 header;
    Uint32 range;
    NJS_POINT3 vertices[25];
    Uint32 end;
} CnkPositionStream25;
typedef char CheckSize_CnkPositionStream25[(sizeof(CnkPositionStream25) == 312) ? 1 : -1];
extern NJS_CNK_OBJECT metal_harbor_2p_path_bomber_textures_and_root_object;
extern Sint16 metal_harbor_2p_path_bomber_linked_models_01_model_polygons[112];
extern CnkNormalStream16 metal_harbor_2p_path_bomber_linked_models_vertex_commands_01;
extern NJS_CNK_MODEL metal_harbor_2p_path_bomber_linked_models_01_model;
extern NJS_CNK_OBJECT metal_harbor_2p_path_bomber_linked_models_object_01;
extern Sint16 metal_harbor_2p_path_bomber_linked_models_02_model_polygon_commands[112];
extern CnkNormalStream16 metal_harbor_2p_path_bomber_linked_models_vertex_commands_02;
extern NJS_CNK_MODEL metal_harbor_2p_path_bomber_linked_models_02_model;
extern NJS_CNK_OBJECT metal_harbor_2p_path_bomber_linked_models_object_02;

CnkNormalStream16 metal_harbor_2p_path_bomber_linked_models_vertex_commands_01 = {
ASSET_metal_harbor_2p_path_bomber_linked_models_vertex_commands_01
};

NJS_CNK_MODEL metal_harbor_2p_path_bomber_linked_models_01_model = {
#include "assets/stg57D/metal_harbor_2p_path_bomber_linked_models_01_model.inc"
    metal_harbor_2p_path_bomber_linked_models_01_model_fields_0((Sint32*)&metal_harbor_2p_path_bomber_linked_models_vertex_commands_01, metal_harbor_2p_path_bomber_linked_models_01_model_polygons)
};

NJS_CNK_OBJECT metal_harbor_2p_path_bomber_linked_models_object_01 = {
#include "assets/stg57D/metal_harbor_2p_path_bomber_linked_models_object_01.inc"
    metal_harbor_2p_path_bomber_linked_models_object_01_fields_0(&metal_harbor_2p_path_bomber_linked_models_01_model, NULL, &metal_harbor_2p_path_bomber_textures_and_root_object)
};

Sint16 metal_harbor_2p_path_bomber_linked_models_02_model_polygon_commands[112] = {
ASSET_metal_harbor_2p_path_bomber_linked_models_02_model_polygon_commands
};

CnkNormalStream16 metal_harbor_2p_path_bomber_linked_models_vertex_commands_02 = {
ASSET_metal_harbor_2p_path_bomber_linked_models_vertex_commands_02
};

NJS_CNK_MODEL metal_harbor_2p_path_bomber_linked_models_02_model = {
#include "assets/stg57D/metal_harbor_2p_path_bomber_linked_models_02_model.inc"
    metal_harbor_2p_path_bomber_linked_models_02_model_fields_0((Sint32*)&metal_harbor_2p_path_bomber_linked_models_vertex_commands_02, metal_harbor_2p_path_bomber_linked_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT metal_harbor_2p_path_bomber_linked_models_object_02 = {
#include "assets/stg57D/metal_harbor_2p_path_bomber_linked_models_object_02.inc"
    metal_harbor_2p_path_bomber_linked_models_object_02_fields_0(&metal_harbor_2p_path_bomber_linked_models_02_model, NULL, &metal_harbor_2p_path_bomber_linked_models_object_01)
};

#include "assets/stg57D/ggs0412.inc"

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
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];
typedef char CnkWeightedVertexLayout[(
    sizeof(CnkWeightedVertex) == 28 &&
    offsetof(CnkWeightedVertex, position) == 0 &&
    offsetof(CnkWeightedVertex, normal) == 12 &&
    offsetof(CnkWeightedVertex, weight256) == 24 &&
    offsetof(CnkWeightedVertex, vertex_index) == 26
) ? 1 : -1];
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
extern Sint16 metal_harbor_2p_linked_chunk_models_01_model_polygons[296];

/* Original stg57D .data0x196320: polygons */
Sint16 metal_harbor_2p_linked_chunk_models_01_model_polygons[296] = {
ASSET_metal_harbor_2p_linked_chunk_models_01_model_polygons
};

#include "assets/stg57D/linked_chunk_models.inc"

#include "OBJECT/chunk_geometry.h"

size_assert(CnkNormalStream20, 492);

size_assert(CnkNormalStream26, 636);

extern Sint16 metal_harbor_2p_linked_chunk_models_01_model_polygons[];
extern NJS_CNK_OBJECT metal_harbor_2p_path_bomber_linked_models_object_02;

CnkNormalStream26 metal_harbor_2p_linked_chunk_models_vertex_commands_01 = {
ASSET_metal_harbor_2p_linked_chunk_models_vertex_commands_01
};

NJS_CNK_MODEL metal_harbor_2p_linked_chunk_models_01_model = {
#include "assets/stg57D/metal_harbor_2p_linked_chunk_models_01_model.inc"
    metal_harbor_2p_linked_chunk_models_01_model_fields_0((Sint32 *)&metal_harbor_2p_linked_chunk_models_vertex_commands_01, metal_harbor_2p_linked_chunk_models_01_model_polygons)
};

NJS_CNK_OBJECT metal_harbor_2p_linked_chunk_models_object_01 = {
#include "assets/stg57D/metal_harbor_2p_linked_chunk_models_object_01.inc"
    metal_harbor_2p_linked_chunk_models_object_01_fields_0(&metal_harbor_2p_linked_chunk_models_01_model, &metal_harbor_2p_path_bomber_linked_models_object_02)
};

#define CNK_COMMAND_ALIGN 0

Sint16 metal_harbor_2p_linked_chunk_models_02_model_polygon_commands[166] = {
ASSET_metal_harbor_2p_linked_chunk_models_02_model_polygon_commands
};

CnkNormalStream20 metal_harbor_2p_linked_chunk_models_vertex_commands_02 = {
ASSET_metal_harbor_2p_linked_chunk_models_vertex_commands_02
};

NJS_CNK_MODEL metal_harbor_2p_linked_chunk_models_02_model = {
#include "assets/stg57D/metal_harbor_2p_linked_chunk_models_02_model.inc"
    metal_harbor_2p_linked_chunk_models_02_model_fields_0((Sint32 *)&metal_harbor_2p_linked_chunk_models_vertex_commands_02, metal_harbor_2p_linked_chunk_models_02_model_polygon_commands)
};

NJS_CNK_OBJECT metal_harbor_2p_linked_chunk_models_object_02 = {
#include "assets/stg57D/metal_harbor_2p_linked_chunk_models_object_02.inc"
    metal_harbor_2p_linked_chunk_models_object_02_fields_0(&metal_harbor_2p_linked_chunk_models_02_model, &metal_harbor_2p_linked_chunk_models_object_01)
};

Sint16 metal_harbor_2p_linked_chunk_models_03_model_polygon_stream[296] __attribute__((aligned(4))) = {
ASSET_lbl_57_data_196BC4
};

CnkNormalStream26 metal_harbor_2p_linked_chunk_models_vertex_commands_03 = {
ASSET_metal_harbor_2p_linked_chunk_models_vertex_commands_03
};

NJS_CNK_MODEL metal_harbor_2p_linked_chunk_models_03_model = {
#include "assets/stg57D/metal_harbor_2p_linked_chunk_models_03_model.inc"
    metal_harbor_2p_linked_chunk_models_03_model_fields_0((Sint32 *)&metal_harbor_2p_linked_chunk_models_vertex_commands_03, (Sint16 *)&metal_harbor_2p_linked_chunk_models_03_model_polygon_stream)
};

NJS_CNK_OBJECT metal_harbor_2p_linked_chunk_models_object_03 = {
#include "assets/stg57D/metal_harbor_2p_linked_chunk_models_object_03.inc"
    metal_harbor_2p_linked_chunk_models_object_03_fields_0(&metal_harbor_2p_linked_chunk_models_03_model, &metal_harbor_2p_linked_chunk_models_object_02)
};

#include "assets/stg57D/ggm0146.inc"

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
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];
typedef char CnkWeightedVertexLayout[(
    sizeof(CnkWeightedVertex) == 28 &&
    offsetof(CnkWeightedVertex, position) == 0 &&
    offsetof(CnkWeightedVertex, normal) == 12 &&
    offsetof(CnkWeightedVertex, weight256) == 24 &&
    offsetof(CnkWeightedVertex, vertex_index) == 26
) ? 1 : -1];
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
extern Sint16 metal_harbor_2p_ggm0146_model_polygons[758];

/* Original stg57D .data0x1970E0: polygons */
Sint16 metal_harbor_2p_ggm0146_model_polygons[758] = {
ASSET_metal_harbor_2p_ggm0146_model_polygons
};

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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef char CheckSize_CnkNormalStream71[(sizeof(CnkNormalStream71) == 1716) ? 1 : -1];

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */

/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26) == 636) ? 1 : -1];
typedef char CheckSize_CnkNormalStream20[(sizeof(CnkNormalStream20) == 492) ? 1 : -1];
typedef char CheckSize_CnkNormalStream76[(sizeof(CnkNormalStream76) == 1836) ? 1 : -1];
typedef char CheckSize_CnkPositionStream25[(sizeof(CnkPositionStream25) == 312) ? 1 : -1];
extern NJS_CNK_OBJECT metal_harbor_2p_linked_chunk_models_object_03;
extern CnkNormalStream76 metal_harbor_2p_ggm0146_continuation_vertex_commands;
extern NJS_CNK_MODEL metal_harbor_2p_ggm0146_model;
extern NJS_CNK_OBJECT enemy_shouko_chunk_object_01;

extern NJS_CNK_OBJECT metal_harbor_2p_linked_chunk_models_object_03;

CnkNormalStream76 metal_harbor_2p_ggm0146_continuation_vertex_commands = {
ASSET_metal_harbor_2p_ggm0146_continuation_vertex_commands
};

NJS_CNK_MODEL metal_harbor_2p_ggm0146_model = {
#include "assets/stg57D/metal_harbor_2p_ggm0146_model.inc"
    metal_harbor_2p_ggm0146_model_fields_0((Sint32*)&metal_harbor_2p_ggm0146_continuation_vertex_commands, metal_harbor_2p_ggm0146_model_polygons)
};

NJS_CNK_OBJECT enemy_shouko_chunk_object_01 = {
#include "assets/stg57D/enemy_shouko_chunk_object_01.inc"
    enemy_shouko_chunk_object_01_fields_0(&metal_harbor_2p_ggm0146_model, &metal_harbor_2p_linked_chunk_models_object_03, NULL)
};

#include "assets/stg57D/ggc0397.inc"
#include "assets/stg57D/path_bomber_mesh.inc"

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
/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
typedef char CnkNormalVertexLayout[(
    sizeof(CnkNormalVertex) == 24 &&
    offsetof(CnkNormalVertex, position) == 0 &&
    offsetof(CnkNormalVertex, normal) == 12
) ? 1 : -1];
typedef char CnkWeightedVertexLayout[(
    sizeof(CnkWeightedVertex) == 28 &&
    offsetof(CnkWeightedVertex, position) == 0 &&
    offsetof(CnkWeightedVertex, normal) == 12 &&
    offsetof(CnkWeightedVertex, weight256) == 24 &&
    offsetof(CnkWeightedVertex, vertex_index) == 26
) ? 1 : -1];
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
extern Sint16 metal_harbor_2p_path_bomber_chunk_models_model_01_polygons[150];

/* Original stg57D .data0x197E48: polygons */
Sint16 metal_harbor_2p_path_bomber_chunk_models_model_01_polygons[150] = {
ASSET_metal_harbor_2p_path_bomber_chunk_models_model_01_polygons
};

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
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
typedef char CheckSize_StageItemTableGC[(sizeof(StageItemTableGC) == 8) ? 1 : -1];
typedef char CheckSize_StagePlayerRegion[(sizeof(StagePlayerRegion) == 8) ? 1 : -1];
typedef char CheckSize_StageAxisMap[(sizeof(StageAxisMap) == 12) ? 1 : -1];
typedef char CheckSize_SpringAssetBinding[(sizeof(SpringAssetBinding) == 16) ? 1 : -1];
typedef char CheckSize_ClipTextureBinding[(sizeof(ClipTextureBinding) == 16) ? 1 : -1];
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef char CheckSize_NJS_MESHSET_GC24[(sizeof(NJS_MESHSET_GC24) == 24) ? 1 : -1];
typedef char CheckSize_CONTROL_SLOT[(sizeof(CONTROL_SLOT) == 8) ? 1 : -1];
typedef char CheckSize_TextureListReference[(sizeof(TextureListReference) == 8) ? 1 : -1];
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkDiffuseVertex[(sizeof(CnkDiffuseVertex) == 16) ? 1 : -1];
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef char CheckSize_CnkNormalStream71[(sizeof(CnkNormalStream71) == 1716) ? 1 : -1];

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */

/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef char CheckSize_CnkNormalStream16[(sizeof(CnkNormalStream16) == 396) ? 1 : -1];
typedef char CheckSize_CnkNormalStream26[(sizeof(CnkNormalStream26) == 636) ? 1 : -1];
typedef char CheckSize_CnkNormalStream20[(sizeof(CnkNormalStream20) == 492) ? 1 : -1];
typedef char CheckSize_CnkNormalStream76[(sizeof(CnkNormalStream76) == 1836) ? 1 : -1];
typedef char CheckSize_CnkPositionStream25[(sizeof(CnkPositionStream25) == 312) ? 1 : -1];
extern CnkNormalStream26 metal_harbor_2p_ggc0397_continuation_vertex_commands;

CnkNormalStream26 metal_harbor_2p_ggc0397_continuation_vertex_commands = {
ASSET_metal_harbor_2p_ggc0397_continuation_vertex_commands
};

#include "assets/stg57D/path_bomber_chunk_mod.inc"

#include "OBJECT/chunk_geometry.h"
#include "common/enemy_shouko.h"

size_assert(NJS_CNK_MODEL, 24);
size_assert(NJS_CNK_OBJECT, 56);
size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);

size_assert(CnkNormalStream26, 636);

size_assert(CnkPositionStream25, 312);

extern Sint16 metal_harbor_2p_path_bomber_chunk_models_model_01_polygons[150];

extern CnkNormalStream26 metal_harbor_2p_ggc0397_continuation_vertex_commands;

NJS_CNK_MODEL metal_harbor_2p_path_bomber_chunk_models_model_01 = {
#include "assets/stg57D/metal_harbor_2p_path_bomber_chunk_models_model_01.inc"
    metal_harbor_2p_path_bomber_chunk_models_model_01_fields_0((Sint32 *)&metal_harbor_2p_ggc0397_continuation_vertex_commands, metal_harbor_2p_path_bomber_chunk_models_model_01_polygons)
};

NJS_CNK_OBJECT enemy_shouko_chunk_object_02 = {
#include "assets/stg57D/enemy_shouko_chunk_object_02.inc"
    enemy_shouko_chunk_object_02_fields_0(&metal_harbor_2p_path_bomber_chunk_models_model_01, NULL, NULL)
};

Sint16 metal_harbor_2p_path_bomber_chunk_models_model_02_polygon_commands[144] = {
ASSET_metal_harbor_2p_path_bomber_chunk_models_model_02_polygon_commands
};

CnkPositionStream25 metal_harbor_2p_path_bomber_chunk_models_02_vertices = {
ASSET_metal_harbor_2p_path_bomber_chunk_models_02_vertices
};

NJS_CNK_MODEL metal_harbor_2p_path_bomber_chunk_models_model_02 = {
#include "assets/stg57D/metal_harbor_2p_path_bomber_chunk_models_model_02.inc"
    metal_harbor_2p_path_bomber_chunk_models_model_02_fields_0((Sint32 *)&metal_harbor_2p_path_bomber_chunk_models_02_vertices, metal_harbor_2p_path_bomber_chunk_models_model_02_polygon_commands)
};

NJS_CNK_OBJECT enemy_shouko_chunk_object_03 = {
#include "assets/stg57D/en/emy_shouko_chunk_object_03.inc"
    emy_shouko_chunk_object_03_fields_0(&metal_harbor_2p_path_bomber_chunk_models_model_02)
};

/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>

#include "assets/stg57D/path_bomber_paths.inc"

#include "samt/core.h"
#include "samt/ninja/ninja.h"
#include "samt/sonic/path.h"
#include "samt/sonic/c_colli/ccl_info.h"

size_assert(PATH_TABLE, 20);
size_assert(PATH_TAG, 16);

extern NJS_CNK_MODEL metal_harbor_2p_path_bomber_textures_and_root_model;
extern NJS_CNK_MODEL metal_harbor_2p_path_bomber_linked_models_01_model;
extern NJS_CNK_MODEL metal_harbor_2p_path_bomber_linked_models_02_model;
extern NJS_CNK_MODEL metal_harbor_2p_linked_chunk_models_01_model;
extern NJS_CNK_MODEL metal_harbor_2p_linked_chunk_models_02_model;
extern NJS_CNK_MODEL metal_harbor_2p_linked_chunk_models_03_model;
extern NJS_CNK_MODEL metal_harbor_2p_ggm0146_model;

PATH_TABLE metal_harbor_2p_path_bomber_paths_path_table_01[60] = {
ASSET_metal_harbor_2p_path_bomber_paths_path_table_01
};

PATH_TAG metal_harbor_2p_path_bomber_paths_path_01 = {
#include "assets/stg57D/metal_harbor_2p_path_bomber_paths_path_01.inc"
    metal_harbor_2p_path_bomber_paths_path_01_fields_0(metal_harbor_2p_path_bomber_paths_path_table_01, NULL)
};

PATH_TABLE metal_harbor_2p_path_bomber_paths_path_table_02[16] = {
ASSET_metal_harbor_2p_path_bomber_paths_path_table_02
};

PATH_TAG metal_harbor_2p_path_bomber_paths_path_02 = {
#include "assets/stg57D/metal_harbor_2p_path_bomber_paths_path_02.inc"
    metal_harbor_2p_path_bomber_paths_path_02_fields_0(metal_harbor_2p_path_bomber_paths_path_table_02, NULL)
};

#include "src/OBJECT/shared/assets/terrain/collision/path_bomber_collision.inc"

NJS_CNK_MODEL *enemy_shouko_chunk_model_pointers[8] = {
#include "assets/stg57D/enemy_shouko_chunk_model_pointers.inc"
    enemy_shouko_chunk_model_pointers_fields_0(&metal_harbor_2p_path_bomber_textures_and_root_model, &metal_harbor_2p_path_bomber_linked_models_01_model, &metal_harbor_2p_path_bomber_linked_models_02_model, &metal_harbor_2p_linked_chunk_models_01_model, &metal_harbor_2p_linked_chunk_models_02_model, &metal_harbor_2p_linked_chunk_models_03_model, &metal_harbor_2p_ggm0146_model),
};

PATH_TAG *enemy_shouko_route_pointers[2] = { &metal_harbor_2p_path_bomber_paths_path_01, &metal_harbor_2p_path_bomber_paths_path_02 };
