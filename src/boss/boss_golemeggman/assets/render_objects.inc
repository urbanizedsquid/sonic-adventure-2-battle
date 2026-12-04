#include "assets/Boss_GolemED/render_objects.inc"

#include "OBJECT/chunk_normal_stream14.h"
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
#include "OBJECT/ground_enemy_chunk_streams.h"
#include "OBJECT/kumi_chunk_streams.h"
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
extern NJS_CNK_MODEL egg_golem_eggman_render_objects_chunk_object_1_model;
extern NJS_CNK_OBJECT egg_golem_eggman_render_objects_chunk_object_1;
extern Sint16 egg_golem_eggman_render_objects_chunk_object_2_model_polygon_list[111];
extern CnkNormalStream14 egg_golem_eggman_render_objects_vertex_list_1;
extern NJS_CNK_MODEL egg_golem_eggman_render_objects_chunk_object_2_model;
extern NJS_CNK_OBJECT egg_golem_eggman_render_objects_chunk_object_2;
extern Sint16 egg_golem_eggman_render_objects_chunk_object_3_model_polygon_list[333];
extern CnkNormalStream30 egg_golem_eggman_render_objects_vertex_list_2;
extern NJS_CNK_MODEL egg_golem_eggman_render_objects_chunk_object_3_model;
extern NJS_CNK_OBJECT egg_golem_eggman_render_objects_chunk_object_3;
extern Sint16 egg_golem_eggman_render_objects_chunk_object_4_model_polygon_list[129];
extern CnkNormalStream16 egg_golem_eggman_render_objects_vertex_list_3;
extern NJS_CNK_MODEL egg_golem_eggman_render_objects_chunk_object_4_model;
extern NJS_CNK_OBJECT egg_golem_eggman_render_objects_chunk_object_4;
extern Sint16 egg_golem_eggman_render_objects_chunk_object_5_model_polygon_list[301];
extern CnkNormalStream44 egg_golem_eggman_render_objects_vertex_list_4;
extern NJS_CNK_MODEL egg_golem_eggman_render_objects_chunk_object_5_model;
extern NJS_CNK_OBJECT egg_golem_eggman_render_objects_chunk_object_5;
extern Sint16 egg_golem_eggman_render_objects_signed_halfwords[183];
extern CnkNormalStream28 egg_golem_eggman_render_objects_vertex_list_5;
extern Sint16 egg_golem_eggman_render_objects_chunk_object_1_model_polygon_list[176];
extern CnkNormalStream24 egg_golem_eggman_kumi_third_variant_emitter_vertex_list;

