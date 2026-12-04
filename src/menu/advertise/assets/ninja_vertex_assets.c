#include "assets/advertiseD/ninja_vertex_assets.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/njdraw.h>
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"

/* Ninja scene models, vertex commands, and their typed resources. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[164];
    Uint32 end;
} CnkNormalStream164;
size_assert(CnkNormalStream164,3948);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[28];
    Uint32 end;
} CnkNormalStream28;
size_assert(CnkNormalStream28,684);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[314];
    Uint32 end;
} CnkNormalStream314;
size_assert(CnkNormalStream314,7548);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[438];
    Uint32 end;
} CnkNormalStream438;
size_assert(CnkNormalStream438,10524);
extern char FileselectIcon1TextureName[29];
extern char advertise_ninja_vertex_texture_names_texture_name_01[29];
extern char FilewindowPlateL0TextureName[29];
extern char FilewindowPlateL1TextureName[29];
extern char FilewindowPlateL2TextureName[29];
extern char FilewindowPlSprTextureName[29];
extern char FwAsc000TextureName[29];
extern char FwAsc00ETextureName[29];
extern char FwAsc00JTextureName[29];
extern char GcFront01TextureName[29];
extern char GcFront02TextureName[29];
extern char GcFront03TextureName[29];
extern char GcFront04TextureName[29];
extern char GcMemory01TextureName[29];
extern char GcMemory02TextureName[29];
extern char GcMemory03TextureName[29];
extern char GcSlotEnTextureName[29];
extern char GcSlotJpTextureName[29];
extern char SoundtestSongnameTextureName[29];
extern NJS_TEXNAME advertise_ninja_vertex_texture_names[19];
extern NJS_TEXLIST advertise_ninja_vertex_texture_list;
extern Sint16 advertise_ninja_vertex_01_model_polygons[1830];
extern CnkNormalStream314 advertise_ninja_vertex_01_vertices;
extern NJS_CNK_MODEL advertise_ninja_vertex_01_model;
extern NJS_CNK_OBJECT advertise_ninja_vertex_object_01;
extern Sint16 advertise_ninja_vertex_02_model_polygons[4014];
extern CnkNormalStream438 advertise_ninja_vertex_02_vertices;
extern NJS_CNK_MODEL advertise_ninja_vertex_02_model;
extern NJS_CNK_OBJECT advertise_ninja_vertex_object_02;
extern Sint16 advertise_ninja_vertex_03_model_polygons[188];
extern CnkNormalStream28 advertise_ninja_vertex_03_vertices;
extern NJS_CNK_MODEL advertise_ninja_vertex_03_model;
extern NJS_CNK_OBJECT advertise_ninja_vertex_object_03;
extern Sint16 advertise_ninja_vertex_04_model_polygons[188];
extern CnkNormalStream28 advertise_ninja_vertex_04_vertices;
extern NJS_CNK_MODEL advertise_ninja_vertex_04_model;
extern NJS_CNK_OBJECT advertise_ninja_vertex_object_04;
extern Sint16 advertise_ninja_vertex_05_model_polygons[562];
extern CnkNormalStream164 advertise_ninja_vertex_05_vertices;
extern NJS_CNK_MODEL advertise_ninja_vertex_05_model;
extern NJS_CNK_OBJECT advertise_ninja_vertex_object_05;
extern Sint16 advertise_ninja_vertex_06_model_polygons[4014];
extern CnkNormalStream438 advertise_ninja_vertex_06_vertices;
extern NJS_CNK_MODEL advertise_ninja_vertex_06_model;
extern NJS_CNK_OBJECT advertise_ninja_vertex_object_06;
extern Sint16 advertise_ninja_vertex_07_model_polygons[188];
extern CnkNormalStream28 advertise_ninja_vertex_07_vertices;
extern NJS_CNK_MODEL advertise_ninja_vertex_07_model;
extern NJS_CNK_OBJECT advertise_ninja_vertex_object_07;
extern Sint16 advertise_ninja_vertex_08_model_polygons[188];
extern CnkNormalStream28 advertise_ninja_vertex_08_vertices;
extern NJS_CNK_MODEL advertise_ninja_vertex_08_model;
extern NJS_CNK_OBJECT advertise_ninja_vertex_object_08;
extern Sint16 advertise_ninja_vertex_09_model_polygons[562];
extern CnkNormalStream164 advertise_ninja_vertex_09_vertices;
extern NJS_CNK_MODEL advertise_ninja_vertex_09_model;
extern NJS_CNK_OBJECT advertise_ninja_vertex_object_09;
extern Sint16 advertise_ninja_vertex_10_model_polygons[4014];
extern CnkNormalStream438 advertise_ninja_vertex_10_vertices;
extern NJS_CNK_MODEL advertise_ninja_vertex_10_model;
extern NJS_CNK_OBJECT advertise_ninja_vertex_object_10;
extern Sint16 advertise_ninja_vertex_11_model_polygons[188];
extern CnkNormalStream28 advertise_ninja_vertex_11_vertices;
extern NJS_CNK_MODEL advertise_ninja_vertex_11_model;
extern NJS_CNK_OBJECT advertise_ninja_vertex_object_11;
extern Sint16 advertise_ninja_vertex_12_model_polygons[188];
extern CnkNormalStream28 advertise_ninja_vertex_12_vertices;
extern NJS_CNK_MODEL advertise_ninja_vertex_12_model;
extern NJS_CNK_OBJECT advertise_ninja_vertex_object_12;
extern Sint16 advertise_ninja_vertex_13_model_polygons[562];
extern CnkNormalStream164 advertise_ninja_vertex_13_vertices;
extern NJS_CNK_MODEL advertise_ninja_vertex_13_model;
extern NJS_CNK_OBJECT advertise_ninja_vertex_object_13;
extern Sint16 advertise_ninja_vertex_14_model_polygons[4014];
extern CnkNormalStream438 advertise_ninja_vertex_14_vertices;
extern NJS_CNK_MODEL advertise_ninja_vertex_14_model;
extern NJS_CNK_OBJECT advertise_ninja_vertex_object_14;
extern Sint16 advertise_ninja_vertex_15_model_polygons[188];
extern CnkNormalStream28 advertise_ninja_vertex_15_vertices;
extern NJS_CNK_MODEL advertise_ninja_vertex_15_model;
extern NJS_CNK_OBJECT advertise_ninja_vertex_object_15;
extern Sint16 advertise_ninja_vertex_16_model_polygons[188];
extern CnkNormalStream28 advertise_ninja_vertex_16_vertices;
extern NJS_CNK_MODEL advertise_ninja_vertex_16_model;
extern NJS_CNK_OBJECT advertise_ninja_vertex_object_16;
extern Sint16 advertise_ninja_vertex_17_model_polygons[562];
extern CnkNormalStream164 advertise_ninja_vertex_17_vertices;
extern NJS_CNK_MODEL advertise_ninja_vertex_17_model;
extern NJS_CNK_OBJECT advertise_ninja_vertex_object_17;

char FileselectIcon1TextureName[29] __attribute__((aligned(8))) = "fileselect_icon1            ";

char advertise_ninja_vertex_texture_names_texture_name_01[29] __attribute__((aligned(4))) = "fileselect_suuji            ";

char FilewindowPlateL0TextureName[29] __attribute__((aligned(4))) = "filewindow_plate_l0         ";

char FilewindowPlateL1TextureName[29] __attribute__((aligned(4))) = "filewindow_plate_l1         ";

char FilewindowPlateL2TextureName[29] __attribute__((aligned(4))) = "filewindow_plate_l2         ";

char FilewindowPlSprTextureName[29] __attribute__((aligned(4))) = "filewindow_pl_spr           ";

char FwAsc000TextureName[29] __attribute__((aligned(4))) = "fw_asc000                   ";

char FwAsc00ETextureName[29] __attribute__((aligned(4))) = "fw_asc00_e                  ";

char FwAsc00JTextureName[29] __attribute__((aligned(4))) = "fw_asc00_j                  ";

char GcFront01TextureName[29] __attribute__((aligned(4))) = "gc_front01                  ";

char GcFront02TextureName[29] __attribute__((aligned(4))) = "gc_front02                  ";

char GcFront03TextureName[29] __attribute__((aligned(4))) = "gc_front03                  ";

char GcFront04TextureName[29] __attribute__((aligned(4))) = "gc_front04                  ";

char GcMemory01TextureName[29] __attribute__((aligned(4))) = "gc_memory01                 ";

char GcMemory02TextureName[29] __attribute__((aligned(4))) = "gc_memory02                 ";

char GcMemory03TextureName[29] __attribute__((aligned(4))) = "gc_memory03                 ";

char GcSlotEnTextureName[29] __attribute__((aligned(4))) = "gc_slot_en                  ";

char GcSlotJpTextureName[29] __attribute__((aligned(4))) = "gc_slot_jp                  ";

char SoundtestSongnameTextureName[29] __attribute__((aligned(4))) = "soundtest_songname          ";

NJS_TEXNAME advertise_ninja_vertex_texture_names[19] = {
#include "assets/advertiseD/advertise_ninja_vertex_texture_names.inc"
    { advertise_ninja_vertex_texture_names_fields_0(FileselectIcon1TextureName) },
    { advertise_ninja_vertex_texture_names_fields_1(advertise_ninja_vertex_texture_names_texture_name_01) },
    { advertise_ninja_vertex_texture_names_fields_2(FilewindowPlateL0TextureName) },
    { advertise_ninja_vertex_texture_names_fields_3(FilewindowPlateL1TextureName) },
    { advertise_ninja_vertex_texture_names_fields_4(FilewindowPlateL2TextureName) },
    { advertise_ninja_vertex_texture_names_fields_5(FilewindowPlSprTextureName) },
    { advertise_ninja_vertex_texture_names_fields_6(FwAsc000TextureName) },
    { advertise_ninja_vertex_texture_names_fields_7(FwAsc00ETextureName) },
    { advertise_ninja_vertex_texture_names_fields_8(FwAsc00JTextureName) },
    { advertise_ninja_vertex_texture_names_fields_9(GcFront01TextureName) },
    { advertise_ninja_vertex_texture_names_fields_10(GcFront02TextureName) },
    { advertise_ninja_vertex_texture_names_fields_11(GcFront03TextureName) },
    { advertise_ninja_vertex_texture_names_fields_12(GcFront04TextureName) },
    { advertise_ninja_vertex_texture_names_fields_13(GcMemory01TextureName) },
    { advertise_ninja_vertex_texture_names_fields_14(GcMemory02TextureName) },
    { advertise_ninja_vertex_texture_names_fields_15(GcMemory03TextureName) },
    { advertise_ninja_vertex_texture_names_fields_16(GcSlotEnTextureName) },
    { advertise_ninja_vertex_texture_names_fields_17(GcSlotJpTextureName) },
    { advertise_ninja_vertex_texture_names_fields_18(SoundtestSongnameTextureName) },
};

NJS_TEXLIST advertise_ninja_vertex_texture_list = {
#include "assets/advertiseD/advertise_ninja_vertex_texture_list.inc"
    advertise_ninja_vertex_texture_list_fields_0(advertise_ninja_vertex_texture_names)
};

Sint16 advertise_ninja_vertex_01_model_polygons[1830] = {
ASSET_advertise_ninja_vertex_01_model_polygons
};

CnkNormalStream314 advertise_ninja_vertex_01_vertices = {
ASSET_advertise_ninja_vertex_01_vertices
};

NJS_CNK_MODEL advertise_ninja_vertex_01_model = {
#include "assets/advertiseD/advertise_ninja_vertex_01_model.inc"
    advertise_ninja_vertex_01_model_fields_0((Sint32*)&advertise_ninja_vertex_01_vertices, advertise_ninja_vertex_01_model_polygons)
};

NJS_CNK_OBJECT advertise_ninja_vertex_object_01 = {
#include "assets/advertiseD/advertise_ninja_vertex_object_01.inc"
    advertise_ninja_vertex_object_01_fields_0(&advertise_ninja_vertex_01_model, NULL, NULL)
};

Sint16 advertise_ninja_vertex_02_model_polygons[4014] = {
ASSET_advertise_ninja_vertex_02_model_polygons
};

CnkNormalStream438 advertise_ninja_vertex_02_vertices = {
ASSET_advertise_ninja_vertex_02_vertices
};

NJS_CNK_MODEL advertise_ninja_vertex_02_model = {
#include "assets/advertiseD/advertise_ninja_vertex_02_model.inc"
    advertise_ninja_vertex_02_model_fields_0((Sint32*)&advertise_ninja_vertex_02_vertices, advertise_ninja_vertex_02_model_polygons)
};

NJS_CNK_OBJECT advertise_ninja_vertex_object_02 = {
#include "assets/advertiseD/advertise_ninja_vertex_object_02.inc"
    advertise_ninja_vertex_object_02_fields_0(&advertise_ninja_vertex_02_model, NULL, NULL)
};

Sint16 advertise_ninja_vertex_03_model_polygons[188] = {
ASSET_advertise_ninja_vertex_03_model_polygons
};

CnkNormalStream28 advertise_ninja_vertex_03_vertices = {
ASSET_advertise_ninja_vertex_03_vertices
};

NJS_CNK_MODEL advertise_ninja_vertex_03_model = {
#include "assets/advertiseD/advertise_ninja_vertex_03_model.inc"
    advertise_ninja_vertex_03_model_fields_0((Sint32*)&advertise_ninja_vertex_03_vertices, advertise_ninja_vertex_03_model_polygons)
};

NJS_CNK_OBJECT advertise_ninja_vertex_object_03 = {
#include "assets/advertiseD/advertise_ninja_vertex_object_03.inc"
    advertise_ninja_vertex_object_03_fields_0(&advertise_ninja_vertex_03_model, NULL, &advertise_ninja_vertex_object_02)
};

Sint16 advertise_ninja_vertex_04_model_polygons[188] = {
ASSET_advertise_ninja_vertex_04_model_polygons
};

CnkNormalStream28 advertise_ninja_vertex_04_vertices = {
ASSET_advertise_ninja_vertex_04_vertices
};

NJS_CNK_MODEL advertise_ninja_vertex_04_model = {
#include "assets/advertiseD/advertise_ninja_vertex_04_model.inc"
    advertise_ninja_vertex_04_model_fields_0((Sint32*)&advertise_ninja_vertex_04_vertices, advertise_ninja_vertex_04_model_polygons)
};

NJS_CNK_OBJECT advertise_ninja_vertex_object_04 = {
#include "assets/advertiseD/advertise_ninja_vertex_object_04.inc"
    advertise_ninja_vertex_object_04_fields_0(&advertise_ninja_vertex_04_model, NULL, &advertise_ninja_vertex_object_03)
};

Sint16 advertise_ninja_vertex_05_model_polygons[562] = {
ASSET_advertise_ninja_vertex_05_model_polygons
};

CnkNormalStream164 advertise_ninja_vertex_05_vertices = {
ASSET_advertise_ninja_vertex_05_vertices
};

NJS_CNK_MODEL advertise_ninja_vertex_05_model = {
#include "assets/advertiseD/advertise_ninja_vertex_05_model.inc"
    advertise_ninja_vertex_05_model_fields_0((Sint32*)&advertise_ninja_vertex_05_vertices, advertise_ninja_vertex_05_model_polygons)
};

NJS_CNK_OBJECT advertise_ninja_vertex_object_05 = {
#include "assets/advertiseD/advertise_ninja_vertex_object_05.inc"
    advertise_ninja_vertex_object_05_fields_0(&advertise_ninja_vertex_05_model, &advertise_ninja_vertex_object_04, NULL)
};

Sint16 advertise_ninja_vertex_06_model_polygons[4014] = {
ASSET_advertise_ninja_vertex_06_model_polygons
};

CnkNormalStream438 advertise_ninja_vertex_06_vertices = {
ASSET_advertise_ninja_vertex_06_vertices
};

NJS_CNK_MODEL advertise_ninja_vertex_06_model = {
#include "assets/advertiseD/advertise_ninja_vertex_06_model.inc"
    advertise_ninja_vertex_06_model_fields_0((Sint32*)&advertise_ninja_vertex_06_vertices, advertise_ninja_vertex_06_model_polygons)
};

NJS_CNK_OBJECT advertise_ninja_vertex_object_06 = {
#include "assets/advertiseD/advertise_ninja_vertex_object_06.inc"
    advertise_ninja_vertex_object_06_fields_0(&advertise_ninja_vertex_06_model, NULL, NULL)
};

Sint16 advertise_ninja_vertex_07_model_polygons[188] = {
ASSET_advertise_ninja_vertex_07_model_polygons
};

CnkNormalStream28 advertise_ninja_vertex_07_vertices = {
ASSET_advertise_ninja_vertex_07_vertices
};

NJS_CNK_MODEL advertise_ninja_vertex_07_model = {
#include "assets/advertiseD/advertise_ninja_vertex_07_model.inc"
    advertise_ninja_vertex_07_model_fields_0((Sint32*)&advertise_ninja_vertex_07_vertices, advertise_ninja_vertex_07_model_polygons)
};

NJS_CNK_OBJECT advertise_ninja_vertex_object_07 = {
#include "assets/advertiseD/advertise_ninja_vertex_object_07.inc"
    advertise_ninja_vertex_object_07_fields_0(&advertise_ninja_vertex_07_model, NULL, &advertise_ninja_vertex_object_06)
};

Sint16 advertise_ninja_vertex_08_model_polygons[188] = {
ASSET_advertise_ninja_vertex_08_model_polygons
};

CnkNormalStream28 advertise_ninja_vertex_08_vertices = {
ASSET_advertise_ninja_vertex_08_vertices
};

NJS_CNK_MODEL advertise_ninja_vertex_08_model = {
#include "assets/advertiseD/advertise_ninja_vertex_08_model.inc"
    advertise_ninja_vertex_08_model_fields_0((Sint32*)&advertise_ninja_vertex_08_vertices, advertise_ninja_vertex_08_model_polygons)
};

NJS_CNK_OBJECT advertise_ninja_vertex_object_08 = {
#include "assets/advertiseD/advertise_ninja_vertex_object_08.inc"
    advertise_ninja_vertex_object_08_fields_0(&advertise_ninja_vertex_08_model, NULL, &advertise_ninja_vertex_object_07)
};

Sint16 advertise_ninja_vertex_09_model_polygons[562] = {
ASSET_advertise_ninja_vertex_09_model_polygons
};

CnkNormalStream164 advertise_ninja_vertex_09_vertices = {
ASSET_advertise_ninja_vertex_09_vertices
};

NJS_CNK_MODEL advertise_ninja_vertex_09_model = {
#include "assets/advertiseD/advertise_ninja_vertex_09_model.inc"
    advertise_ninja_vertex_09_model_fields_0((Sint32*)&advertise_ninja_vertex_09_vertices, advertise_ninja_vertex_09_model_polygons)
};

NJS_CNK_OBJECT advertise_ninja_vertex_object_09 = {
#include "assets/advertiseD/advertise_ninja_vertex_object_09.inc"
    advertise_ninja_vertex_object_09_fields_0(&advertise_ninja_vertex_09_model, &advertise_ninja_vertex_object_08, NULL)
};

Sint16 advertise_ninja_vertex_10_model_polygons[4014] = {
ASSET_advertise_ninja_vertex_10_model_polygons
};

CnkNormalStream438 advertise_ninja_vertex_10_vertices = {
ASSET_advertise_ninja_vertex_10_vertices
};

NJS_CNK_MODEL advertise_ninja_vertex_10_model = {
#include "assets/advertiseD/advertise_ninja_vertex_10_model.inc"
    advertise_ninja_vertex_10_model_fields_0((Sint32*)&advertise_ninja_vertex_10_vertices, advertise_ninja_vertex_10_model_polygons)
};

NJS_CNK_OBJECT advertise_ninja_vertex_object_10 = {
#include "assets/advertiseD/advertise_ninja_vertex_object_10.inc"
    advertise_ninja_vertex_object_10_fields_0(&advertise_ninja_vertex_10_model, NULL, NULL)
};

Sint16 advertise_ninja_vertex_11_model_polygons[188] = {
ASSET_advertise_ninja_vertex_11_model_polygons
};

CnkNormalStream28 advertise_ninja_vertex_11_vertices = {
ASSET_advertise_ninja_vertex_11_vertices
};

NJS_CNK_MODEL advertise_ninja_vertex_11_model = {
#include "assets/advertiseD/advertise_ninja_vertex_11_model.inc"
    advertise_ninja_vertex_11_model_fields_0((Sint32*)&advertise_ninja_vertex_11_vertices, advertise_ninja_vertex_11_model_polygons)
};

NJS_CNK_OBJECT advertise_ninja_vertex_object_11 = {
#include "assets/advertiseD/advertise_ninja_vertex_object_11.inc"
    advertise_ninja_vertex_object_11_fields_0(&advertise_ninja_vertex_11_model, NULL, &advertise_ninja_vertex_object_10)
};

Sint16 advertise_ninja_vertex_12_model_polygons[188] = {
ASSET_advertise_ninja_vertex_12_model_polygons
};

CnkNormalStream28 advertise_ninja_vertex_12_vertices = {
ASSET_advertise_ninja_vertex_12_vertices
};

NJS_CNK_MODEL advertise_ninja_vertex_12_model = {
#include "assets/advertiseD/advertise_ninja_vertex_12_model.inc"
    advertise_ninja_vertex_12_model_fields_0((Sint32*)&advertise_ninja_vertex_12_vertices, advertise_ninja_vertex_12_model_polygons)
};

NJS_CNK_OBJECT advertise_ninja_vertex_object_12 = {
#include "assets/advertiseD/advertise_ninja_vertex_object_12.inc"
    advertise_ninja_vertex_object_12_fields_0(&advertise_ninja_vertex_12_model, NULL, &advertise_ninja_vertex_object_11)
};

Sint16 advertise_ninja_vertex_13_model_polygons[562] = {
ASSET_advertise_ninja_vertex_13_model_polygons
};

CnkNormalStream164 advertise_ninja_vertex_13_vertices = {
ASSET_advertise_ninja_vertex_13_vertices
};

NJS_CNK_MODEL advertise_ninja_vertex_13_model = {
#include "assets/advertiseD/advertise_ninja_vertex_13_model.inc"
    advertise_ninja_vertex_13_model_fields_0((Sint32*)&advertise_ninja_vertex_13_vertices, advertise_ninja_vertex_13_model_polygons)
};

NJS_CNK_OBJECT advertise_ninja_vertex_object_13 = {
#include "assets/advertiseD/advertise_ninja_vertex_object_13.inc"
    advertise_ninja_vertex_object_13_fields_0(&advertise_ninja_vertex_13_model, &advertise_ninja_vertex_object_12, NULL)
};

Sint16 advertise_ninja_vertex_14_model_polygons[4014] = {
ASSET_advertise_ninja_vertex_14_model_polygons
};

CnkNormalStream438 advertise_ninja_vertex_14_vertices = {
ASSET_advertise_ninja_vertex_14_vertices
};

NJS_CNK_MODEL advertise_ninja_vertex_14_model = {
#include "assets/advertiseD/advertise_ninja_vertex_14_model.inc"
    advertise_ninja_vertex_14_model_fields_0((Sint32*)&advertise_ninja_vertex_14_vertices, advertise_ninja_vertex_14_model_polygons)
};

NJS_CNK_OBJECT advertise_ninja_vertex_object_14 = {
#include "assets/advertiseD/advertise_ninja_vertex_object_14.inc"
    advertise_ninja_vertex_object_14_fields_0(&advertise_ninja_vertex_14_model, NULL, NULL)
};

Sint16 advertise_ninja_vertex_15_model_polygons[188] = {
ASSET_advertise_ninja_vertex_15_model_polygons
};

CnkNormalStream28 advertise_ninja_vertex_15_vertices = {
ASSET_advertise_ninja_vertex_15_vertices
};

NJS_CNK_MODEL advertise_ninja_vertex_15_model = {
#include "assets/advertiseD/advertise_ninja_vertex_15_model.inc"
    advertise_ninja_vertex_15_model_fields_0((Sint32*)&advertise_ninja_vertex_15_vertices, advertise_ninja_vertex_15_model_polygons)
};

NJS_CNK_OBJECT advertise_ninja_vertex_object_15 = {
#include "assets/advertiseD/advertise_ninja_vertex_object_15.inc"
    advertise_ninja_vertex_object_15_fields_0(&advertise_ninja_vertex_15_model, NULL, &advertise_ninja_vertex_object_14)
};

Sint16 advertise_ninja_vertex_16_model_polygons[188] = {
ASSET_advertise_ninja_vertex_16_model_polygons
};

CnkNormalStream28 advertise_ninja_vertex_16_vertices = {
ASSET_advertise_ninja_vertex_16_vertices
};

NJS_CNK_MODEL advertise_ninja_vertex_16_model = {
#include "assets/advertiseD/advertise_ninja_vertex_16_model.inc"
    advertise_ninja_vertex_16_model_fields_0((Sint32*)&advertise_ninja_vertex_16_vertices, advertise_ninja_vertex_16_model_polygons)
};

NJS_CNK_OBJECT advertise_ninja_vertex_object_16 = {
#include "assets/advertiseD/advertise_ninja_vertex_object_16.inc"
    advertise_ninja_vertex_object_16_fields_0(&advertise_ninja_vertex_16_model, NULL, &advertise_ninja_vertex_object_15)
};

Sint16 advertise_ninja_vertex_17_model_polygons[562] = {
ASSET_advertise_ninja_vertex_17_model_polygons
};

CnkNormalStream164 advertise_ninja_vertex_17_vertices = {
ASSET_advertise_ninja_vertex_17_vertices
};

NJS_CNK_MODEL advertise_ninja_vertex_17_model = {
#include "assets/advertiseD/advertise_ninja_vertex_17_model.inc"
    advertise_ninja_vertex_17_model_fields_0((Sint32*)&advertise_ninja_vertex_17_vertices, advertise_ninja_vertex_17_model_polygons)
};

NJS_CNK_OBJECT advertise_ninja_vertex_object_17 = {
#include "assets/advertiseD/advertise_ninja_vertex_object_17.inc"
    advertise_ninja_vertex_object_17_fields_0(&advertise_ninja_vertex_17_model, &advertise_ninja_vertex_object_16, NULL)
};

size_assert(NJS_TEXANIM, 20);

NJS_TEXANIM advertise_ninja_vertex_texture_animation_values[116] = {
ASSET_advertise_ninja_vertex_texture_animation_values
};
