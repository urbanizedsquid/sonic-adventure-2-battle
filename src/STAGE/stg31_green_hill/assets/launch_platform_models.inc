int green_hill_dash_pad_use_cached_model;

#include "assets/stg31D/sikake_shared_texture_names.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif

#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
#include <STAGE/stage_texture_binding.h>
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
#include "OBJECT/chunk_geometry.h"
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
extern char green_hill_sikake_shared_texture_names_sikake_01_128_texture_name[14];
extern char green_hill_sikake_shared_texture_names_sikake_02_128_texture_name[14];
extern char green_hill_sikake_shared_texture_names_sikake_08_64_texture_name[13];
extern char green_hill_sikake_shared_texture_names_sikake_15_64_texture_name[13];
extern NJS_TEXNAME green_hill_sikake_shared_texture_names_texture_descriptors[4];
extern NJS_TEXLIST GreenHillSikakeSharedTextureNamesTextureList;
extern NJS_POINT3 GreenHillSikakeSharedTextureNamesPositions[43];
extern NJS_VECTOR GreenHillSikakeSharedTextureNamesVectors[43];
extern NJS_TEX triple_spring_head_texcoords[114];
extern GJS_ARRAY GreenHillSikakeSharedTextureNamesVertexArrays_01[4];
extern GJS_MATERIAL GreenHillSikakeSharedTextureNamesMaterials_01[10];
extern GJS_MATERIAL GreenHillSikakeSharedTextureNamesMaterials_02[1];
extern GJS_MATERIAL GreenHillSikakeSharedTextureNamesMaterials_03[1];
extern Uint8 GreenHillSikakeSharedTextureNamesByteValues_01[192];
extern Uint8 GreenHillSikakeSharedTextureNamesByteValues_02[96];
extern Uint8 GreenHillSikakeSharedTextureNamesByteValues_03[64];
extern Uint8 GreenHillSikakeSharedTextureNamesByteValues_04[128];
extern GJS_MESHSET GreenHillSikakeSharedTextureNamesMeshSets_01[4];
extern GJS_MODEL GreenHillSpringHead;
extern NJS_POINT3 GreenHillSikakeSharedTextureNamesPositions_01[38];
extern NJS_VECTOR GreenHillSikakeSharedTextureNamesVectors_01[38];
extern NJS_TEX GreenHillSikakeSharedTextureNamesUvs_02[80];
extern GJS_ARRAY GreenHillSikakeSharedTextureNamesVertexArrays_02[4];
extern GJS_MATERIAL GreenHillSikakeSharedTextureNamesMaterials_04[10];
extern GJS_MATERIAL GreenHillSikakeSharedTextureNamesMaterials_05[1];
extern GJS_MATERIAL GreenHillSikakeSharedTextureNamesMaterials_06[1];
extern Uint8 GreenHillSikakeSharedTextureNamesByteValues_05[288];
extern Uint8 GreenHillSikakeSharedTextureNamesByteValues_06[96];
extern Uint8 GreenHillSikakeSharedTextureNamesByteValues_07[32];
extern GJS_MESHSET GreenHillSikakeSharedTextureNamesMeshSets_02[3];
extern GJS_MODEL GreenHillSpringBase;

char green_hill_sikake_shared_texture_names_sikake_01_128_texture_name[14] __attribute__((aligned(32))) = "sikake_01_128";
char green_hill_sikake_shared_texture_names_sikake_02_128_texture_name[14] __attribute__((aligned(4))) = "sikake_02_128";
char green_hill_sikake_shared_texture_names_sikake_08_64_texture_name[13] __attribute__((aligned(4))) = "sikake_08_64";
char green_hill_sikake_shared_texture_names_sikake_15_64_texture_name[13] __attribute__((aligned(4))) = "sikake_15_64";

NJS_TEXNAME green_hill_sikake_shared_texture_names_texture_descriptors[4] = {
#include "assets/stg31D/green_hill_sikake_shared_texture_names_texture_descriptors.inc"
    { green_hill_sikake_shared_texture_names_texture_descriptors_fields_0(green_hill_sikake_shared_texture_names_sikake_01_128_texture_name) },
    { green_hill_sikake_shared_texture_names_texture_descriptors_fields_1(green_hill_sikake_shared_texture_names_sikake_02_128_texture_name) },
    { green_hill_sikake_shared_texture_names_texture_descriptors_fields_2(green_hill_sikake_shared_texture_names_sikake_08_64_texture_name) },
    { green_hill_sikake_shared_texture_names_texture_descriptors_fields_3(green_hill_sikake_shared_texture_names_sikake_15_64_texture_name) },
};

NJS_TEXLIST GreenHillSikakeSharedTextureNamesTextureList = {
#include "assets/stg31D/GreenHillSikakeSharedTextureNamesTextureList.inc"
    GreenHillSikakeSharedTextureNamesTextureList_fields_0(green_hill_sikake_shared_texture_names_texture_descriptors)
};


