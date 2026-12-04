#include <sa2b_types.h>
#include <samt/sonic/light.h>
#include <MAIN/ninja_memory_api.h>
#include <MAIN/subprogram_file_api.h>
#include <string.h>
extern char stage_lighting_filename[32];
extern char StageLightFileSuffix[];
extern LIGHT stageLightRecords[12];
extern LIGHT_GC light_gc_table[12];
#include <common/task_light.h>
#include <common/contact_capture_trail.h>
#include <MAIN/shadow_local.h>
#include <MAIN/ninja_unit_matrix_api.h>
#include <MAIN/prs_archive_scratch.h>
/* Shared lighting bodies, expanded at their owning definition locations. */



s32 LoadStageLightFile(const char *name);
s32 LoadStageLightFile(const char *name)
{
    char path[32];
    char *dot;
    int length, i;


    strcpy(stage_lighting_filename,name);
    strcpy(path,name);
    dot = strchr(path,'.');
    if (dot) *dot=0;
    strcat(path,StageLightFileSuffix);
    memset(&stageLightRecords,0,32);
    length=ReadResourceFileSize(name,OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL));
    if(length>0) njMemCopy(&stageLightRecords,OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL),length);
    memset(light_gc_table,0,48);
    for(i=0;i<12;i++) {
        light_gc_table[i].x=stageLightRecords[i].x;
        light_gc_table[i].y=stageLightRecords[i].y;
        light_gc_table[i].z=stageLightRecords[i].z;
        light_gc_table[i].lr=stageLightRecords[i].r*stageLightRecords[i].inten;
        light_gc_table[i].lg=stageLightRecords[i].g*stageLightRecords[i].inten;
        light_gc_table[i].lb=stageLightRecords[i].b*stageLightRecords[i].inten;
        light_gc_table[i].ar=stageLightRecords[i].ambient;
        light_gc_table[i].ag=stageLightRecords[i].ambient;
        light_gc_table[i].ab=stageLightRecords[i].ambient;
    }
    length=ReadResourceFileSize(path,OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL));
    if(length>0) {
        njMemCopy(&light_gc_table,OSPhysicalToCached(PRS_OUTPUT_BUFFER_PHYSICAL),length);
        return 1;
    }
    return 0;
}
void QueryStageContactShadow(const NJS_POINT3 *position, NJS_VECTOR *unused, const NJS_ANGLE3 *angles, ContactWork *work)
{
    float x, y, z;
    int flags;
    NJS_VECTOR local;
    xyyzzxsdwstr *shadow = &work->query;
    local = work->local_offset;
    njPushMatrix(&nj_unit_matrix);
    njRotateZ(0, angles->z);
    njRotateX(0, angles->x);
    njRotateY(0, angles->y);
    njCalcPoint(0, &local, &work->rotated_offset);
    njPopMatrixEx();
    x = position->x + work->rotated_offset.x;
    shadow->pos.x = x;
    y = position->y + work->rotated_offset.y;
    shadow->pos.y = y;
    z = position->z + work->rotated_offset.z;
    shadow->pos.z = z;
    flags = work->flags;
    if (flags & 0x2000) {
        if (GetShadowPosXYZSpecial(shadow)) work->flags |= 0x4000;
        else work->flags &= ~0x4000;
    } else GetShadowPosXYZ(shadow);
}

#include "common/contact_resolution_callbacks.h"
#include "common/contact_capture_render.h"

#include "common/shadow_capture_buffer.h"

#include "assets/boss_bigfootD/miu_ce002_mode.inc"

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
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
typedef struct {
    NJS_POINT3 position;
    Uint32 diffuse;
} CnkDiffuseVertex;
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[108];
    Uint32 end;
} CnkDiffuseStream108;
extern char Miu128Ce002TextureName[13];
extern char Miu128Ce003TextureName[13];
extern char Miu128Ce004TextureName[13];
extern char Miu128Rh003TextureName[13];
extern char Miu128Rh012TextureName[13];
extern char Miu64Ce041TextureName[12];
extern NJS_TEXNAME big_foot_miu_ce002_models_texture_list_1_names[6];
extern NJS_TEXLIST big_foot_miu_ce002_models_texture_list_1;
extern char Miu128Ms2pATextureName[14];
extern char Miu128Ms2pBTextureName[14];
extern NJS_TEXNAME big_foot_miu_ce002_models_texture_list_2_names[6];
extern NJS_TEXLIST big_foot_miu_ce002_models_texture_list_2;
extern Sint16 big_foot_miu_ce002_models_chunk_model_1_polygon_list[424];
extern CnkDiffuseStream108 big_foot_miu_ce002_models_vertex_list_1;

char Miu128Ce002TextureName[13] __attribute__((aligned(4))) = "miu128_ce002";

char Miu128Ce003TextureName[13] __attribute__((aligned(4))) = "miu128_ce003";

char Miu128Ce004TextureName[13] __attribute__((aligned(4))) = "miu128_ce004";

char Miu128Rh003TextureName[13] __attribute__((aligned(4))) = "miu128_rh003";

char Miu128Rh012TextureName[13] __attribute__((aligned(4))) = "miu128_rh012";

char Miu64Ce041TextureName[12] __attribute__((aligned(4))) = "miu64_ce041";

NJS_TEXNAME big_foot_miu_ce002_models_texture_list_1_names[6] = {
#include "assets/boss_bigfootD/big_foot_miu_ce002_models_texture_list_1_names.inc"
    { big_foot_miu_ce002_models_texture_list_1_names_fields_0(Miu128Ce002TextureName) },
    { big_foot_miu_ce002_models_texture_list_1_names_fields_1(Miu128Ce003TextureName) },
    { big_foot_miu_ce002_models_texture_list_1_names_fields_2(Miu128Ce004TextureName) },
    { big_foot_miu_ce002_models_texture_list_1_names_fields_3(Miu128Rh003TextureName) },
    { big_foot_miu_ce002_models_texture_list_1_names_fields_4(Miu128Rh012TextureName) },
    { big_foot_miu_ce002_models_texture_list_1_names_fields_5(Miu64Ce041TextureName) },
};

NJS_TEXLIST big_foot_miu_ce002_models_texture_list_1 = {
#include "assets/boss_bigfootD/big_foot_miu_ce002_models_texture_list_1.inc"
    big_foot_miu_ce002_models_texture_list_1_fields_0(big_foot_miu_ce002_models_texture_list_1_names)
};

char Miu128Ms2pATextureName[14] __attribute__((aligned(4))) = "miu128_ms2p_a";

char Miu128Ms2pBTextureName[14] __attribute__((aligned(4))) = "miu128_ms2p_b";

NJS_TEXNAME big_foot_miu_ce002_models_texture_list_2_names[6] = {
#include "assets/boss_bigfootD/big_foot_miu_ce002_models_texture_list_2_names.inc"
    { big_foot_miu_ce002_models_texture_list_2_names_fields_0(Miu128Ce002TextureName) },
    { big_foot_miu_ce002_models_texture_list_2_names_fields_1(Miu128Ms2pATextureName) },
    { big_foot_miu_ce002_models_texture_list_2_names_fields_2(Miu128Ms2pBTextureName) },
    { big_foot_miu_ce002_models_texture_list_2_names_fields_3(Miu128Rh003TextureName) },
    { big_foot_miu_ce002_models_texture_list_2_names_fields_4(Miu128Rh012TextureName) },
    { big_foot_miu_ce002_models_texture_list_2_names_fields_5(Miu64Ce041TextureName) },
};

NJS_TEXLIST big_foot_miu_ce002_models_texture_list_2 = {
#include "assets/boss_bigfootD/big_foot_miu_ce002_models_texture_list_2.inc"
    big_foot_miu_ce002_models_texture_list_2_fields_0(big_foot_miu_ce002_models_texture_list_2_names)
};

Sint16 big_foot_miu_ce002_models_chunk_model_1_polygon_list[424] = {
ASSET_big_foot_miu_ce002_models_chunk_model_1_polygon_list
};

CnkDiffuseStream108 big_foot_miu_ce002_models_vertex_list_1 = {
ASSET_big_foot_miu_ce002_models_vertex_list_1
};

#undef GX_PRIMITIVE
#undef GX_INDEX3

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
    CnkDiffuseVertex vertices[65];
    Uint32 end;
} CnkDiffuseStream65;
extern char Miu128Ce002TextureName[13];
extern char Miu128Rh012TextureName[13];
extern char Miu64Ce041TextureName[12];
extern Sint16 big_foot_miu_ce002_models_chunk_model_1_polygon_list[424];
extern CnkDiffuseStream108 big_foot_miu_ce002_models_vertex_list_1;
extern NJS_CNK_MODEL big_foot_miu_ce002_models_chunk_model_1;
extern char Miu128Ce008TextureName[13];
extern char Miu64Rh001TextureName[12];
extern char Miu128Ce009TextureName[13];
extern char Miu128Ce010TextureName[13];
extern NJS_TEXNAME big_foot_miu_ce002_models_texture_list_3_names[8];
extern NJS_TEXLIST big_foot_miu_ce002_models_texture_list_3;
extern Sint16 big_foot_miu_ce002_models_chunk_model_2_polygon_list[272];
extern CnkDiffuseStream65 big_foot_miu_ce002_models_vertex_list_2;
extern NJS_CNK_MODEL big_foot_miu_ce002_models_chunk_model_2;

