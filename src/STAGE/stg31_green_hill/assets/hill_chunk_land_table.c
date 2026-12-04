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
/* GC chunk land records: center is a vector read directly by njCalcPoint.
 * This type describes the eight chunk entries at stg31D .data 0x6CDA0;
 * the separate Ginja table uses a different object contract. */
typedef struct STG31_CHUNK_LANDENTRY {
    NJS_POINT3 center;
    Float radius;
    NJS_CNK_OBJECT *object;
    NJS_DIRECT_HEAD *directObject;
    Sint32 blockMask;
    Sint32 attributes;
} STG31_CHUNK_LANDENTRY;

typedef struct STG31_CHUNK_LANDTABLE {
    Sint16 count;
    Sint16 displayCount;
    Sint16 directDisplayCount;
    Sint16 motionCount;
    Sint16 attributes;
    Sint16 loadFlag;
    Float farClip;
    STG31_CHUNK_LANDENTRY *entries;
    void *motionEntries;
    char *textureName;
    NJS_TEXLIST *textures;
} STG31_CHUNK_LANDTABLE;

size_assert(STG31_CHUNK_LANDENTRY, 0x20);
size_assert(STG31_CHUNK_LANDTABLE, 0x20);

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
#include <OBJECT/chunk_geometry.h>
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
extern NJS_TEXLIST green_hill_ginja_geometry_texture_list_01;
extern NJS_CNK_OBJECT green_hill_ginja_geometry_object_01;
extern NJS_CNK_OBJECT green_hill_ginja_geometry_object_02;
extern NJS_CNK_OBJECT green_hill_ginja_geometry_object_03;
extern NJS_CNK_OBJECT green_hill_ginja_geometry_object_04;
extern NJS_CNK_OBJECT green_hill_ginja_geometry_object_05;
extern NJS_CNK_OBJECT green_hill_ginja_geometry_object_06;
extern NJS_CNK_OBJECT green_hill_ginja_geometry_object_07;
extern NJS_CNK_OBJECT green_hill_ginja_geometry_object_08;
extern NJS_TEXLIST green_hill_ginja_geometry_texture_list_02;
extern GJS_OBJECT green_hill_ginja_geometry_object_09;
extern GJS_OBJECT green_hill_ginja_geometry_object_10;
extern GJS_OBJECT green_hill_ginja_geometry_object_11;
extern GJS_OBJECT green_hill_ginja_geometry_object_12;
extern GJS_OBJECT green_hill_ginja_geometry_object_13;
extern GJS_OBJECT green_hill_ginja_geometry_object_14;
extern GJS_OBJECT green_hill_ginja_geometry_object_15;
extern GJS_OBJECT green_hill_ginja_geometry_object_16;
extern GJS_OBJECT green_hill_ginja_geometry_object_17;
extern GJS_OBJECT green_hill_ginja_geometry_object_18;
extern GJS_OBJECT green_hill_ginja_geometry_object_19;
extern GJS_OBJECT green_hill_ginja_geometry_object_20;
extern GJS_OBJECT green_hill_ginja_geometry_object_21;
extern GJS_OBJECT green_hill_ginja_geometry_object_22;
extern GJS_OBJECT green_hill_ginja_geometry_object_23;
extern GJS_OBJECT green_hill_ginja_geometry_object_24;
extern STG31_CHUNK_LANDENTRY green_hill_hill_chunk_land_table_stg31_chunk_landentry_values[8];
extern char green_hill_hill_chunk_land_table_landtx31_ani_name[13];
extern STG31_CHUNK_LANDTABLE green_hill_hill_chunk_land_table_stg31_chunk_landtable;
extern OBJ_LANDENTRY green_hill_hill_chunk_land_table_land_entries[16];
extern char green_hill_hill_chunk_land_table_landtx31_uv_name[12];
extern OBJ_LANDTABLE green_hill_hill_chunk_land_table_land_table;

STG31_CHUNK_LANDENTRY green_hill_hill_chunk_land_table_stg31_chunk_landentry_values[8] __attribute__((aligned(8))) = {
#include "assets/stg31D/green_hill_hill_chunk_land_table_stg31_chunk_landentry/values.inc"
values_fields_0(&green_hill_ginja_geometry_object_08, &green_hill_ginja_geometry_object_07, &green_hill_ginja_geometry_object_06, &green_hill_ginja_geometry_object_05, &green_hill_ginja_geometry_object_04, &green_hill_ginja_geometry_object_03, &green_hill_ginja_geometry_object_02, &green_hill_ginja_geometry_object_01)
};