NJS_POINT3 GreenHillSikakeSharedTextureNamesPositions[43] = {
ASSET_GreenHillSikakeSharedTextureNamesPositions
};


NJS_VECTOR GreenHillSikakeSharedTextureNamesVectors[43] = {
ASSET_GreenHillSikakeSharedTextureNamesVectors
};

/* Retain Green Hill's spring and model symbols. */
#define shared_sikake_01_02_models_points_copy GreenHillSikakeSharedTextureNamesPositions
#define shared_sikake_01_02_models_vectors_copy GreenHillSikakeSharedTextureNamesVectors
#define SpringTextures GreenHillSikakeSharedTextureNamesTextureList

#define cannons_core_rouge_speed_booster_ginja_models_vertex_arrays_01 GreenHillSikakeSharedTextureNamesVertexArrays_01
#define cannons_core_rouge_speed_booster_ginja_models_materials_01 GreenHillSikakeSharedTextureNamesMaterials_01
#define cannons_core_rouge_speed_booster_ginja_models_materials_02 GreenHillSikakeSharedTextureNamesMaterials_02
#define cannons_core_rouge_speed_booster_ginja_models_materials_03 GreenHillSikakeSharedTextureNamesMaterials_03
#define cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list GreenHillSikakeSharedTextureNamesByteValues_01
#define cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list_01 GreenHillSikakeSharedTextureNamesByteValues_02
#define cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list_02 GreenHillSikakeSharedTextureNamesByteValues_03
#define cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01_display_list_03 GreenHillSikakeSharedTextureNamesByteValues_04
#define cannons_core_rouge_speed_booster_ginja_models_mesh_sets_01 GreenHillSikakeSharedTextureNamesMeshSets_01
#define SpringHead GreenHillSpringHead
#define cannons_core_rouge_speed_booster_ginja_models_positions GreenHillSikakeSharedTextureNamesPositions_01
#define cannons_core_rouge_speed_booster_ginja_models_vectors GreenHillSikakeSharedTextureNamesVectors_01
#define cannons_core_rouge_speed_booster_ginja_models_uvs_02 GreenHillSikakeSharedTextureNamesUvs_02
#define cannons_core_rouge_speed_booster_ginja_models_vertex_arrays_02 GreenHillSikakeSharedTextureNamesVertexArrays_02
#define cannons_core_rouge_speed_booster_ginja_models_materials_04 GreenHillSikakeSharedTextureNamesMaterials_04
#define cannons_core_rouge_speed_booster_ginja_models_materials_05 GreenHillSikakeSharedTextureNamesMaterials_05
#define cannons_core_rouge_speed_booster_ginja_models_materials_06 GreenHillSikakeSharedTextureNamesMaterials_06
#define cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_display_list GreenHillSikakeSharedTextureNamesByteValues_05
#define cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_display_list_01 GreenHillSikakeSharedTextureNamesByteValues_06
#define cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02_display_list_02 GreenHillSikakeSharedTextureNamesByteValues_07
#define cannons_core_rouge_speed_booster_ginja_models_mesh_sets_02 GreenHillSikakeSharedTextureNamesMeshSets_02
#define SpringBase GreenHillSpringBase
#define cannons_core_rouge_speed_booster_ginja_models_texture_list_table GreenHillStageResourceTablesTextureListValuesPointer_01
#define SpringCollision GreenHillSpringCollision
#define SpringStiffness GreenHillSpringStiffness
#define SpringImpulse GreenHillSpringImpulse
#define SpringDamping GreenHillSpringDamping

#include "src/STAGE/shared/assets/enemy/ghost/speed_booster_ginja_models.inc"

#include "assets/stg31D/sikake_shared_texture_names_part_02.inc"

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

#include "sa2b_types.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "OBJECT/particle_gc_phase_records.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/land.h"
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif

#include "samt/sonic/texture.h"
#include "samt/sonic/light.h"
#include "samt/sonic/path.h"
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[34];
    Uint32 end;
} CnkNormalStream34;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[10];
    Uint32 end;
} CnkNormalStream10;
extern char green_hill_sikake_02_texture_names_sikake_02_128_name[14];
extern NJS_TEXNAME green_hill_sikake_02_texture_names_01_texture_names[1];
extern NJS_TEXLIST green_hill_sikake_02_texture_names_texture_list_01;
extern Sint16 green_hill_sikake_02_texture_names_model_01_polygons[334];
extern CnkNormalStream34 green_hill_sikake_02_texture_names_01_vertices;
extern NJS_CNK_MODEL green_hill_sikake_02_texture_names_model_01;
extern char green_hill_sikake_02_texture_names_sikake_06_64_name[13];
extern NJS_TEXNAME green_hill_sikake_02_texture_names_02_texture_names[1];
extern NJS_TEXLIST green_hill_sikake_02_texture_names_texture_list_02;
extern Sint16 green_hill_sikake_02_texture_names_model_02_polygons[44];
extern CnkNormalStream10 green_hill_sikake_02_texture_names_02_vertices;
extern NJS_CNK_MODEL green_hill_sikake_02_texture_names_model_02;