NJS_CNK_MODEL big_foot_miu_ce002_models_chunk_model_1 = {
#include "assets/boss_bigfootD/big_foot_miu_ce002_models_chunk_model_1.inc"
    big_foot_miu_ce002_models_chunk_model_1_fields_0((Sint32*)&big_foot_miu_ce002_models_vertex_list_1, big_foot_miu_ce002_models_chunk_model_1_polygon_list)
};

char Miu128Ce008TextureName[13] __attribute__((aligned(4))) = "miu128_ce008";

char Miu64Rh001TextureName[12] __attribute__((aligned(4))) = "miu64_rh001";

char Miu128Ce009TextureName[13] __attribute__((aligned(4))) = "miu128_ce009";

char Miu128Ce010TextureName[13] __attribute__((aligned(4))) = "miu128_ce010";

NJS_TEXNAME big_foot_miu_ce002_models_texture_list_3_names[8] = {
#include "assets/boss_bigfootD/big_foot_miu_ce002_models_texture_list_3_names.inc"
    { big_foot_miu_ce002_models_texture_list_3_names_fields_0(Miu128Ce002TextureName) },
    { big_foot_miu_ce002_models_texture_list_3_names_fields_1(Miu128Ce008TextureName) },
    { big_foot_miu_ce002_models_texture_list_3_names_fields_2(Miu128Rh012TextureName) },
    { big_foot_miu_ce002_models_texture_list_3_names_fields_3(Miu64Ce041TextureName) },
    { big_foot_miu_ce002_models_texture_list_3_names_fields_4(Miu64Rh001TextureName) },
    { big_foot_miu_ce002_models_texture_list_3_names_fields_5(Miu128Ce008TextureName) },
    { big_foot_miu_ce002_models_texture_list_3_names_fields_6(Miu128Ce009TextureName) },
    { big_foot_miu_ce002_models_texture_list_3_names_fields_7(Miu128Ce010TextureName) },
};

NJS_TEXLIST big_foot_miu_ce002_models_texture_list_3 = {
#include "assets/boss_bigfootD/big_foot_miu_ce002_models_texture_list_3.inc"
    big_foot_miu_ce002_models_texture_list_3_fields_0(big_foot_miu_ce002_models_texture_list_3_names)
};

Sint16 big_foot_miu_ce002_models_chunk_model_2_polygon_list[272] = {
ASSET_big_foot_miu_ce002_models_chunk_model_2_polygon_list
};

CnkDiffuseStream65 big_foot_miu_ce002_models_vertex_list_2 = {
ASSET_big_foot_miu_ce002_models_vertex_list_2
};

NJS_CNK_MODEL big_foot_miu_ce002_models_chunk_model_2 = {
#include "assets/boss_bigfootD/big_foot_miu_ce002_models_chunk_model_2.inc"
    big_foot_miu_ce002_models_chunk_model_2_fields_0((Sint32*)&big_foot_miu_ce002_models_vertex_list_2, big_foot_miu_ce002_models_chunk_model_2_polygon_list)
};

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST big_foot_miu_ce002_models_texture_list_1;
extern NJS_TEXLIST big_foot_miu_ce002_models_texture_list_2;
extern NJS_TEXLIST big_foot_miu_ce002_models_texture_list_3;

NJS_TEXLIST *big_foot_arena_texture_list_bindings_texture_lists[4] = {
#include "assets/boss_bigfootD/big_foot_arena_texture_list_bindings_texture_lists.inc"
    big_foot_arena_texture_list_bindings_texture_lists_fields_0(&big_foot_miu_ce002_models_texture_list_1, &big_foot_miu_ce002_models_texture_list_2, &big_foot_miu_ce002_models_texture_list_3),
};

#include "assets/boss_bigfootD/miu_ce001_mode.inc"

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
/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */
#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[41];
    Uint32 end;
} CnkDiffuseStream41;
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkDiffuseVertex vertices[4];
    Uint32 end;
} CnkDiffuseStream4;
extern char Miu256Ce001TextureName[13];
extern char Miu32Ce003TextureName[12];
extern char Miu64Ms009TextureName[12];
extern NJS_TEXNAME big_foot_miu_ce001_models_texture_list_names[3];
extern NJS_TEXLIST big_foot_miu_ce001_models_texture_list;
extern Sint16 big_foot_miu_ce001_models_chunk_object_1_model_polygon_list[200];
extern CnkDiffuseStream41 big_foot_miu_ce001_models_vertex_list_1;
extern NJS_CNK_MODEL big_foot_miu_ce001_models_chunk_object_1_model;
extern NJS_CNK_OBJECT big_foot_miu_ce001_models_chunk_object_1;
extern Sint16 big_foot_miu_ce001_models_chunk_object_2_model_polygon_list[26];
extern CnkDiffuseStream4 big_foot_miu_ce001_models_vertex_list_2;
extern NJS_CNK_MODEL big_foot_miu_ce001_models_chunk_object_2_model;
extern NJS_CNK_OBJECT big_foot_miu_ce001_models_chunk_object_2;

char Miu256Ce001TextureName[13] __attribute__((aligned(4))) = "miu256_ce001";

char Miu32Ce003TextureName[12] __attribute__((aligned(4))) = "miu32_ce003";

char Miu64Ms009TextureName[12] __attribute__((aligned(4))) = "miu64_ms009";

NJS_TEXNAME big_foot_miu_ce001_models_texture_list_names[3] = {
#include "assets/boss_bigfootD/big_foot_miu_ce001_models_texture_list_names.inc"
    { big_foot_miu_ce001_models_texture_list_names_fields_0(Miu256Ce001TextureName) },
    { big_foot_miu_ce001_models_texture_list_names_fields_1(Miu32Ce003TextureName) },
    { big_foot_miu_ce001_models_texture_list_names_fields_2(Miu64Ms009TextureName) },
};

NJS_TEXLIST big_foot_miu_ce001_models_texture_list = {
#include "assets/boss_bigfootD/big_foot_miu_ce001_models_texture_list.inc"
    big_foot_miu_ce001_models_texture_list_fields_0(big_foot_miu_ce001_models_texture_list_names)
};

Sint16 big_foot_miu_ce001_models_chunk_object_1_model_polygon_list[200] = {
ASSET_big_foot_miu_ce001_models_chunk_object_1_model_polygon_list
};

CnkDiffuseStream41 big_foot_miu_ce001_models_vertex_list_1 = {
ASSET_big_foot_miu_ce001_models_vertex_list_1
};