NJS_CNK_MODEL egg_golem_eggman_render_objects_chunk_object_1_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_render_objects_chunk_object_1_model.inc"
    egg_golem_eggman_render_objects_chunk_object_1_model_fields_0((Sint32*)&egg_golem_eggman_kumi_third_variant_emitter_vertex_list, egg_golem_eggman_render_objects_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT egg_golem_eggman_render_objects_chunk_object_1 = {
#include "assets/Boss_GolemED/egg_golem_eggman_render_objects_chunk_object_1.inc"
    egg_golem_eggman_render_objects_chunk_object_1_fields_0(&egg_golem_eggman_render_objects_chunk_object_1_model, NULL, NULL)
};

Sint16 egg_golem_eggman_render_objects_chunk_object_2_model_polygon_list[111] = {
ASSET_egg_golem_eggman_render_objects_chunk_object_2_model_polygon_list
};

CnkNormalStream14 egg_golem_eggman_render_objects_vertex_list_1 = {
ASSET_egg_golem_eggman_render_objects_vertex_list_1
};

NJS_CNK_MODEL egg_golem_eggman_render_objects_chunk_object_2_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_render_objects_chunk_object_2_model.inc"
    egg_golem_eggman_render_objects_chunk_object_2_model_fields_0((Sint32*)&egg_golem_eggman_render_objects_vertex_list_1, egg_golem_eggman_render_objects_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT egg_golem_eggman_render_objects_chunk_object_2 = {
#include "assets/Boss_GolemED/egg_golem_eggman_render_objects_chunk_object_2.inc"
    egg_golem_eggman_render_objects_chunk_object_2_fields_0(&egg_golem_eggman_render_objects_chunk_object_2_model, NULL, NULL)
};

Sint16 egg_golem_eggman_render_objects_chunk_object_3_model_polygon_list[333] = {
ASSET_egg_golem_eggman_render_objects_chunk_object_3_model_polygon_list
};

CnkNormalStream30 egg_golem_eggman_render_objects_vertex_list_2 = {
ASSET_egg_golem_eggman_render_objects_vertex_list_2
};

NJS_CNK_MODEL egg_golem_eggman_render_objects_chunk_object_3_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_render_objects_chunk_object_3_model.inc"
    egg_golem_eggman_render_objects_chunk_object_3_model_fields_0((Sint32*)&egg_golem_eggman_render_objects_vertex_list_2, egg_golem_eggman_render_objects_chunk_object_3_model_polygon_list)
};

NJS_CNK_OBJECT egg_golem_eggman_render_objects_chunk_object_3 = {
#include "assets/Boss_GolemED/egg_golem_eggman_render_objects_chunk_object_3.inc"
    egg_golem_eggman_render_objects_chunk_object_3_fields_0(&egg_golem_eggman_render_objects_chunk_object_3_model, NULL, &egg_golem_eggman_render_objects_chunk_object_2)
};

Sint16 egg_golem_eggman_render_objects_chunk_object_4_model_polygon_list[129] = {
ASSET_egg_golem_eggman_render_objects_chunk_object_4_model_polygon_list
};

CnkNormalStream16 egg_golem_eggman_render_objects_vertex_list_3 = {
ASSET_egg_golem_eggman_render_objects_vertex_list_3
};

NJS_CNK_MODEL egg_golem_eggman_render_objects_chunk_object_4_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_render_objects_chunk_object_4_model.inc"
    egg_golem_eggman_render_objects_chunk_object_4_model_fields_0((Sint32*)&egg_golem_eggman_render_objects_vertex_list_3, egg_golem_eggman_render_objects_chunk_object_4_model_polygon_list)
};

NJS_CNK_OBJECT egg_golem_eggman_render_objects_chunk_object_4 = {
#include "assets/Boss_GolemED/egg_golem_eggman_render_objects_chunk_object_4.inc"
    egg_golem_eggman_render_objects_chunk_object_4_fields_0(&egg_golem_eggman_render_objects_chunk_object_4_model, &egg_golem_eggman_render_objects_chunk_object_3, &egg_golem_eggman_render_objects_chunk_object_1)
};

Sint16 egg_golem_eggman_render_objects_chunk_object_5_model_polygon_list[301] = {
ASSET_egg_golem_eggman_render_objects_chunk_object_5_model_polygon_list
};

CnkNormalStream44 egg_golem_eggman_render_objects_vertex_list_4 = {
ASSET_egg_golem_eggman_render_objects_vertex_list_4
};

NJS_CNK_MODEL egg_golem_eggman_render_objects_chunk_object_5_model = {
#include "assets/Boss_GolemED/egg_golem_eggman_render_objects_chunk_object_5_model.inc"
    egg_golem_eggman_render_objects_chunk_object_5_model_fields_0((Sint32*)&egg_golem_eggman_render_objects_vertex_list_4, egg_golem_eggman_render_objects_chunk_object_5_model_polygon_list)
};

NJS_CNK_OBJECT egg_golem_eggman_render_objects_chunk_object_5 = {
#include "assets/Boss_GolemED/egg_golem_eggman_render_objects_chunk_object_5.inc"
    egg_golem_eggman_render_objects_chunk_object_5_fields_0(&egg_golem_eggman_render_objects_chunk_object_5_model, NULL, &egg_golem_eggman_render_objects_chunk_object_4)
};

Sint16 egg_golem_eggman_render_objects_signed_halfwords[183] = {
ASSET_egg_golem_eggman_render_objects_signed_halfwords
};

CnkNormalStream28 egg_golem_eggman_render_objects_vertex_list_5 = {
ASSET_egg_golem_eggman_render_objects_vertex_list_5
};

#undef GX_INDEX22
#undef GX_INDEX222
#undef GX_INDEX221
#undef GX_INDEX11
#undef GX_INDEX112
#undef GX_INDEX111
#undef GX_INDEX3
#undef GX_PRIMITIVE
#undef CNK_COLOR32