char green_hill_sikake_02_texture_names_sikake_02_128_name[14] __attribute__((aligned(4))) = "sikake_02_128";
NJS_TEXNAME green_hill_sikake_02_texture_names_01_texture_names[1] = {
#include "assets/stg31D/green_hill_sikake_02_texture_names_01_texture_names.inc"
    { green_hill_sikake_02_texture_names_01_texture_names_fields_0(green_hill_sikake_02_texture_names_sikake_02_128_name) },
};
NJS_TEXLIST green_hill_sikake_02_texture_names_texture_list_01 = {
#include "assets/stg31D/green_hill_sikake_02_texture_names_texture_list_01.inc"
    green_hill_sikake_02_texture_names_texture_list_01_fields_0(green_hill_sikake_02_texture_names_01_texture_names)
};


Sint16 green_hill_sikake_02_texture_names_model_01_polygons[334] = {
ASSET_green_hill_sikake_02_texture_names_model_01_polygons
};


CnkNormalStream34 green_hill_sikake_02_texture_names_01_vertices = {
ASSET_green_hill_sikake_02_texture_names_01_vertices
};


NJS_CNK_MODEL green_hill_sikake_02_texture_names_model_01 = {
#include "assets/stg31D/green_hill_sikake_02_texture_names_model_01.inc"
    green_hill_sikake_02_texture_names_model_01_fields_0((Sint32*)&green_hill_sikake_02_texture_names_01_vertices, green_hill_sikake_02_texture_names_model_01_polygons)
};


char green_hill_sikake_02_texture_names_sikake_06_64_name[13] __attribute__((aligned(4))) = "sikake_06_64";


NJS_TEXNAME green_hill_sikake_02_texture_names_02_texture_names[1] = {
#include "assets/stg31D/green_hill_sikake_02_texture_names_02_texture_names.inc"
    { green_hill_sikake_02_texture_names_02_texture_names_fields_0(green_hill_sikake_02_texture_names_sikake_06_64_name) },
};


NJS_TEXLIST green_hill_sikake_02_texture_names_texture_list_02 = {
#include "assets/stg31D/green_hill_sikake_02_texture_names_texture_list_02.inc"
    green_hill_sikake_02_texture_names_texture_list_02_fields_0(green_hill_sikake_02_texture_names_02_texture_names)
};


Sint16 green_hill_sikake_02_texture_names_model_02_polygons[44] = {
ASSET_green_hill_sikake_02_texture_names_model_02_polygons
};


CnkNormalStream10 green_hill_sikake_02_texture_names_02_vertices = {
ASSET_green_hill_sikake_02_texture_names_02_vertices
};


NJS_CNK_MODEL green_hill_sikake_02_texture_names_model_02 = {
#include "assets/stg31D/green_hill_sikake_02_texture_names_model_02.inc"
    green_hill_sikake_02_texture_names_model_02_fields_0((Sint32*)&green_hill_sikake_02_texture_names_02_vertices, green_hill_sikake_02_texture_names_model_02_polygons)
};

#include "OBJECT/pad_clip_record_gc.h"
#include "include/MAIN/chunk_texture_animation.h"
#include "samt/sonic/c_colli/ccl_info.h"

typedef struct {
    s16 stripCount;
    s16 frameCount;
    s16 polygonOffset;
    s16 vertexCount;
    ChunkAnimationUV uv[10];
} SpeedPadUVKeys;

size_assert(SpeedPadUVKeys, 48);
size_assert(ChunkMaterialAnimationGC, 36);
size_assert(PadClipRecordGC, 16);
size_assert(CCL_INFO, 48);

SpeedPadUVKeys green_hill_sikake_02_texture_names_speed_pad_uvkeys = {
ASSET_green_hill_sikake_02_texture_names_speed_pad_uvkeys
};

ChunkMaterialAnimationGC green_hill_sikake_02_texture_names_chunk_material_animation = {
#include "assets/stg31D/green_hill_sikake_02_texture_names_chunk_material_animation.inc"
    green_hill_sikake_02_texture_names_chunk_material_animation_fields_0(NULL, (const ChunkAnimationKeys *)&green_hill_sikake_02_texture_names_speed_pad_uvkeys, NULL, NULL, NULL)
};

PadClipRecordGC green_hill_sikake_02_texture_names_pad_clip_record_gc = {
#include "assets/stg31D/green_hill_sikake_02_texture_names_pad_clip_record_gc.inc"
    green_hill_sikake_02_texture_names_pad_clip_record_gc_fields_0(&green_hill_sikake_02_texture_names_texture_list_01, NULL)
};

CCL_INFO green_hill_sikake_02_texture_names_collision_shapes[1] = {
ASSET_green_hill_sikake_02_texture_names_collision_shapes
};