char green_hill_hill_chunk_land_table_landtx31_ani_name[13] __attribute__((aligned(4))) = "landtx31_ani";

STG31_CHUNK_LANDTABLE green_hill_hill_chunk_land_table_stg31_chunk_landtable = {
#include "assets/stg31D/green_hill_hill_chunk_land_table_stg31_chunk_landtable.inc"
    green_hill_hill_chunk_land_table_stg31_chunk_landtable_fields_0(green_hill_hill_chunk_land_table_stg31_chunk_landentry_values, NULL, green_hill_hill_chunk_land_table_landtx31_ani_name, &green_hill_ginja_geometry_texture_list_01)
};

OBJ_LANDENTRY green_hill_hill_chunk_land_table_land_entries[16] __attribute__((aligned(8))) = {
#include "assets/stg31D/green_hill_hill_chunk_land_table_land_entries.inc"
    { green_hill_hill_chunk_land_table_land_entries_fields_0((ANY_OBJECT*)&green_hill_ginja_geometry_object_24, NULL) },
    { green_hill_hill_chunk_land_table_land_entries_fields_1((ANY_OBJECT*)&green_hill_ginja_geometry_object_23, NULL) },
    { green_hill_hill_chunk_land_table_land_entries_fields_2((ANY_OBJECT*)&green_hill_ginja_geometry_object_22, NULL) },
    { green_hill_hill_chunk_land_table_land_entries_fields_3((ANY_OBJECT*)&green_hill_ginja_geometry_object_21, NULL) },
    { green_hill_hill_chunk_land_table_land_entries_fields_4((ANY_OBJECT*)&green_hill_ginja_geometry_object_20, NULL) },
    { green_hill_hill_chunk_land_table_land_entries_fields_5((ANY_OBJECT*)&green_hill_ginja_geometry_object_19, NULL) },
    { green_hill_hill_chunk_land_table_land_entries_fields_6((ANY_OBJECT*)&green_hill_ginja_geometry_object_18, NULL) },
    { green_hill_hill_chunk_land_table_land_entries_fields_7((ANY_OBJECT*)&green_hill_ginja_geometry_object_17, NULL) },
    { green_hill_hill_chunk_land_table_land_entries_fields_8((ANY_OBJECT*)&green_hill_ginja_geometry_object_16, NULL) },
    { green_hill_hill_chunk_land_table_land_entries_fields_9((ANY_OBJECT*)&green_hill_ginja_geometry_object_15, NULL) },
    { green_hill_hill_chunk_land_table_land_entries_fields_10((ANY_OBJECT*)&green_hill_ginja_geometry_object_14, NULL) },
    { green_hill_hill_chunk_land_table_land_entries_fields_11((ANY_OBJECT*)&green_hill_ginja_geometry_object_13, NULL) },
    { green_hill_hill_chunk_land_table_land_entries_fields_12((ANY_OBJECT*)&green_hill_ginja_geometry_object_12, NULL) },
    { green_hill_hill_chunk_land_table_land_entries_fields_13((ANY_OBJECT*)&green_hill_ginja_geometry_object_11, NULL) },
    { green_hill_hill_chunk_land_table_land_entries_fields_14((ANY_OBJECT*)&green_hill_ginja_geometry_object_10, NULL) },
    { green_hill_hill_chunk_land_table_land_entries_fields_15((ANY_OBJECT*)&green_hill_ginja_geometry_object_09, NULL) },
};

char green_hill_hill_chunk_land_table_landtx31_uv_name[12] __attribute__((aligned(4))) = "landtx31_uv";

OBJ_LANDTABLE green_hill_hill_chunk_land_table_land_table = {
#include "assets/stg31D/green_hill_hill_chunk_land_table_land_table.inc"
    green_hill_hill_chunk_land_table_land_table_fields_0(green_hill_hill_chunk_land_table_land_entries, NULL, green_hill_hill_chunk_land_table_landtx31_uv_name, &green_hill_ginja_geometry_texture_list_02)
};