NJS_CNK_MODEL big_foot_miu_ce001_models_chunk_object_1_model = {
#include "assets/boss_bigfootD/big_foot_miu_ce001_models_chunk_object_1_model.inc"
    big_foot_miu_ce001_models_chunk_object_1_model_fields_0((Sint32*)&big_foot_miu_ce001_models_vertex_list_1, big_foot_miu_ce001_models_chunk_object_1_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_miu_ce001_models_chunk_object_1 = {
#include "assets/boss_bigfootD/big_foot_miu_ce001_models_chunk_object_1.inc"
    big_foot_miu_ce001_models_chunk_object_1_fields_0(&big_foot_miu_ce001_models_chunk_object_1_model, NULL, NULL)
};

Sint16 big_foot_miu_ce001_models_chunk_object_2_model_polygon_list[26] = {
ASSET_big_foot_miu_ce001_models_chunk_object_2_model_polygon_list
};

CnkDiffuseStream4 big_foot_miu_ce001_models_vertex_list_2 = {
ASSET_big_foot_miu_ce001_models_vertex_list_2
};

NJS_CNK_MODEL big_foot_miu_ce001_models_chunk_object_2_model = {
#include "assets/boss_bigfootD/big_foot_miu_ce001_models_chunk_object_2_model.inc"
    big_foot_miu_ce001_models_chunk_object_2_model_fields_0((Sint32*)&big_foot_miu_ce001_models_vertex_list_2, big_foot_miu_ce001_models_chunk_object_2_model_polygon_list)
};

NJS_CNK_OBJECT big_foot_miu_ce001_models_chunk_object_2 = {
#include "assets/boss_bigfootD/big_foot_miu_ce001_models_chunk_object_2.inc"
    big_foot_miu_ce001_models_chunk_object_2_fields_0(&big_foot_miu_ce001_models_chunk_object_2_model, &big_foot_miu_ce001_models_chunk_object_1, NULL)
};

#include "assets/boss_bigfootD/legacy_debris.inc"

#include <samt/core.h>
#include <samt/ninja/njtexture.h>

extern NJS_TEXLIST big_foot_miu_ce001_models_texture_list;

NJS_TEXLIST *big_foot_legacy_debris_and_light_suffix_texture_lists[2] = {
#include "assets/boss_bigfootD/big_foot_legacy_debris_and_light_suffix_texture_lists.inc"
    big_foot_legacy_debris_and_light_suffix_texture_lists_fields_0(&big_foot_miu_ce001_models_texture_list),
};

f32 shared_legacy_debris_and_light_suffix_float_values_1 =
ASSET_shared_legacy_debris_and_light_suffix_float_values_1
;
f32 shared_legacy_debris_and_light_suffix_float_values_2 =
ASSET_shared_legacy_debris_and_light_suffix_float_values_2
;
f32 shared_legacy_debris_and_light_suffix_float_values_3 =
ASSET_shared_legacy_debris_and_light_suffix_float_values_3
;
s32 LegacyBaseLife =
ASSET_LegacyBaseLife
;
s32 LegacyLifeRange =
ASSET_LegacyLifeRange
;
f32 shared_legacy_debris_and_light_suffix_float_values_4 =
ASSET_shared_legacy_debris_and_light_suffix_float_values_4
;
f32 shared_legacy_debris_and_light_suffix_float_values_5 =
ASSET_shared_legacy_debris_and_light_suffix_float_values_5
;

char LegacyDebrisName[16] __attribute__((aligned(4))) = "EfMsPaper3DExec";
char StageLightFileSuffix[8] __attribute__((aligned(8))) = "_gc.bin";

#include "assets/boss_bigfootD/contact_resolution.inc"

#include <include/boss/boss_bigfoot/contact_runtime.h>
#include "common/contact_vertical_resolution.h"

void ContactResolveCeiling(NJS_POINT3 *position, NJS_POINT3 *velocity, void *context, CollisionProbe *probe)
{
    float height = probe->query.pos.y + probe->ceiling_offset;
    Contact *contact = &probe->query.hit[XYZS_ASS_YU];
    probe->flags &= ~32;
    if (height > contact->onpos && contact->normal.y < 0.0f) {
        velocity->y = 0.0f;
        position->y -= 0.3f * (height - contact->onpos);
        probe->flags |= 32;
    }
}
void ContactResolveFloor(NJS_POINT3 *position, NJS_POINT3 *velocity, Angles *angles, CollisionProbe *probe)
{
    float height = probe->query.pos.y + probe->floor_offset;
    Contact *contact = &probe->query.hit[XYZS_ASS_YL];
    if ((probe->flags & 1) && !(probe->flags & 256) && (height - probe->snap_distance > contact->onpos || !contact->findflag)) {
        *position = probe->previous_position;
        probe->flags |= 320;
        position->x -= 0.4f * velocity->x; position->z -= 0.4f * velocity->z;
        velocity->x = 0.0f; velocity->y = 0.0f; velocity->z = 0.0f;
        probe->normal.x = 0.0f; probe->normal.y = 1.0f; probe->normal.z = 0.0f;
    } else {
        probe->flags &= ~64;
        if (height < contact->onpos && contact->normal.y > 0.0f) {
            velocity->y *= -probe->bounce; velocity->x *= probe->friction; velocity->z *= probe->friction;
            position->y += 0.3f * (contact->onpos - height);
            if (probe->flags & 4) { angles->x = AdjustAngle(angles->x, contact->angx, 128); angles->z = AdjustAngle(angles->z, contact->angz, 128); }
            probe->normal = contact->normal;
            probe->flags |= 64; probe->flags &= ~256;
        } else { probe->normal.x = 0.0f; probe->normal.y = 1.0f; probe->normal.z = 0.0f; }
    }
}

// Resolve side contacts, reflect the velocity about the wall normal and adjust yaw.
void ContactResolveSides(NJS_POINT3 *position, NJS_POINT3 *velocity, Angles *angles, Probe *probe)
{
    int selected;
    NJS_POINT3 point;
    NJS_PLANE plane;
    struct {
        float distance;
        float best;
    } metrics;
    NJS_POINT3 bestpoint;
    NJS_POINT3 bestnormal;
    struct {
        Query *query;
        float radius;
        float reflection_scale;
    } calculation;
    int side;
    calculation.query = &probe->query;
    calculation.radius = probe->radius;
    selected = 0;
    point = calculation.query->pos;
    probe->flags &= ~128;
    if (calculation.query->hit[XYZS_ASS_XL].findflag) {
        NJS_POINT3 direction = {-1.0f, 0.0f, 0.0f};
        Contact *contact = &calculation.query->hit[XYZS_ASS_XL];
        if ((probe->flags & 8) ? fabsf(njInnerProduct(&direction, &contact->normal)) > 0.5f : njInnerProduct(&direction, &contact->normal) < -0.5f) {
            NJS_POINT3 intersection;
            plane.px = contact->onpos;
            plane.py = point.y;
            plane.pz = point.z;
            plane.vx = contact->normal.x;
            plane.vy = contact->normal.y;
            plane.vz = contact->normal.z;
            metrics.distance = CalcPointPlaneSignedDistance(&point, &plane, &intersection);
            if (metrics.distance < 0.0f && fabsf(metrics.distance) < calculation.radius) {
                selected = 1;
                bestpoint = intersection;
                metrics.best = fabsf(metrics.distance);
                bestnormal = contact->normal;
                side = 0;
            } else {
                float push = calculation.radius - metrics.distance;
                if (push >= 0.0f) {
                    NJS_POINT3 correction;
                    correction.x = contact->normal.x;
                    correction.y = 0.0f;
                    correction.z = contact->normal.z;
                    correction.x *= (push = 0.35f * push);
                    correction.y *= push;
                    correction.z *= push;
                    njAddVector(position, &correction);
                    probe->flags |= 128;
                    if (njInnerProduct(velocity, &contact->normal) < 0.0f) {
                        NJS_POINT3 cross;
                        NJS_POINT3 reflection = contact->normal;
                        float scale;
                        if (0.0f == njUnitVector(&reflection)) { reflection.x = 1.0f; reflection.y = 0.0f; reflection.z = 0.0f; }
                        scale = probe->wall_bounce * (-2.0f * njInnerProduct(velocity, &reflection));
                        reflection.x *= scale;
                        reflection.y *= scale;
                        reflection.z *= scale;
                        njAddVector(velocity, &reflection);
                        njOuterProduct(&reflection, velocity, &cross);
                        if (cross.y > 0.0f) angles->y = (Angle)((u32)angles->y - (u32)probe->turn);
                        else angles->y = (Angle)((u32)angles->y + (u32)probe->turn);
                    }
                }
            }
        }
    }
    if (calculation.query->hit[XYZS_ASS_XU].findflag) {
        NJS_POINT3 direction = {1.0f, 0.0f, 0.0f};
        Contact *contact = &calculation.query->hit[XYZS_ASS_XU];
        if ((probe->flags & 8) ? fabsf(njInnerProduct(&direction, &contact->normal)) > 0.5f : njInnerProduct(&direction, &contact->normal) < -0.5f) {
            NJS_POINT3 intersection;
            plane.px = contact->onpos;
            plane.py = point.y;
            plane.pz = point.z;
            plane.vx = contact->normal.x;
            plane.vy = contact->normal.y;
            plane.vz = contact->normal.z;
            metrics.distance = CalcPointPlaneSignedDistance(&point, &plane, &intersection);
            if (metrics.distance < 0.0f && fabsf(metrics.distance) < calculation.radius) {
                if (!selected || !(metrics.best < fabsf(metrics.distance))) {
                    selected = 1;
                    bestpoint = intersection;
                    metrics.best = fabsf(metrics.distance);
                    bestnormal = contact->normal;
                    side = 1;
                }
            } else if (!selected) {
                float push = calculation.radius - metrics.distance;
                if (push >= 0.0f) {
                    NJS_POINT3 correction;
                    correction.x = contact->normal.x;
                    correction.y = 0.0f;
                    correction.z = contact->normal.z;
                    correction.x *= (push = 0.35f * push);
                    correction.y *= push;
                    correction.z *= push;
                    njAddVector(position, &correction);
                    probe->flags |= 128;
                    if (njInnerProduct(velocity, &contact->normal) < 0.0f) {
                        NJS_POINT3 cross;
                        NJS_POINT3 reflection = contact->normal;
                        float scale;
                        if (0.0f == njUnitVector(&reflection)) { reflection.x = 1.0f; reflection.y = 0.0f; reflection.z = 0.0f; }
                        scale = probe->wall_bounce * (-2.0f * njInnerProduct(velocity, &reflection));
                        reflection.x *= scale;
                        reflection.y *= scale;
                        reflection.z *= scale;
                        njAddVector(velocity, &reflection);
                        njOuterProduct(&reflection, velocity, &cross);
                        if (cross.y > 0.0f) angles->y = (Angle)((u32)angles->y - (u32)probe->turn);
                        else angles->y = (Angle)((u32)angles->y + (u32)probe->turn);
                    }
                }
            }
        }
    }
    if (calculation.query->hit[XYZS_ASS_ZL].findflag) {
        NJS_POINT3 direction = {0.0f, 0.0f, -1.0f};
        Contact *contact = &calculation.query->hit[XYZS_ASS_ZL];
        if ((probe->flags & 8) ? fabsf(njInnerProduct(&direction, &contact->normal)) > 0.5f : njInnerProduct(&direction, &contact->normal) < -0.5f) {
            NJS_POINT3 intersection;
            plane.px = point.x;
            plane.py = point.y;
            plane.pz = contact->onpos;
            plane.vx = contact->normal.x;
            plane.vy = contact->normal.y;
            plane.vz = contact->normal.z;
            metrics.distance = CalcPointPlaneSignedDistance(&point, &plane, &intersection);
            if (metrics.distance < 0.0f && fabsf(metrics.distance) < calculation.radius) {
                if (!selected || !(metrics.best < fabsf(metrics.distance))) {
                    selected = 1;
                    bestpoint = intersection;
                    metrics.best = fabsf(metrics.distance);
                    bestnormal = contact->normal;
                    side = 4;
                }
            } else if (!selected) {
                float push = calculation.radius - metrics.distance;
                if (push >= 0.0f) {
                    NJS_POINT3 correction;
                    correction.x = contact->normal.x;
                    correction.y = 0.0f;
                    correction.z = contact->normal.z;
                    correction.x *= (push = 0.35f * push);
                    correction.y *= push;
                    correction.z *= push;
                    njAddVector(position, &correction);
                    probe->flags |= 128;
                    if (njInnerProduct(velocity, &contact->normal) < 0.0f) {
                        NJS_POINT3 cross;
                        NJS_POINT3 reflection = contact->normal;
                        float scale;
                        if (0.0f == njUnitVector(&reflection)) { reflection.x = 1.0f; reflection.y = 0.0f; reflection.z = 0.0f; }
                        scale = probe->wall_bounce * (-2.0f * njInnerProduct(velocity, &reflection));
                        reflection.x *= scale;
                        reflection.y *= scale;
                        reflection.z *= scale;
                        njAddVector(velocity, &reflection);
                        njOuterProduct(&reflection, velocity, &cross);
                        if (cross.y > 0.0f) angles->y = (Angle)((u32)angles->y - (u32)probe->turn);
                        else angles->y = (Angle)((u32)angles->y + (u32)probe->turn);
                    }
                }
            }
        }
    }
    if (calculation.query->hit[XYZS_ASS_ZU].findflag) {
        NJS_POINT3 direction = {0.0f, 0.0f, 1.0f};
        Contact *contact = &calculation.query->hit[XYZS_ASS_ZU];
        if ((probe->flags & 8) ? fabsf(njInnerProduct(&direction, &contact->normal)) > 0.5f : njInnerProduct(&direction, &contact->normal) < -0.5f) {
            NJS_POINT3 intersection;
            plane.px = point.x;
            plane.py = point.y;
            plane.pz = contact->onpos;
            plane.vx = contact->normal.x;
            plane.vy = contact->normal.y;
            plane.vz = contact->normal.z;
            metrics.distance = CalcPointPlaneSignedDistance(&point, &plane, &intersection);
            if (metrics.distance < 0.0f && fabsf(metrics.distance) < calculation.radius) {
                if (!selected || !(metrics.best < fabsf(metrics.distance))) {
                    selected = 1;
                    bestpoint = intersection;
                    metrics.best = fabsf(metrics.distance);
                    bestnormal = contact->normal;
                    side = 5;
                }
            } else if (!selected) {
                float push = calculation.radius - metrics.distance;
                if (push >= 0.0f) {
                    NJS_POINT3 correction;
                    correction.x = contact->normal.x;
                    correction.y = 0.0f;
                    correction.z = contact->normal.z;
                    correction.x *= (push = 0.35f * push);
                    correction.y *= push;
                    correction.z *= push;
                    njAddVector(position, &correction);
                    probe->flags |= 128;
                    if (njInnerProduct(velocity, &contact->normal) < 0.0f) {
                        NJS_POINT3 cross;
                        NJS_POINT3 reflection = contact->normal;
                        float scale;
                        if (0.0f == njUnitVector(&reflection)) { reflection.x = 1.0f; reflection.y = 0.0f; reflection.z = 0.0f; }
                        scale = probe->wall_bounce * (-2.0f * njInnerProduct(velocity, &reflection));
                        reflection.x *= scale;
                        reflection.y *= scale;
                        reflection.z *= scale;
                        njAddVector(velocity, &reflection);
                        njOuterProduct(&reflection, velocity, &cross);
                        if (cross.y > 0.0f) angles->y = (Angle)((u32)angles->y - (u32)probe->turn);
                        else angles->y = (Angle)((u32)angles->y + (u32)probe->turn);
                    }
                }
            }
        }
    }
    if (selected) {
        NJS_POINT3 reflection;
        NJS_POINT3 cross;
        *position = bestpoint;
        probe->flags |= 128;
        reflection = bestnormal;
        if (0.0f == njUnitVector(&reflection)) {
            switch (side) {
            case 0: reflection.x = 1.0f;
            reflection.z = 0.0f;
            break;
            case 1: reflection.x = -1.0f;
            reflection.z = 0.0f;
            break;
            case 4: reflection.x = 0.0f;
            reflection.z = 1.0f;
            break;
            case 5: reflection.x = 0.0f;
            reflection.z = -1.0f;
            break;
            }
            reflection.y = 0.0f;
        }
        calculation.reflection_scale = probe->wall_bounce * (-2.0f * njInnerProduct(velocity, &reflection));
        reflection.x *= calculation.reflection_scale;
        reflection.y *= calculation.reflection_scale;
        reflection.z *= calculation.reflection_scale;
        njAddVector(velocity, &reflection);
        njOuterProduct(&reflection, velocity, &cross);
        if (cross.y > 0.0f) angles->y = (Angle)((u32)angles->y - (u32)probe->turn);
        else angles->y = (Angle)((u32)angles->y + (u32)probe->turn);
    }
}
// Resolve ceiling, floor and side contacts in order, then save the corrected position.
void ContactResolve(NJS_POINT3 *position, NJS_VECTOR *direction, NJS_ANGLE3 *status, TransformState *state) {
    QueryStageContactShadow(position, direction, status, state);
    ContactResolveCeiling(position, direction, status, (CollisionProbe *)state);
    ContactResolveFloor(position, direction, status, (CollisionProbe *)state);
    ContactResolveSides(position, direction, status, (Probe *)state);
    state->previous_position = *position;
}

void ContactWorkFree(void *memory)
{
    if ( memory )
        syFree( memory );
}

// Set up contact distances, surface response and identity matrices at the starting position.
TransformState *ContactWorkCreate(NJS_POINT3 *position, MOVE_WORK *move, NJS_ANGLE3 *angles)
{
    TransformState *state = syCalloc(1, sizeof(TransformState));
    if (!state) return 0;
    state->radius = (10.0f);
    state->local_offset.y = (5.0f);
    state->ceiling_offset = (15.0f);
    state->floor_offset = (-5.0f);
    state->snap_distance = (50.0f);
    state->bounce = (0.699999988079071f);
    state->friction = (0.699999988079071f);
    state->drag = (0.10000000149011612f);
    state->wall_bounce = (0.800000011920929f);
    state->turn = 0x400;
    state->previous_position = *position;
    state->normal.x = (0.0f);
    state->normal.y = (1.0f);
    state->normal.z = (0.0f);
    state->flags |= 0x500;
    state->flags &= ~0x2000;
    njUnitMatrix(&state->matrix);
    njUnitMatrix(&state->rotation);
    return state;
}
// Initialize movement and attach contact work at the task position.
void InitializeMovableContact(task *tp)
{
    MOVE_WORK *move = (MOVE_WORK *)tp->mwp;
    taskwk *work = tp->twp;
    ObjectMovableInitialize(work, move, 10);
    tp->fwp = (forcewk *)ContactWorkCreate(&work->pos, move, &work->ang);
}
// Release the task's contact work and clear its pointer.
void ReleaseMovableContact(task *tp)
{
    struct {
        task *owner;
        forcewk *allocation;
    } release;
    release.owner = tp;
    release.allocation = release.owner->fwp;
    ContactWorkFree(release.allocation);
    release.owner->fwp = NULL;
}
// Apply gravity and drag to the movable object and resolve contact against the stage.
void UpdateMovableObjectPush(task *tp)
{
    NJS_VECTOR *velocity = &tp->mwp->spd;
    taskwk *entity = tp->twp;
    int pushed = 0;
    NJS_VECTOR direction;
    int heading;
    int roll;
    float speed;
    float maximumVerticalSpeed = 2.45f;
    if (!(entity->flag & 0x8000)) {
        if (!entity->cwp || CCL_IsPushed(tp))
            pushed = 1;
        if ((((ContactWork *)tp->fwp)->flags & 0x80000000u) || !sa2GameState.timeStopMask) {
            if (!(((ContactWork *)tp->fwp)->flags & 0x8000)) {
                if (((ContactWork *)tp->fwp)->flags & 0x40) {
                    if (((ContactWork *)tp->fwp)->flags & 2) {
                        njPushMatrixEx();
                        njUnitMatrix(0);
                        njRotateY(0, entity->ang.y);
                        njMultiMatrix(0, &((ContactWork *)tp->fwp)->matrix);
                        njCalcVector(0, &big_foot_contact_collision_settings_vectors, &direction);
                        njPopMatrixEx();
                        if (direction.y > ContactZero) {
                            velocity->x -= direction.x;
                            velocity->z -= direction.z;
                        } else {
                            velocity->x += direction.x;
                            velocity->z += direction.z;
                        }
                        heading = (s32)((u32)(s32)(10430.38043493439 * atan2f(velocity->x, velocity->z)) - (u32)entity->ang.y);
                        roll = (int)(182.04444885253906f * (360.0f * (sqrtf(velocity->x * velocity->x + velocity->z * velocity->z) / 62.80000305175781f)));
                        njPushMatrixEx();
                        njUnitMatrix(0);
                        njRotateY(0, heading);
                        njRotateX(0, roll);
                        njRotateY(0, (s32)(0U - (u32)heading));
                        njGetMatrix(&((ContactWork *)tp->fwp)->rotation);
                        njPopMatrixEx();
                    }
                    velocity->y = fabsf(velocity->y);
                    if (velocity->y <= 0.24f)
                        velocity->y = ContactZero;
                } else if (!(((ContactWork *)tp->fwp)->flags & 0x10) ||
                           !(fabsf(velocity->x) < 0.001f && fabsf(velocity->y) < 0.001f && fabsf(velocity->z) < 0.001f) || pushed) {
                    if (((ContactWork *)tp->fwp)->flags & 0x10000)
                        velocity->y -= 0.016f;
                    else
                        velocity->y -= 0.08f;
                }
            }
            velocity->x *= 0.997f;
            velocity->y *= 0.997f;
            velocity->z *= 0.997f;
            if ((((ContactWork *)tp->fwp)->flags & 0x10) &&
                (((ContactWork *)tp->fwp)->previous_flags & 0x8000) &&
                fabsf(velocity->x) < 0.001f && fabsf(velocity->y) < 0.001f && fabsf(velocity->z) < 0.001f)
                velocity->y = -0.264f;
            speed = fabsf(velocity->y);
            if (speed > maximumVerticalSpeed) {
                speed = maximumVerticalSpeed / speed;
                velocity->y *= speed;
            }
            if (((ContactWork *)tp->fwp)->flags & 0x10000) {
                entity->pos.x += ContactHalf * velocity->x;
                entity->pos.y += ContactHalf * velocity->y;
                entity->pos.z += ContactHalf * velocity->z;
            } else {
                entity->pos.x += velocity->x;
                entity->pos.y += velocity->y;
                entity->pos.z += velocity->z;
            }
            if (((ContactWork *)tp->fwp)->flags & 2)
                njMultiMatrix(&((ContactWork *)tp->fwp)->matrix, &((ContactWork *)tp->fwp)->rotation);
        }
        if (!(((ContactWork *)tp->fwp)->flags & 0x10) ||
            !(fabsf(velocity->x) < 0.001f && fabsf(velocity->y) < 0.001f && fabsf(velocity->z) < 0.001f) || pushed)
            ContactResolve(&entity->pos, velocity, &entity->ang, (CONTACT_RESOLVE_WORK *)tp->fwp);
        CCL_Entry(tp);
    } else {
        if (sa2GameState.timeStopMask)
            ((ContactWork *)tp->fwp)->flags |= 0x80000000u;
        velocity->x = ContactZero;
        velocity->y = ContactZero;
        velocity->z = ContactZero;
        {
            float angle = (short)(entity->ang.x & 0xffff);
            angle *= 0.9f;
            entity->ang.x = (short)(int)angle;
        }
        {
            float angle = (short)(entity->ang.z & 0xffff);
            angle *= 0.9f;
            entity->ang.z = (short)(int)angle;
        }
        ((ContactWork *)tp->fwp)->flags &= ~0x40;
        njUnitMatrix(&((ContactWork *)tp->fwp)->matrix);
        njUnitMatrix(&((ContactWork *)tp->fwp)->rotation);
    }
    if (!sa2GameState.timeStopMask)
        ((ContactWork *)tp->fwp)->flags &= 0x7fffffffu;
    ((ContactWork *)tp->fwp)->previous_flags = entity->flag;
    if (pushed)
        ((ContactWork *)tp->fwp)->previous_flags |= 0x8000;
}
// Claim the first free stack slot and adjust the height from the saved placement flag.
s32 RegisterStackedObject(task *tp)
{
    s32 i;
    if (!captureContactRegistryInitialized) {
        for (i = 0; i < 256; ++i)
            wood_container_block_state.entries[i] = NULL;
        captureContactRegistryInitialized = 1;
    }
    for (i = 0; i < 256; ++i) {
        if (wood_container_block_state.entries[i] == NULL) {
            wood_container_block_state.entries[i] = tp;
            if (tp->ocp != NULL) {
                f32 state = (f32)(s8)GetSetObjectUserFlag(tp);
                taskwk *work = tp->twp;
                work->pos.y -= CaptureRegistryStep * state;
            }
            return 1;
        }
    }
    return 0;
}

void UnregisterStackedObject(task *tp)
{
    s32 i, emptyCount;
    if (wood_container_block_state.entries != NULL) {
        emptyCount = 0;
        for (i = 0; i < 256; ++i) {
            if (wood_container_block_state.entries[i] == tp)
                wood_container_block_state.entries[i] = NULL;
            if (wood_container_block_state.entries[i] == NULL)
                ++emptyCount;
        }
    }
}

s32 AdvanceStackedObjectsAbovePoint(const NJS_POINT3 *position)
{
    NJS_POINT3 point;
    s32 i;
    f32 dx, dz, distance;
    if (wood_container_block_state.entries == NULL)
        return 0;
    point.x = position->x;
    point.y = CaptureQueryHeight + position->y;
    point.z = position->z;
    for (i = 0; i < 256; ++i) {
        if (wood_container_block_state.entries[i] != NULL) {
            task *tp = wood_container_block_state.entries[i];
            taskwk *work = tp->twp;
            if (work->pos.y > point.y) {
                dx = work->pos.x - point.x;
                dz = work->pos.z - point.z;
                distance = dx * dx + dz * dz;
                if (distance < CaptureQueryRadiusSquared) {
                    work->scl.y += CaptureRegistryStep;
                    if (tp->ocp != NULL)
                        SetConditionFlag(tp, GetSetObjectUserFlag(tp) + 1);
                }
            }
        }
    }
    return 0;
}

void CaptureBorrowedDestroy(task *tp)
{
    /* The capture borrows these texture and model pointers. */
    RESOURCE_TEXTURE(tp)->textures = NULL;
    RESOURCE_MODEL(tp)->chunkModel = NULL;
}

void CaptureModelExec(task *tp)
{
    taskwk *work = tp->twp;
    task *parent = tp->ptp;
    if ((parent == NULL || parent->exec != DestroyTask) &&
        (!(work->mode & 4) || !CheckRangeOut(tp)) &&
       work->wtimer == 0 && work->cwp != NULL) CCL_Entry(tp);
}
// Draw the chunk with yaw alone or with all three rotations, according to the mode bits.
void CaptureModelDisplayZXY(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(RESOURCE_TEXTURE(tp)->textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    if (work->mode & 1)
    {
        njRotateZ(NULL, work->ang.z);
        njRotateX(NULL, work->ang.x);
        njRotateY(NULL, work->ang.y);
    }
    else
        njRotateY(NULL, work->ang.y);
    if (work->mode & 2)
    {
        OnControl3D(0x2400);
        njCnkDrawDirectModel(RESOURCE_MODEL(tp)->chunkModel);
        OffControl3D(0x2400);
    }
    else
        njCnkDrawDirectModel(RESOURCE_MODEL(tp)->chunkModel);
    njPopMatrixEx();
}
// Draw the textured chunk at the task position using only its yaw.
void CaptureModelDisplayY(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(RESOURCE_TEXTURE(tp)->textures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(NULL, work->ang.y);
    njCnkDrawDirectModel(RESOURCE_MODEL(tp)->chunkModel);
    njPopMatrixEx();
}
// Select how to draw the model and attach collision only when shape data is supplied.
s32 CaptureModelInitialize(task *tp, TextureList *textures, Model *model, CollisionInfo *info, s32 count, s32 flags)
{
    s16 narrowed;
    taskwk *work;
    work = tp->twp;
    narrowed = (s16)flags;
    if ((narrowed & 4) && CheckRangeOut(tp))
        return 0;
    work->mode = (s8)flags;
    if (textures != NULL && model != NULL) {
        if (narrowed & ~4)
            tp->disp = CaptureModelDisplayZXY;
        else
            tp->disp = CaptureModelDisplayY;
    }
    tp->mwp = (motionwk *)model;
    tp->fwp = (forcewk *)textures;
    tp->exec = CaptureModelExec;
    tp->dest = CaptureBorrowedDestroy;
    if (info != NULL)
        CCL_Init(tp, info, count, 4);
    return 1;
}
// Create the collision child with the range-check flag cleared.
task *CreateObjectCollisionChildTask(task *parent, TextureList *textures, void *model, CollisionInfo *info, s32 count, s32 flags)
{
    task *child = CreateChildTask(2, CaptureModelExec, parent);
    flags &= ~4;
    if (child != NULL) {
        CaptureModelInitialize(child, textures, model, info, count, flags);
        return child;
    }
    return NULL;
}
// Copy the vertex positions into a colored chunk using the same color for every vertex.
s32 CaptureStreamReplaceColor(u32 *destination, u32 *source, u32 color, u32 unusedMaximum)
{
    s32 count;
    u32 header;
    s32 end;
    ++source;
    header = *source++;
    count = (s32)(header >> 16);
    *destination++ = ((u32)(count * 4 + 1) << 16) | 0x23;
    *destination++ = header;
    while (count != 0) {
        *destination++ = *source++;
        *destination++ = *source++;
        *destination++ = *source++;
        source += 3;
        *destination++ = color;
        --count;
    }
    end = *source;
    *destination = end;
    do { } while (end != 0xFF);
    return 0;
}

void TrailMidpoint(const Point *a, const Point *b, Point *result)
{
    result->x = CaptureHalf * (a->x + b->x);
    result->y = CaptureHalf * (a->y + b->y);
    result->z = CaptureHalf * (a->z + b->z);
}
// Keep the vertex positions and multiply each packed color channel by its matching factor.
s32 CaptureStreamMultiplyColor(u32 *destination, u32 *source, u32 multiplier, u32 unusedMaximum)
{
    s32 count, end;
    u32 header;
    *destination++ = *source++;
    header = *source++;
    *destination++ = header;
    count = (s32)(header >> 16);
    while (count--) {
        s32 color, factor, channel;
        u32 result;
        *destination++ = *source++;
        *destination++ = *source++;
        *destination++ = *source++;
        color = (s32)*source++;
        factor = (s32)multiplier;
        result = ((u8)factor * (u8)color) >> 8;
        color >>= 8; factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= ((u32)channel & 0xFF00u);
        color >>= 8; factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= ((u32)channel & 0xFF00u) << 8;
        color >>= 8; factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= ((u32)channel & 0xFF00u) << 16;
        *destination++ = result;
    }
    end = *source;
    *destination = end;
    do { } while (end != 0xFF);
    return 0;
}
// Rotate the multiplier into vertex color order and scale the four channels separately.
s32 CaptureMultiplyColors(u32 *destination, u32 *source, s32 count, u32 multiplier, u32 unusedMaximum)
{
    s32 remaining = count;
    multiplier = (multiplier << 8) | (multiplier >> 24);
    /* The sole original caller supplies the command record's u16 count. */
    while (remaining--) {
        u32 channel;
        u32 color = *source++;
        u32 factor = multiplier;
        u32 result;
        channel = (u8)color;
        channel *= (u8)factor;
        result = channel >> 8;
        color >>= 8; factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= (channel & 0xFF00u);
        color >>= 8; factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= (channel & 0xFF00u) << 8;
        color >>= 8; factor >>= 8;
        channel = (u8)color;
        channel *= (u8)factor;
        result |= (channel & 0xFF00u) << 16;
        *destination++ = result;
    }
    return 0;
}
// Tint a temporary copy of the supported vertex stream and restore the model after drawing.
void DrawChunkModelColorMultiply(Model *model, u32 color)
{
    u32 *scratch;
    u32 *original = (u32 *)model->vlist;
    if (color != 0xFFFFFFFFu && (s32)(u16)*original == 0x23) {
        scratch = CAPTURE_SCRATCH;
        CaptureStreamMultiplyColor(scratch, original, color, 0xFFFF);
        model->vlist = (s32 *)scratch;
        njCnkDrawDirectModel(model);
        model->vlist = (s32 *)original;
    } else njCnkDrawDirectModel(model);
}

void DrawGinjaModelWithVertexColor(LateModel *model, u32 color)
{
    /* GJS_ARRAY is the complete SDK 16-byte array descriptor. */
    GJS_ARRAY *record = model->arrays;
    while (record->id != 0xFF) {
        u8 type = record->id;
        u8 command;
        if (type == 3 && (command = (u8)record->attrflags) == 0xA8) {
            u32 count = record->count;
            u32 *original = record->base_ptr;
            u32 *scratch = CAPTURE_SCRATCH;
            record->base_ptr = scratch;
            CaptureMultiplyColors(scratch, original, count, color, 0xFFFF);
            late_DrawModel(model);
            record->base_ptr = original;
        }
        ++record;
    }
}
// Draw with a recolored copy of the vertex stream, then restore the original.
void DrawChunkWithReplacedColors(Model *model, u32 color)
{
    u32 *scratch;
    u32 *original = (u32 *)model->vlist;
    scratch = CAPTURE_SCRATCH;
    CaptureStreamReplaceColor(scratch, original, color, 0xFFFF);
    model->vlist = (s32 *)scratch;
    njCnkDrawDirectModel(model);
    model->vlist = (s32 *)original;
}
// Return the index of the player holding this task, or -1 if neither player holds it.
s32 GetPlayerHoldingTask(task *tp)
{
    PlayerCapturePrefix **player = playerpwp;
    s32 i;
    for (i = 0; i < 2; ++i, ++player)
        if (*player && (*player)->htp == tp)
            return i;
    return -1;
}
// Fade from one to zero at the start of the period and back to one after the threshold.
f32 CapturePeriodicScalar(CAPTURE_PERIOD_PARAM period, CAPTURE_SIGNED_PARAM threshold, CAPTURE_SIGNED_PARAM window)
{
    s32 frame = (s32)((u32)sa2GameState.stageFrameCount % (u32)period);
    f32 value;
    if (frame < window) value = CaptureOne - (f32)frame / (f32)window;
    else if (frame > threshold) {
        s32 delta = (s32)((u32)frame - (u32)threshold);
        if (delta < window) value = (f32)delta / (f32)window;
        else value = CaptureOne;
    } else value = CaptureZero;
    if (value < CaptureZero) value = CaptureZero;
    if (value > CaptureOne) value = CaptureOne;
    return value;
}

void InitBigFootCatalogHitChild(task *tp)
{
    tp->exec = UpdateBigFootCatalogHitChild;
    tp->dest = DestroyCatalogHitChild;
    CCL_Init(tp, &big_foot_contact_collision_settings_collision_shapes, 1, 2);
    tp->twp->cwp->flag &= ~0x40;
    EnemyAllocWork(tp);
}

task *CatalogCreateChildEffect(task *parent, s32 slot, NJS_POINT3 *position)
{
    task *child = CreateChildTask(2, InitBigFootCatalogHitChild, parent);
    if (child != NULL) {
        child->twp->pos = *position;
        child->twp->btimer = (u8)slot;
        child->twp->mode = 1;
        return child;
    }
    return child;
}

void DestroyCatalogHitChild(task *tp)
{
    EnemyReleaseGroup( tp );
}

// Record the hit in the parent's slot bits, flash at the hit position and remove the child.
void UpdateBigFootCatalogHitChild(task *tp)
{
    NJS_VECTOR velocity;
    NJS_POINT3 position;
    task *parent = tp->ptp;
    taskwk *work;
    taskwk *parentWork = parent->twp;

    work = tp->twp;
    if (work->flag & 4) {
        // The sole factory caller passes slot zero, and this child keeps that slot.
        if (work->mode != 0) {
            parentWork->smode |= 1u << (work->btimer * 2);
            if (tp->mwp != NULL) {
                if (((EnemyMotionPrefix *)tp->mwp)->state != 0)
                    parentWork->smode |= 1u << (work->btimer * 2 + 1);
                else
                    parentWork->smode &= ~(1u << (work->btimer * 2 + 1));
            }
        } else {
            parentWork->smode |= 1u << work->btimer;
        }
        velocity.x = 0.0f;
        velocity.y = 0.0f;
        velocity.z = 0.0f;
        position = work->pos;
        SpawnFadingPhaseParticle(&position, &velocity, bigFootCatalogHitParticleSize);
        FlashTaskCreateWithCount(position.x, position.y, position.z, 20.0f, 3, bigFootCatalogHitFlashSecondScale);
        if (tp->ocp != NULL)
            DeadOut(tp);
        else
            FreeTask(tp);
    } else {
        task *grandparent = parent->ptp;
        if ((grandparent == NULL || grandparent->exec != DestroyTask) && work->smode == 0)
            CCL_Entry(tp);
    }
}

const f32 bigFootCatalogHitFlashSecondScale =
ASSET_lbl_82_rodata_774
;
const f32 bigFootCatalogHitParticleSize =
ASSET_lbl_82_rodata_778
;
// Allocate the trail and its point array, releasing the trail if the array allocation fails.
AL_TRAIL_BUFFER *AL_TrailReservePoints(void *unused, s32 count)
{
    RibbonWork *work = (RibbonWork *)syCalloc(1, 20);
    if (work != NULL) {
        Point *points = (Point *)syCalloc((u32)count, 12);
        if (points != NULL) {
            work->points = points;
            work->capacity = count;
        } else {
            syFree(work);
            work = NULL;
        }
    }
    return (AL_TRAIL_BUFFER *)work;
}

f32 TrailEvaluateSquare(f32 value) { return value * value; }

f32 TrailEvaluateSine(f32 value) { return njSin((Angle)(182.04444885253906f * (CaptureQuarterTurn * value))); }

f32 TrailEvaluateLinear(f32 value) { return value; }

f32 (*TrailSelectEvaluator(s32 flags))(f32)
{
    switch (flags & 6) {
    case 2: return TrailEvaluateSquare;
    case 4: return TrailEvaluateSine;
    default: return TrailEvaluateLinear;
    }
}
// Draw a colored strip through the trail points, then update the ring buffer.
void TrailRenderColor(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position)
{
    s32 count;
    s32 segment;
    s32 denominator;
    /* Original renderer uses this shared runtime vertex scratch address. */
    TRAIL_VERTEX_SCRATCH *vertices;
    TRAIL_COLOR_VERTEX *output;
    s32 vertexCount;
    s32 capacity;
    AL_TRAIL_EVALUATOR evaluate;
    TRAIL_VECTOR_COORDINATES current;
    TRAIL_VECTOR_COORDINATES side;
    TRAIL_VECTOR_COORDINATES midpoint;
    evaluate = TrailSelectEvaluator(style->flags);
    vertices = (TRAIL_VERTEX_SCRATCH *)0x80FFFE60;
    count = trail->count;
    capacity = trail->capacity;
    njCalcPoint(NULL, position, &current.vector);
    vertexCount = 0;
    output = vertices->color;
    segment = count - 1;
    denominator = segment;
    for (; segment >= 1; --segment) {
        f32 amount;
        f32 length;
        f32 width;
        u32 color;
        s32 next;
        s32 previous;
        if ((amount = (f32)segment / (f32)denominator) < TrailZero)
            amount = TrailZero;
        if (amount > TrailOne)
            amount = TrailOne;
        amount = evaluate(amount);
        color = InterpolatePackedColors(style->startColor, style->endColor, TrailOne - amount);
        next = (segment + trail->head) % capacity;
        previous = (segment + trail->head - 1) % capacity;
        {
            const NJS_POINT3 *previousPoint = &trail->points[previous];
            const NJS_POINT3 *nextPoint = &trail->points[next];
            side.vector.x = previousPoint->y - nextPoint->y;
            side.vector.y = -previousPoint->x + nextPoint->x;
            side.vector.z = TrailZero;
        }
        length = njScalor(&side.vector);
        if (length > TrailOne) {
            width = (style->startWidth + amount * (style->endWidth - style->startWidth)) / length;
            {
                f32 *component = side.coordinates;
                *component++ *= width;
                *component++ *= width;
                *component *= width;
            }
            if (vertexCount == 0) {
                {
                    f32 *destination = output[0].coordinates;
                    const f32 *point = current.coordinates;
                    const f32 *displacement = side.coordinates;
                    *destination++ = *point++ - *displacement++;
                    *destination++ = *point++ - *displacement++;
                    *destination = *point - *displacement;
                }
                output[0].col = style->startColor;
                {
                    f32 *destination = output[1].coordinates;
                    const f32 *point = current.coordinates;
                    const f32 *displacement = side.coordinates;
                    *destination++ = *point++ + *displacement++;
                    *destination++ = *point++ + *displacement++;
                    *destination = *point + *displacement;
                }
                output[1].col = style->startColor;
                output += 2;
                vertexCount += 2;
            }
            TrailMidpoint(&trail->points[previous], &trail->points[next], &midpoint.vector);
            {
                f32 *destination = output[0].coordinates;
                const f32 *point = midpoint.coordinates;
                const f32 *displacement = side.coordinates;
                *destination++ = *point++ - *displacement++;
                *destination++ = *point++ - *displacement++;
                *destination = *point - *displacement;
            }
            output[0].col = color;
            {
                f32 *destination = output[1].coordinates;
                const f32 *point = midpoint.coordinates;
                const f32 *displacement = side.coordinates;
                *destination++ = *point++ + *displacement++;
                *destination++ = *point++ + *displacement++;
                *destination = *point + *displacement;
            }
            output[1].col = color;
            output += 2;
            vertexCount += 2;
        }
    }
    if (vertexCount >= 3) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        gjDrawColoredStrip(vertices->colorApi, vertexCount, 1);
        njPopMatrixEx();
    }
    if (GetStageSubprogramStep() != 17) {
        /* Frame subtraction and negation wrap explicitly; the signed
         * countdown matches the original loop. */
        u32 frame = (u32)trail->lastFrame;
        s32 elapsed = (s32)((u32)sa2GameState.stageFrameCount - frame);
        if (elapsed < 0)
            elapsed = (s32)(0U - (u32)elapsed);
        if (elapsed >= 5)
            elapsed = 4;
        if (elapsed == 0 && sa2GameState.timeStopMask != 0) {
            trail->count = 0;
            trail->head = 0;
        }
        while (elapsed-- != 0) {
            if (!((s32)(style->flags & 8)) || ((s32)frame & 1)) {
                trail->points[(trail->head + trail->count) % capacity] = current.vector;
                if (trail->count < capacity) {
                    ++trail->count;
                } else {
                    trail->head = (trail->head + 1) % capacity;
                }
            }
            ++frame;
        }
        trail->lastFrame = sa2GameState.stageFrameCount;
    }
}
// Draw the textured trail strip, then update its ring buffer of positions.
void TrailRenderTexture(const AL_TRAIL_STYLE *style, AL_TRAIL_BUFFER *trail, const NJS_POINT3 *position)
{
    s32 count;
    s32 segment;
    s32 denominator;
    /* Original renderer uses this shared runtime vertex scratch address. */
    TRAIL_VERTEX_SCRATCH *vertices;
    TRAIL_TEXTURE_VERTEX *output;
    s32 vertexCount;
    s32 capacity;
    AL_TRAIL_EVALUATOR evaluate;
    TRAIL_VECTOR_COORDINATES current;
    TRAIL_VECTOR_COORDINATES side;
    TRAIL_VECTOR_COORDINATES midpoint;
    evaluate = TrailSelectEvaluator(style->flags);
    vertices = (TRAIL_VERTEX_SCRATCH *)0x80FFFE60;
    count = trail->count;
    capacity = trail->capacity;
    njCalcPoint(NULL, position, &current.vector);
    vertexCount = 0;
    output = vertices->texture;
    segment = count - 1;
    denominator = segment;
    for (; segment >= 1; --segment) {
        f32 amount;
        f32 length;
        f32 width;
        f32 inverse;
        f32 textureU;
        u32 color;
        s32 next;
        s32 previous;
        if ((amount = (f32)segment / (f32)denominator) < TrailZero)
            amount = TrailZero;
        if (amount > TrailOne)
            amount = TrailOne;
        amount = evaluate(amount);
        color = InterpolatePackedColors(style->startColor, style->endColor,
                                        inverse = TrailOne - amount);
        textureU = TrailHalf + TrailHalf * inverse;
        next = (segment + trail->head) % capacity;
        previous = (segment + trail->head - 1) % capacity;
        {
            const NJS_POINT3 *previousPoint = &trail->points[previous];
            const NJS_POINT3 *nextPoint = &trail->points[next];
            side.vector.x = previousPoint->y - nextPoint->y;
            side.vector.y = -previousPoint->x + nextPoint->x;
            side.vector.z = TrailZero;
        }
        length = njScalor(&side.vector);
        if (length > TrailOne) {
            width = (style->startWidth + amount * (style->endWidth - style->startWidth)) / length;
            {
                f32 *component = side.coordinates;
                *component++ *= width;
                *component++ *= width;
                *component *= width;
            }
            if (vertexCount == 0) {
                {
                    f32 *destination = output[0].coordinates;
                    const f32 *point = current.coordinates;
                    const f32 *displacement = side.coordinates;
                    *destination++ = *point++ - *displacement++;
                    *destination++ = *point++ - *displacement++;
                    *destination = *point - *displacement;
                }
                output[0].col = style->startColor;
                output[0].u = textureU;
                output[0].v = TrailZero;
                {
                    f32 *destination = output[1].coordinates;
                    const f32 *point = current.coordinates;
                    const f32 *displacement = side.coordinates;
                    *destination++ = *point++ + *displacement++;
                    *destination++ = *point++ + *displacement++;
                    *destination = *point + *displacement;
                }
                output[1].col = style->startColor;
                output[1].u = textureU;
                output[1].v = TrailOne;
                output += 2;
                vertexCount += 2;
            }
            TrailMidpoint(&trail->points[previous], &trail->points[next], &midpoint.vector);
            {
                f32 *destination = output[0].coordinates;
                const f32 *point = midpoint.coordinates;
                const f32 *displacement = side.coordinates;
                *destination++ = *point++ - *displacement++;
                *destination++ = *point++ - *displacement++;
                *destination = *point - *displacement;
            }
            output[0].col = color;
            output[0].u = textureU;
            output[0].v = TrailZero;
            {
                f32 *destination = output[1].coordinates;
                const f32 *point = midpoint.coordinates;
                const f32 *displacement = side.coordinates;
                *destination++ = *point++ + *displacement++;
                *destination++ = *point++ + *displacement++;
                *destination = *point + *displacement;
            }
            output[1].col = color;
            output[1].u = textureU;
            output[1].v = TrailOne;
            output += 2;
            vertexCount += 2;
        }
    }
    if (vertexCount >= 3) {
        njPushMatrixEx();
        njUnitMatrix(NULL);
        njSetTextureNum(style->textureNumber);
        njDrawTexture3DEx(vertices->textureApi, vertexCount, 1);
        njPopMatrixEx();
    }
    if (GetStageSubprogramStep() != 17) {
        /* Frame subtraction and negation wrap explicitly; the signed
         * countdown matches the original loop. */
        u32 frame = (u32)trail->lastFrame;
        s32 elapsed = (s32)((u32)sa2GameState.stageFrameCount - frame);
        if (elapsed < 0)
            elapsed = (s32)(0U - (u32)elapsed);
        if (elapsed >= 5)
            elapsed = 4;
        if (elapsed == 0 && sa2GameState.timeStopMask != 0) {
            trail->count = 0;
            trail->head = 0;
        }
        while (elapsed-- != 0) {
            if (!((s32)(style->flags & 8)) || ((s32)frame & 1)) {
                trail->points[(trail->head + trail->count) % capacity] = current.vector;
                if (trail->count < capacity) {
                    ++trail->count;
                } else {
                    trail->head = (trail->head + 1) % capacity;
                }
            }
            ++frame;
        }
        trail->lastFrame = sa2GameState.stageFrameCount;
    }
}

void DrawStageTrailRibbon(void *configValue, AL_TRAIL_BUFFER *instance, NJS_VECTOR *position)
{
    RibbonConfig *config = (RibbonConfig *)configValue;
    RibbonWork *work = (RibbonWork *)instance;
    if (config == NULL) { if (work != NULL) work->count = 0; return; }
    if ((s32)config->flags & 1) { TrailRenderTexture(config, work, position); return; }
    TrailRenderColor(config, work, position);
}
// Release the point array before freeing the trail.
void AL_TrailFree(void *unused, AL_TRAIL_BUFFER *instance)
{
    if (instance != NULL) {
        syFree(((RibbonWork *)instance)->points);
        syFree(instance);
    }
}
// Discard the oldest point by advancing the head around the circular buffer.
s32 RemoveOldestTrailPoint(AL_TRAIL_BUFFER *instance)
{
    TrailBuffer *trail = (TrailBuffer *)instance;
    if (trail->count >= 1) {
        trail->head = (trail->head + 1) % trail->capacity;
        --trail->count;
        return 1;
    }
    return 0;
}

s32 CapturePointPassesDepth(const NJS_POINT3 *point, f32 limit)
{
     NJS_POINT3  transformed;
    njCalcPoint( NULL ,  point , &transformed);
    if (transformed.z >  limit )
        return 0;
    return 1;
}

// Store the negated view-space Z and test the transformed point against the depth limit.
s32 CheckTransformedPointDepth(const NJS_POINT3 *point, f32 limit, f32 *depth)
{
    Vector transformed;
    njCalcPoint(0, point, &transformed);
    *depth = -transformed.z;
    if (transformed.z > limit) return 0;
    return 1;
}
// Project points with negative view-space Z and return reciprocal depth with screen X and Y.
s32 CaptureProjectPoint(const NJS_POINT3 *point, NJS_POINT3 *screenPoint)
{
    f32 inverseDepth, verticalScale, verticalCenter, horizontalCenter, horizontalScale;
    NJS_POINT3 transformed;
    njCalcPoint(NULL, point, &transformed);
    if (transformed.z >= 0.0f) return 0;
    verticalScale = _nj_screen_.dist * _nj_screen_.ay;
    verticalCenter = _nj_screen_.cy;
    inverseDepth = 1.0f / -transformed.z;
    horizontalCenter = _nj_screen_.cx;
    horizontalScale = _nj_screen_.dist * _nj_screen_.ax;
    screenPoint->x = horizontalCenter + horizontalScale * (transformed.x * inverseDepth);
    screenPoint->y = verticalCenter + verticalScale * (transformed.y * inverseDepth);
    screenPoint->z = inverseDepth;
    return 1;
}

void BeginStageObjectShadowCapture(void *stateValue, NJS_POINT3 *position, s32 angleXValue, s32 angleYValue, f32 extent, f32 offset)
{
    CaptureState *state = (CaptureState *)stateValue;
    Angle *angleX = (Angle *)(uintptr_t)angleXValue;
    Angle *angleY = (Angle *)(uintptr_t)angleYValue;
    BeginStageShadowCapture(state, extent, (1.0f), offset, position, (Angle *)angleX, (Angle *)angleY);
}
// Set up a square shadow capture using the target position and camera angles.
void BeginStageShadowCapture(CaptureState *view, float width, float scale, float offset,
                             const CapturePoint *position, Angle *pitch, Angle *yaw)
{
    CaptureCamera camera;
    CaptureProjection projection;
    NJS_VECTOR displacement;
    Vec target;
    Vec up;
    CaptureMatrix light;
    float near_side;
    static const Vec cameraUp = {0.0f, 0.0f, 1.0f};
    GXInvalidateTexAll();
    {
        u32 side = view->resolution;
        GXSetViewport((0.0f), (0.0f), (float)side,
                      (float)side, (0.0f), (1.0f));
    }
    {
        u32 side = view->resolution;
        GXSetScissor(0, 0, side, side);
    }
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    gjSetCurrentMatrixIdentity();
    camera.ninja = camera_system_work[0].njcam;
    displacement.x = (0.0f);
    displacement.y = (10000.0f);
    displacement.z = (0.0f);
    if (yaw)
        njRotateY(0, *yaw);
    if (pitch)
        njRotateX(0, *pitch);
    if (pitch || yaw) {
        njCalcVector(0, &displacement, &displacement);
        gjSetCurrentMatrixIdentity();
    }
    {
        float dx;
        float dy;
        float dz;
        camera.fields.eye.x = position->x + (dx = displacement.x);
        camera.fields.eye.y = position->y + (dy = displacement.y);
        camera.fields.eye.z = position->z + (dz = displacement.z);
        camera.fields.direction.x = -dx;
        camera.fields.direction.y = -dy;
        camera.fields.direction.z = -dz;
    }
    camera.fields.roll = 0;
    up = cameraUp;
    target.x = camera.fields.eye.x + camera.fields.direction.x;
    target.y = camera.fields.eye.y + camera.fields.direction.y;
    target.z = camera.fields.eye.z + camera.fields.direction.z;
    C_MTXLookAt(_nj_current_matrix_ptr_->m, &camera.fields.eye, &up, &target);
    near_side = -width;
    C_MTXFrustum(projection, width, near_side, near_side, width,
                 (500.0f), (10000.0f));
    GXSetProjection(projection, GX_PERSPECTIVE);
    {
        float tex_offset = (0.5f) + (0.05000000074505806f) * offset;
        float tex_scale = (0.5f) * scale;
        C_MTXLightFrustum(light, near_side, width, near_side, width,
                         (500.0f), tex_scale, tex_scale,
                          tex_offset, tex_offset);
    }
    C_MTXConcat(light, _nj_current_matrix_ptr_->m, view->matrix.m);
}
// Copy the square capture to the texture, then restore the matrix and fog state.
void AL_EndShadowCapture(void *stateValue)
{
    CaptureState *state = (CaptureState *)stateValue;
    u32 resolution = state->resolution;
    GXSetTexCopySrc(0, 0, (u16)resolution, (u16)resolution);
    resolution = state->resolution;
    GXSetTexCopyDst((u16)resolution, (u16)resolution, 2, 0);
    GXCopyTex(state->buffer, 1);
    GXPixModeSync(); njPopMatrixEx(); njEnableFog(); gjSetFog();
}
/* Allocate a square capture buffer and bind it to a GX texture. */
void AL_InitShadowCapture(void *stateValue, s32 resolutionValue)
{
    CaptureState *state = (CaptureState *)stateValue;
    u32 resolution = (u32)resolutionValue;
    state->buffer = syCalloc(1, GXGetTexBufferSize((u16)resolution, (u16)resolution, 2, 0, 0));
    state->resolution = resolution;
    GXInitTexObj(&state->texture, state->buffer, (u16)resolution, (u16)resolution, 2, 0, 0, 0);
    GXInitTexObjLOD(&state->texture, 1, 1, (0.0f), (10.0f), (0.0f), 0, 0, 0);
}
// Release the shadow capture buffer and clear its pointer.
void AL_FreeShadowCapture(void *stateValue)
{
    CaptureState *state = (CaptureState *)stateValue;
    if (state->buffer != NULL) { syFree(state->buffer); state->buffer = NULL; }
}

void AL_DrawCapturedShadow(s32 flags, NJS_POINT3 *point, f32 radius, void *stateValue)
{
    CaptureState *state = (CaptureState *)stateValue;
    QueueShadowTexture(flags, point, radius, &state->texture, state->buffer, &state->matrix);
}
// Draw the ring shadow at one fifth of its width and depth.
void DrawRingShadow(void)
{
    njSetTexture(&RingGinjaTextureList);
    njPushMatrixEx(); njScale(NULL, (0.20000000298023224f), (1.0f), (0.20000000298023224f));
    gjDrawModel(&RingGinjaModel);
    njPopMatrixEx();
}

#include "src/OBJECT/shared/assets/terrain/collision/contact_collision_settings.inc"
