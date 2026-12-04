#include "assets/boss_last1D/render_objects.inc"

#include <OBJECT/ground_enemy_chunk_streams.h>
#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ginja vertex arrays, meshes, materials, objects, and GPU commands. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
#define GX_INDEX111(v0,v1,v2) v0,v1,v2
#define GX_INDEX112(v0,v1,v2) v0,v1,((v2)>>8)&255,(v2)&255
#define GX_INDEX11(v0,v1) v0,v1
#define GX_INDEX221(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,v2
#define GX_INDEX222(v0,v1,v2) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255,((v2)>>8)&255,(v2)&255
#define GX_INDEX22(v0,v1) ((v0)>>8)&255,(v0)&255,((v1)>>8)&255,(v1)&255
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[14];
    Uint32 end;
} CnkNormalStream14;
size_assert(CnkNormalStream14,348);


typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[30];
    Uint32 end;
} CnkNormalStream30;
size_assert(CnkNormalStream30,732);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[44];
    Uint32 end;
} CnkNormalStream44;
size_assert(CnkNormalStream44,1068);
extern Sint16 boss_last1_render_objects_01_model_polygons[111];
extern CnkNormalStream14 boss_last1_render_objects_01_vertices;
extern NJS_CNK_MODEL boss_last1_render_objects_01_model;
extern NJS_CNK_OBJECT boss_last1_render_objects_object_01;
extern Sint16 boss_last1_render_objects_02_model_polygons[333];
extern CnkNormalStream30 boss_last1_render_objects_02_vertices;
extern NJS_CNK_MODEL boss_last1_render_objects_02_model;
extern NJS_CNK_OBJECT boss_last1_render_objects_object_02;
extern Sint16 boss_last1_render_objects_03_model_polygons[129];
extern CnkNormalStream16 boss_last1_render_objects_03_vertices;
extern NJS_CNK_MODEL boss_last1_render_objects_03_model;
extern NJS_CNK_OBJECT boss_last1_render_objects_object_03;
extern Sint16 boss_last1_render_objects_04_model_polygons[301];
extern CnkNormalStream44 boss_last1_render_objects_04_vertices;
extern NJS_CNK_MODEL boss_last1_render_objects_04_model;
extern NJS_CNK_OBJECT boss_last1_render_objects_object_04;
extern Sint16 biolizardGroundEnemyDetailPolygons[183];
extern CnkNormalStream28 boss_last1_render_objects_vertices;
extern NJS_CNK_OBJECT boss_last1_second_enemy_material_animation_object;

Sint16 boss_last1_render_objects_01_model_polygons[111] = {
ASSET_boss_last1_render_objects_01_model_polygons
};

CnkNormalStream14 boss_last1_render_objects_01_vertices = {
ASSET_boss_last1_render_objects_01_vertices
};

NJS_CNK_MODEL boss_last1_render_objects_01_model = {
#include "assets/boss_last1D/boss_last1_render_objects_01_model.inc"
    boss_last1_render_objects_01_model_fields_0((Sint32*)&boss_last1_render_objects_01_vertices, boss_last1_render_objects_01_model_polygons)
};

NJS_CNK_OBJECT boss_last1_render_objects_object_01 = {
#include "assets/boss_last1D/boss_last1_render_objects_object_01.inc"
    boss_last1_render_objects_object_01_fields_0(&boss_last1_render_objects_01_model, NULL, NULL)
};

Sint16 boss_last1_render_objects_02_model_polygons[333] = {
ASSET_boss_last1_render_objects_02_model_polygons
};

CnkNormalStream30 boss_last1_render_objects_02_vertices = {
ASSET_boss_last1_render_objects_02_vertices
};

NJS_CNK_MODEL boss_last1_render_objects_02_model = {
#include "assets/boss_last1D/boss_last1_render_objects_02_model.inc"
    boss_last1_render_objects_02_model_fields_0((Sint32*)&boss_last1_render_objects_02_vertices, boss_last1_render_objects_02_model_polygons)
};

NJS_CNK_OBJECT boss_last1_render_objects_object_02 = {
#include "assets/boss_last1D/boss_last1_render_objects_object_02.inc"
    boss_last1_render_objects_object_02_fields_0(&boss_last1_render_objects_02_model, NULL, &boss_last1_render_objects_object_01)
};

Sint16 boss_last1_render_objects_03_model_polygons[129] = {
ASSET_boss_last1_render_objects_03_model_polygons
};

CnkNormalStream16 boss_last1_render_objects_03_vertices = {
ASSET_boss_last1_render_objects_03_vertices
};

NJS_CNK_MODEL boss_last1_render_objects_03_model = {
#include "assets/boss_last1D/boss_last1_render_objects_03_model.inc"
    boss_last1_render_objects_03_model_fields_0((Sint32*)&boss_last1_render_objects_03_vertices, boss_last1_render_objects_03_model_polygons)
};

NJS_CNK_OBJECT boss_last1_render_objects_object_03 = {
#include "assets/boss_last1D/boss_last1_render_objects_object_03.inc"
    boss_last1_render_objects_object_03_fields_0(&boss_last1_render_objects_03_model, &boss_last1_render_objects_object_02, &boss_last1_second_enemy_material_animation_object)
};

Sint16 boss_last1_render_objects_04_model_polygons[301] = {
ASSET_boss_last1_render_objects_04_model_polygons
};

CnkNormalStream44 boss_last1_render_objects_04_vertices = {
ASSET_boss_last1_render_objects_04_vertices
};

NJS_CNK_MODEL boss_last1_render_objects_04_model = {
#include "assets/boss_last1D/boss_last1_render_objects_04_model.inc"
    boss_last1_render_objects_04_model_fields_0((Sint32*)&boss_last1_render_objects_04_vertices, boss_last1_render_objects_04_model_polygons)
};

NJS_CNK_OBJECT boss_last1_render_objects_object_04 = {
#include "assets/boss_last1D/boss_last1_render_objects_object_04.inc"
    boss_last1_render_objects_object_04_fields_0(&boss_last1_render_objects_04_model, NULL, &boss_last1_render_objects_object_03)
};

Sint16 biolizardGroundEnemyDetailPolygons[183] = {
ASSET_lbl_86_data_100E8C
};

CnkNormalStream28 boss_last1_render_objects_vertices = {
ASSET_boss_last1_render_objects_vertices
};
