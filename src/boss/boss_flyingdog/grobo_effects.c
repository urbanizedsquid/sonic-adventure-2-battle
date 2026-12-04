#include "assets/boss_fdogD/grobo_effects_vertex_streams.inc"

#include "OBJECT/chunk_geometry.h"
#include <samt/ninja/njdraw.h>

typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[72];
    Uint32 end;
} GroboExplosionVertexStream;
size_assert(GroboExplosionVertexStream, 1740);

extern NJS_TEXLIST flying_dog_object_meshes_texture_list_1;

NJS_TEXANIM flying_dog_grobo_torus_and_explosion_resources_texture_animation = {
ASSET_flying_dog_grobo_torus_and_explosion_resources_texture_animation
};
NJS_SPRITE flying_dog_grobo_torus_and_explosion_resources_sprite = {
#include "assets/boss_fdogD/flying_dog_grobo_torus_and_explosion_resources_sprite.inc"
    flying_dog_grobo_torus_and_explosion_resources_sprite_fields_0(&flying_dog_object_meshes_texture_list_1, &flying_dog_grobo_torus_and_explosion_resources_texture_animation)
};

NJS_POLYGON_VTX flying_dog_grobo_torus_vertices[8] = {
ASSET_flying_dog_grobo_torus_vertices
};

Uint32 flying_dog_grobo_torus_colors[16] = {
ASSET_flying_dog_grobo_torus_colors
};

char flying_dog_boss_grobo_ebeam_cexec_text[20] __attribute__((aligned(4))) = "BossGroboEBeamCExec";

#define CNK_VERTEX_HEADER(type, flags, count, stride) ((type) | (flags) | ((1u+(count)*(stride))<<16))
#define CNK_VERTEX_RANGE(count, first) (((count)<<16)|(first))
#define CNK_COLOR(a,r,g,b) (Sint16)(((g)<<8)|(b)), (Sint16)(((a)<<8)|(r))
#define CNK_MATERIAL(type,blend,halfwords) ((type)|(blend)), (halfwords)
#define CNK_TEXTURE(state,filter,sample,id) (NJD_CT_TID|(state)), ((filter)|(sample)|(id))
#define CNK_STRIPS(type,state,halfwords,count) ((type)|(state)), (halfwords), (count)
#define CNK_STRIP_LENGTH(count,reverse) ((reverse)?-(count):(count))
#define CNK_INDEX_UV(index,u,v) (index), (u), (v)
/* A zero halfword completes the serialized command's required word boundary. */

/* Original boss_fdogD .data0x926C8: polygons */
Sint16 flying_dog_grobo_torus_and_explosion_resources_chunk_model_polygon_list[658] = {
ASSET_flying_dog_grobo_torus_and_explosion_resources_chunk_model_polygon_list
};

/* Original boss_fdogD .data0x92BEC: vertices */
GroboExplosionVertexStream flying_dog_grobo_torus_and_explosion_resources_chunk_model_vertex_list = {
ASSET_flying_dog_grobo_torus_and_explosion_resources_chunk_model_vertex_list
};

/* Original boss_fdogD .data0x932B8: model */
NJS_CNK_MODEL flying_dog_grobo_torus_and_explosion_resources_chunk_model = {
#include "assets/boss_fdogD/flying_dog_grobo_torus_and_explosion_resources_chunk_model.inc"
    flying_dog_grobo_torus_and_explosion_resources_chunk_model_fields_0((Sint32 *)&flying_dog_grobo_torus_and_explosion_resources_chunk_model_vertex_list, flying_dog_grobo_torus_and_explosion_resources_chunk_model_polygon_list)
};

#include "assets/boss_fdogD/grobo_effects.inc"

#include "assets/boss_fdogD/scene_chunk_meshes.inc"

/* Editable GC Ninja chunk geometry. Original exporter names are unavailable.
 * Position/normal/weight records, SDK object fields and polygon commands remain editable. */
#include <samt/core.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmotion.h>
#include <stddef.h>
#include "OBJECT/chunk_geometry.h"
typedef struct {
    NJS_POINT3 position;
    NJS_VECTOR normal;
    Sint16 weight256;
    Uint16 vertex_index;
} CnkWeightedVertex;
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
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[20];
    Uint32 end;
} Stream_lbl_84_data_93370;
typedef char Check_lbl_84_data_93370[(sizeof(Stream_lbl_84_data_93370)==492)?1:-1];
typedef struct {
    Uint32 header0;
    Uint32 range0;
    CnkNormalVertex vertices0[20];
    Uint32 end;
} Stream_lbl_84_data_9364C;
typedef char Check_lbl_84_data_9364C[(sizeof(Stream_lbl_84_data_9364C)==492)?1:-1];
extern Sint16 flying_dog_scene_chunk_meshes_chunk_object_1_model_polygon_list[80];
extern Stream_lbl_84_data_93370 flying_dog_scene_chunk_meshes_chunk_object_1_model_vertex_list;
extern NJS_CNK_MODEL flying_dog_scene_chunk_meshes_chunk_object_1_model;
extern NJS_CNK_OBJECT flying_dog_scene_chunk_meshes_chunk_object_1;
extern Sint16 flying_dog_scene_chunk_meshes_chunk_object_2_model_polygon_list[80];
extern Stream_lbl_84_data_9364C flying_dog_scene_chunk_meshes_chunk_object_2_model_vertex_list;
extern NJS_CNK_MODEL flying_dog_scene_chunk_meshes_chunk_object_2_model;
extern NJS_CNK_OBJECT flying_dog_scene_chunk_meshes_chunk_object_2;

/* Original boss_fdogD .data0x932D0: polygons */
Sint16 flying_dog_scene_chunk_meshes_chunk_object_1_model_polygon_list[80] = {
ASSET_flying_dog_scene_chunk_meshes_chunk_object_1_model_polygon_list
};

/* Original boss_fdogD .data0x93370: vertices */
Stream_lbl_84_data_93370 flying_dog_scene_chunk_meshes_chunk_object_1_model_vertex_list = {
ASSET_flying_dog_scene_chunk_meshes_chunk_object_1_model_vertex_list
};

/* Original boss_fdogD .data0x9355C: model */
NJS_CNK_MODEL flying_dog_scene_chunk_meshes_chunk_object_1_model = {
#include "assets/boss_fdogD/flying_dog_scene_chunk_meshes_chunk_object_1_model.inc"
    flying_dog_scene_chunk_meshes_chunk_object_1_model_fields_0((Sint32 *)&flying_dog_scene_chunk_meshes_chunk_object_1_model_vertex_list, flying_dog_scene_chunk_meshes_chunk_object_1_model_polygon_list)
};

/* Original boss_fdogD .data0x93574: objects */
NJS_CNK_OBJECT flying_dog_scene_chunk_meshes_chunk_object_1 = {
#include "assets/boss_fdogD/flying_dog_scene_chunk_meshes_chunk_object_1.inc"
    flying_dog_scene_chunk_meshes_chunk_object_1_fields_0(&flying_dog_scene_chunk_meshes_chunk_object_1_model, NULL, NULL)
};

/* Original boss_fdogD .data0x935AC: polygons */
Sint16 flying_dog_scene_chunk_meshes_chunk_object_2_model_polygon_list[80] = {
ASSET_flying_dog_scene_chunk_meshes_chunk_object_2_model_polygon_list
};

/* Original boss_fdogD .data0x9364C: vertices */
Stream_lbl_84_data_9364C flying_dog_scene_chunk_meshes_chunk_object_2_model_vertex_list = {
ASSET_flying_dog_scene_chunk_meshes_chunk_object_2_model_vertex_list
};

/* Original boss_fdogD .data0x93838: model */
NJS_CNK_MODEL flying_dog_scene_chunk_meshes_chunk_object_2_model = {
#include "assets/boss_fdogD/flying_dog_scene_chunk_meshes_chunk_object_2_model.inc"
    flying_dog_scene_chunk_meshes_chunk_object_2_model_fields_0((Sint32 *)&flying_dog_scene_chunk_meshes_chunk_object_2_model_vertex_list, flying_dog_scene_chunk_meshes_chunk_object_2_model_polygon_list)
};

/* Original boss_fdogD .data0x93850: objects */
NJS_CNK_OBJECT flying_dog_scene_chunk_meshes_chunk_object_2 = {
#include "assets/boss_fdogD/flying_dog_scene_chunk_meshes_chunk_object_2.inc"
    flying_dog_scene_chunk_meshes_chunk_object_2_fields_0(&flying_dog_scene_chunk_meshes_chunk_object_2_model, NULL, NULL)
};

#include "src/boss/boss_flyingdog/assets/scene_uv_program_variant.inc"


#include <sa2b_types.h>
#include <MAIN/scene_draw_api.h>
#include <common/grobo_effects_work.h>
#include <common/pursuit_effect_create.h>
#include <include/MAIN/chunk_texture_animation.h>
#include <samt/sonic/player.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/njctrl.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njdraw.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmath.h>
#include <samt/ninja/njtexture.h>
#include <stdlib.h>

extern GroboBeamConfig flying_dog_grobo_beam_settings;

void GroboBeamExecutor(task *tp);
void GroboBeamDisplay(task *tp);
void GroboBeamDestroy(task *tp);
task *GroboVoiceCreate(task *parent);

task *GroboBeamCreate(task *parent, const NJS_POINT3 *position,
                      const NJS_VECTOR *offset, const Angle3 *rotation)
{
    task *child;
    taskwk *work;
    GroboEffectWork *effect;

    // original-bug - a null parent exits without assigning the return register.
    if (parent == NULL)
        return;

    child = CreateChildTask(IM_TWK, GroboBeamExecutor, parent);
    if (child == NULL)
        return NULL;

    work = child->twp;
    effect = syCalloc(1, sizeof(GroboEffectWork));
    if (effect == NULL) {
        FreeTask(child);
        return NULL;
    }

    child->awp = (anywk *)effect;
    effect->position = position;
    effect->beam.rotation = rotation;
    effect->beam.offset = *offset;
    work->scl.x = flying_dog_grobo_beam_settings.initialRadius;
    work->wtimer = 120;
    effect->beam.child = GroboVoiceCreate(child);
    child->disp = GroboBeamDisplay;
    child->dest = GroboBeamDestroy;
    return child;
}

typedef struct {
    s8 mode;
    s8 smode;
    u8 id;
    u8 btimer;
    s16 flag;
    u16 wtimer;
    union {
        Angle3 angles;
        struct {
            s32 *resetState;
            u32 frame;
        };
    };
    NJS_POINT3 pos;
    NJS_VECTOR scl;
    colliwk *cwp;
} GroboExplosionWork;
size_assert(GroboExplosionWork, sizeof(taskwk));

extern GroboBeamConfig flying_dog_grobo_beam_settings;
extern f32 flying_dog_grobo_bomb_settings[8];
extern f32 flying_dog_grobo_explosion_settings[10];
extern f32 flying_dog_grobo_beam_color[4];
extern NJS_CNK_MODEL flying_dog_object_meshes_chunk_model_6;
extern NJS_CNK_MODEL flying_dog_grobo_torus_and_explosion_resources_chunk_model;
extern NJS_CNK_OBJECT flying_dog_scene_chunk_meshes_chunk_object_2;
extern NJS_CNK_OBJECT flying_dog_scene_chunk_meshes_chunk_object_1;
extern ChunkMaterialAnimationGC flying_dog_scene_uv_program;
extern ChunkMaterialAnimationGC flying_dog_scene_uv_program_variant_uv_program;
extern NJS_SPRITE flying_dog_grobo_torus_and_explosion_resources_sprite;
extern NJS_POLYGON_VTX flying_dog_grobo_torus_vertices[8];
extern u32 flying_dog_grobo_torus_colors[];
extern NJS_TEXLIST shared_object_meshes_texture_list;
extern NJS_TEXLIST flying_dog_object_meshes_texture_list_1;
extern CCL_INFO flying_dog_arena_third_collision_collision_shapes;
extern CCL_INFO flying_dog_grobo_effects_collision_shapes;
extern char flying_dog_boss_grobo_ebeam_cexec_text[];
extern char flying_dog_boss_grobo_ebomb_exec_text[];
extern char flying_dog_boss_grobo_etorus_exec_text[];
extern char flying_dog_boss_grobo_ehasira_exec_text[];
extern NJS_MATRIX nj_unit_matrix;

f32 asinf(f32);
f32 atan2f(f32, f32);
void __njColorBlendingMode(int side, int mode);
void constant_material_set(f32, f32, f32, f32);
void SaveControl3D(void);
void SaveConstantAttr(void);
void SetConstantAttrBits(u32, u32);
void LoadConstantAttr(void);
void LoadControl3D(void);
void gjScaleCurrentMatrix(const NJS_VECTOR *);
void gjDrawWorldBillboard(const NJS_SPRITE *, s32, u32);
void gjDrawColoredStrip(const NJS_POLYGON_VTX *, s32, s32);
task *CCL_IsHitPlayer(task *);
task *CCL_GetObjectHitTask(task *);
s8 SE_CallAtPoint(s32, const void *, s32, s16, const NJS_POINT3 *);
void SE_SetVoicePitch(void *, int, s16);

void GroboBombDestroy(task *tp);
void GroboBombExecutor(task *tp);
void GroboBombDisplay(task *tp);
void GroboTorusCreate(task *parent, const NJS_POINT3 *first, const NJS_POINT3 *second);
void GroboExplosionCreate(const NJS_POINT3 *position, s32 *resetState);
void GroboRingCreate(const NJS_POINT3 *position, f32 size);
task *GroboHasiraCreate(const NJS_POINT3 *position, f32 size);



void GroboBeamDestroy(task *tp) {}


void GroboBeamFinish(task *tp)
{
    taskwk *work = tp->twp;
    work->wtimer = (u16)flying_dog_grobo_beam_settings.lifetime;
    work->mode = 2;
    work->smode = 0;
}

void GroboBeamExecutor(task *tp)
{
    taskwk *twp = tp->twp;
    GroboEffectWork *work = (GroboEffectWork *)tp->awp;
    NJS_POINT3 point;
    PursuitEffectSpawn input;
    f32 range;
    f32 spread;
    s8 count;
    s8 i;
    if (sa2GameState.timeStopMask == 0 && sa2GameState.objectUpdatesSuspended == 0) {
        switch (twp->mode) {
        case 0:
            twp->scl.x += flying_dog_grobo_beam_settings.growth;
            if (twp->scl.x > flying_dog_grobo_beam_settings.radius) {
                twp->scl.x = flying_dog_grobo_beam_settings.radius;
            } else {
                work->beam.offset.y += 0.5f * (-flying_dog_grobo_beam_settings.growth);
                work->beam.offset.x += 1.2f * (-flying_dog_grobo_beam_settings.growth);
            }
            break;
        case 1:
            if (twp->wtimer == 0) {
                FreeTask(work->beam.child);
                twp->mode = 2;
                twp->smode = 0;
            }
            break;
        case 2:
            twp->scl.x -= flying_dog_grobo_beam_settings.shrink;
            if (twp->scl.x < flying_dog_grobo_beam_settings.minimum) {
                FreeTask(tp);
            }
            break;
        }

        twp->ang = *work->beam.rotation;
        {
            static const NJS_POINT3 zero = {0.0f, 0.0f, 0.0f};
            point = zero;
            njPushMatrix(&nj_unit_matrix);
            njTranslateV(NULL, work->position);
            njRotateY(NULL, twp->ang.y);
            njRotateZ(NULL, twp->ang.z);
            njRotateX(NULL, twp->ang.x);
            njRotateY(NULL, 0x4000);
            njTranslateV(NULL, &work->beam.offset);
            njCalcPoint(NULL, &point, &twp->pos);
            njPopMatrix(1);
        }
        if (twp->mode != 2) {
            range = 8.0f * flying_dog_grobo_beam_settings.radius;
            input.target = &twp->pos;
            input.targetRadius = &twp->scl.x;
            if (twp->scl.x > 0.6f * range) {
                count = 3;
            } else if (twp->scl.x > 0.3f * range) {
                count = 2;
            } else {
                count = 1;
            }
            for (i = 0; i < count; ++i) {
                input.acceleration = 0.02f + 0.05f * ((1.0f / 32768.0f) * (f32)rand());
                spread = 50.0f * input.acceleration;
                input.offset.x =
                    spread * (range - 2.0f * (range * ((1.0f / 32768.0f) * (f32)rand())));
                input.offset.y =
                    spread * (range - 2.0f * (range * ((1.0f / 32768.0f) * (f32)rand())));
                input.offset.z =
                    spread * (range - 2.0f * (range * ((1.0f / 32768.0f) * (f32)rand())));
                PursuitEffectCreate(tp, &input);
            }
        }
        ++work->frame;
    }
}

void GroboBeamDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    GroboEffectWork *work = (GroboEffectWork *)tp->awp;
    NJS_VECTOR scale;
    f32 alpha;
    njSetTexture(&shared_object_meshes_texture_list);
    njDisableFog();
    gjSetFog();
    njPushMatrixEx();
    njTranslateV(NULL, &twp->pos);
    njRotateX(NULL, 0x4000);
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(16);
    OnControl3D(0x820);
    SetConstantAttrBits(0, 0xA00);
    scale.x = scale.y = scale.z = twp->scl.x;
    gjScaleCurrentMatrix(&scale);
    if (twp->mode == 0) {
        alpha = (f32)(-1.0 + 0.02 * (f64)twp->wtimer);
        if (alpha > flying_dog_grobo_beam_color[0]) {
            alpha = flying_dog_grobo_beam_color[0];
        }
    } else {
        alpha = flying_dog_grobo_beam_color[0];
    }
    constant_material_set(alpha, flying_dog_grobo_beam_color[1], flying_dog_grobo_beam_color[2], flying_dog_grobo_beam_color[3]);
    AnimateChunkMaterial(&flying_dog_object_meshes_chunk_model_6, &flying_dog_scene_uv_program, work->frame);
    njCnkDrawDirectModel(&flying_dog_object_meshes_chunk_model_6);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    njEnableFog();
    gjSetFog();
}

// The caller discards the result. Retail returns zero on allocation failure.
// The null-parent and success paths reach the epilogue without setting a return value.
s32 GroboBombCreate(task *parent, const GroboBombInput *input, s32 *resetState)
{
    task *tp;
    taskwk *twp;
    GroboEffectWork *work;
    NJS_VECTOR difference;

    if (parent) {
        tp = CreateChildTask(2, GroboBombExecutor, parent);
        if (tp == NULL) {
            return 0;
        }
        twp = tp->twp;
        work = (GroboEffectWork *)syCalloc(1, sizeof(GroboEffectWork));
        if (work == NULL) {
            FreeTask(tp);
            return 0;
        }
        tp->awp = (anywk *)work;
        twp->pos = *input->position;
        work->position = input->target;
        twp->id = 6;
        difference.x = work->position->x - twp->pos.x;
        difference.y = work->position->y - twp->pos.y;
        difference.z = work->position->z - twp->pos.z;
        if (njScalor(&difference) > flying_dog_grobo_bomb_settings[4]) {
            NJS_VECTOR forward = {-1.0f, 0.0f, 0.0f}, direction;
            njPushMatrix(&nj_unit_matrix);
            njRotateY(NULL, (Angle)((u32)twp->ang.y + 0x4000U));
            njCalcVector(NULL, &forward, &direction);
            njPopMatrix(1);
            work->bomb.velocity.x = direction.x * flying_dog_grobo_bomb_settings[4];
            work->bomb.velocity.y = direction.y * flying_dog_grobo_bomb_settings[4];
            work->bomb.velocity.z = direction.z * flying_dog_grobo_bomb_settings[4];
        } else {
            work->bomb.velocity.x = 0.5f * difference.x;
            work->bomb.velocity.y = 0.5f * difference.y;
            work->bomb.velocity.z = 0.5f * difference.z;
        }
        work->bomb.steering = 0.0f;
        work->bomb.resetState = resetState;
        CCL_Init(tp, &flying_dog_arena_third_collision_collision_shapes, 1, 3);
        tp->twp->cwp->flag &= ~0x40;
        tp->dest = GroboBombDestroy;
        tp->disp = GroboBombDisplay;
    }
}

void GroboBombDestroy(task *tp) {}


void GroboBombExecutor(task *tp)
{
    taskwk *twp = tp->twp;
    GroboEffectWork *work = (GroboEffectWork *)tp->awp;
    NJS_VECTOR difference;
    NJS_VECTOR previous;
    NJS_VECTOR velocity;
    NJS_POINT3 oldPosition;
    f32 speed;
    f32 weight;
    if (sa2GameState.timeStopMask == 0 && sa2GameState.objectUpdatesSuspended == 0) {
        difference = *work->position;
        speed = flying_dog_grobo_bomb_settings[4];
        njSubVector(&difference, &twp->pos);
        if (njScalor(&difference) > speed) {
            njUnitVector(&difference);
            previous = work->bomb.velocity;
            njUnitVector(&previous);
            if (work->bomb.steering < 1.0f) {
                weight = 1.0f - work->bomb.steering;
            } else {
                work->bomb.steering = 1.0f;
                weight = 0.0f;
            }
            velocity.x = difference.x * work->bomb.steering + previous.x * weight;
            velocity.y = difference.y * work->bomb.steering + previous.y * weight;
            velocity.z = difference.z * work->bomb.steering + previous.z * weight;
            velocity.x *= speed;
            velocity.y *= speed;
            velocity.z *= speed;
        } else {
            velocity.x = difference.x;
            velocity.y = difference.y;
            velocity.z = difference.z;
        }
        oldPosition = twp->pos;
        twp->pos.x += velocity.x;
        twp->pos.y += velocity.y;
        twp->pos.z += velocity.z;
        GroboTorusCreate(NULL, &oldPosition, &twp->pos);
        work->bomb.velocity = velocity;
        work->bomb.steering += 0.05f;
        if (CCL_IsHitPlayer(tp) != 0 || CCL_GetObjectHitTask(tp) != NULL) {
            GroboExplosionCreate(&twp->pos, work->bomb.resetState);
            FreeTask(tp);
        }
        CCL_Entry(tp);
    }
}

void GroboBombDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    flying_dog_grobo_torus_and_explosion_resources_sprite.p = twp->pos;
    njSetTexture(&flying_dog_object_meshes_texture_list_1);
    gjDrawWorldBillboard(&flying_dog_grobo_torus_and_explosion_resources_sprite, 0, 48);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

void GetBossEffectDirectionAngles(const NJS_VECTOR *direction, Angle3 *angle)
{
    f32 length = njScalor(direction);

    if (length != 0.0f) {
        angle->y =
            (Angle)((65536.0 / (2.0 * NJD_PI)) * (f64)atan2f(direction->x, direction->z));
        angle->x = (Angle)((65536.0 / (2.0 * NJD_PI)) * (f64)asinf(-direction->y / length));
        angle->z = 0;
    }
}

void GroboTorusDisplay(task *tp)
{
    taskwk *twp = tp->twp;
    flying_dog_grobo_torus_vertices[0].col = flying_dog_grobo_torus_vertices[2].col = flying_dog_grobo_torus_vertices[4].col =
        flying_dog_grobo_torus_vertices[6].col = flying_dog_grobo_torus_colors[twp->wtimer];
    flying_dog_grobo_torus_vertices[1].col = flying_dog_grobo_torus_vertices[3].col = flying_dog_grobo_torus_vertices[5].col =
        flying_dog_grobo_torus_vertices[7].col = flying_dog_grobo_torus_colors[twp->wtimer + 1];
    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njRotateY(NULL, twp->ang.y);
    njRotateX(NULL, twp->ang.x);
    njScale(NULL, 5.0f, 5.0f, twp->scl.x);
    gjDrawColoredStrip(flying_dog_grobo_torus_vertices, 8, 1);
    njPopMatrixEx();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}

void BossGroboEBeamCExec(task *tp)
{
    taskwk *twp = tp->twp;
    if (sa2GameState.timeStopMask == 0 && sa2GameState.objectUpdatesSuspended == 0) {
        if (++twp->wtimer >= 16) {
            FreeTask(tp);
            return;
        }
    }
}

void GroboTorusDestroy(task *tp) {}


void GroboTorusCreate(task *parent, const NJS_POINT3 *first, const NJS_POINT3 *second)
{
    task *tp;
    taskwk *twp;
    NJS_VECTOR direction;
    if (parent == NULL) {
        tp = CreateElementalTask(2, LEV_3, BossGroboEBeamCExec, flying_dog_boss_grobo_ebeam_cexec_text);
    } else {
        tp = CreateChildTask(2, BossGroboEBeamCExec, parent);
    }
    if (tp != NULL) {
        twp = tp->twp;
        twp->wtimer = 0;
        twp->mode = 0;
        twp->pos = *first;
        direction = *second;
        njSubVector(&direction, first);
        GetBossEffectDirectionAngles(&direction, &twp->ang);
        twp->scl.x = 1.1f * njScalor(&direction);
        tp->dest = GroboTorusDestroy;
        tp->disp_dely = GroboTorusDisplay;
    }
}

void BossGroboEBombExec_Destroy(task *tp)
{
    GroboExplosionWork *work = (GroboExplosionWork *)tp->twp;
    *work->resetState = 0;
}

void BossGroboEBombExec(task *tp)
{
    GroboExplosionWork *twp = (GroboExplosionWork *)tp->twp;
    f32 maximum;
    if (sa2GameState.timeStopMask == 0 && sa2GameState.objectUpdatesSuspended == 0) {
        maximum = flying_dog_grobo_explosion_settings[0];
        if (twp->scl.x >= maximum) {
            twp->scl.x += flying_dog_grobo_explosion_settings[5];
            if (twp->wtimer != 0) {
                --twp->wtimer;
            } else {
                twp->scl.z -= flying_dog_grobo_explosion_settings[1];
                if (twp->scl.z < -1.0f) {
                    FreeTask(tp);
                }
            }
        } else {
            twp->scl.x += flying_dog_grobo_explosion_settings[2];
            if (twp->scl.x >= maximum) {
                twp->scl.x = maximum;
                twp->wtimer = 30;
                GroboHasiraCreate(&twp->pos, maximum);
                GroboRingCreate(&twp->pos, maximum);
            }
        }
        AnimateChunkMaterial(&flying_dog_grobo_torus_and_explosion_resources_chunk_model, &flying_dog_scene_uv_program_variant_uv_program, twp->frame++);
        CCL_Entry(tp);
    }
}

void BossGroboEBombExec_Display(task *tp)
{
    taskwk *twp = tp->twp;
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(16);
    OnControl3D(0x820);
    SetConstantAttrBits(0, 0xA00);
    njSetTexture(&shared_object_meshes_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njScale(NULL, twp->scl.x, twp->scl.x, twp->scl.x);
    constant_material_set(twp->scl.z, twp->scl.z, twp->scl.z, twp->scl.z);
    njCnkCacheDrawModel(&flying_dog_grobo_torus_and_explosion_resources_chunk_model);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    njEnableFog();
    gjSetFog();
}

void GroboExplosionCreate(const NJS_POINT3 *position, s32 *resetState)
{
    task *tp = CreateElementalTask(2, LEV_3, BossGroboEBombExec, flying_dog_boss_grobo_ebomb_exec_text);
    GroboExplosionWork *twp;
    if (tp != NULL) {
        twp = (GroboExplosionWork *)tp->twp;
        twp->pos = *position;
        twp->scl.x = 0.0f;
        twp->scl.z = 1.0f;
        twp->id = 6;
        twp->resetState = resetState;
        CCL_Init(tp, &flying_dog_grobo_effects_collision_shapes, 1, 3);
        tp->twp->cwp->flag &= ~0x40;
        SE_CallAtPoint(14, NULL, 0, 100, &twp->pos);
        tp->dest = BossGroboEBombExec_Destroy;
        tp->disp = BossGroboEBombExec_Display;
    }
}

void BossGroboETorusExec_Destroy(task *tp) {}


void BossGroboETorusExec(task *tp)
{
    taskwk *twp = tp->twp;
    if (sa2GameState.timeStopMask == 0 && sa2GameState.objectUpdatesSuspended == 0) {
        twp->scl.z -= flying_dog_grobo_explosion_settings[4];
        twp->scl.x += flying_dog_grobo_explosion_settings[5];
        if (twp->scl.z < -1.0f) {
            FreeTask(tp);
        }
    }
}

void BossGroboETorusExec_Display(task *tp)
{
    taskwk *twp = tp->twp;
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(16);
    OnControl3D(0x820);
    SetConstantAttrBits(0, 0xA00);
    njSetTexture(&shared_object_meshes_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njScale(NULL, twp->scl.x, 1.0f, twp->scl.x);
    constant_material_set(twp->scl.z, twp->scl.z, twp->scl.z, twp->scl.z);
    njCnkDrawCachedObject(&flying_dog_scene_chunk_meshes_chunk_object_2);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    njEnableFog();
    gjSetFog();
}

void GroboRingCreate(const NJS_POINT3 *position, f32 size)
{
    task *tp = CreateElementalTask(2, LEV_3, BossGroboETorusExec, flying_dog_boss_grobo_etorus_exec_text);
    taskwk *twp;
    if (tp != NULL) {
        twp = tp->twp;
        twp->pos = *position;
        twp->scl.x = size;
        twp->scl.z = 1.0f;
        SE_CallAtPoint(14, NULL, 0, 120, &twp->pos);
        SE_SetVoicePitch(NULL, 14, (s16)(256.0f + 256.0f * ((1.0f / 32768.0f) * (f32)rand())));
        tp->dest = BossGroboETorusExec_Destroy;
        tp->disp = BossGroboETorusExec_Display;
    }
}

void BossGroboEHasiraExec(task *tp)
{
    taskwk *twp = tp->twp;
    if (sa2GameState.timeStopMask == 0 && sa2GameState.objectUpdatesSuspended == 0) {
        twp->scl.z -= flying_dog_grobo_explosion_settings[6];
        twp->pos.y += flying_dog_grobo_explosion_settings[7];
        if (twp->scl.z < -1.0f) {
            FreeTask(tp);
        }
    }
}

void BossGroboEHasiraExec_Display(task *tp)
{
    taskwk *twp = tp->twp;
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    SaveConstantAttr();
    OffControl3D(16);
    OnControl3D(0x820);
    SetConstantAttrBits(0, 0xA00);
    njSetTexture(&shared_object_meshes_texture_list);
    njPushMatrixEx();
    njTranslateEx(&twp->pos);
    njScale(NULL, twp->scl.x, twp->scl.x, twp->scl.x);
    constant_material_set(twp->scl.z, twp->scl.z, twp->scl.z, twp->scl.z);
    njCnkDrawCachedObject(&flying_dog_scene_chunk_meshes_chunk_object_1);
    njPopMatrixEx();
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
    LoadConstantAttr();
    LoadControl3D();
    njEnableFog();
    gjSetFog();
}

void BossGroboEHasiraExec_Destroy(task *tp) {}


task *GroboHasiraCreate(const NJS_POINT3 *position, f32 size)
{
    task *tp = CreateElementalTask(2, LEV_3, BossGroboEHasiraExec, flying_dog_boss_grobo_ehasira_exec_text);
    taskwk *twp;
    if (tp == NULL) {
        return NULL;
    }
    twp = tp->twp;
    twp->pos = *position;
    twp->scl.x = size;
    twp->scl.z = 1.0f;
    tp->disp = BossGroboEHasiraExec_Display;
    tp->dest = BossGroboEHasiraExec_Destroy;
    return tp;
}

#include <samt/core.h>
#include <samt/sonic/c_colli/ccl_info.h>

f32 flying_dog_grobo_explosion_settings[10] = {
ASSET_flying_dog_grobo_explosion_settings
};

CCL_INFO flying_dog_grobo_effects_collision_shapes = {
ASSET_flying_dog_grobo_effects_collision_shapes
};

char flying_dog_boss_grobo_ebomb_exec_text[19] __attribute__((aligned(4))) = "BossGroboEBombExec";
char flying_dog_boss_grobo_etorus_exec_text[20] __attribute__((aligned(4))) = "BossGroboETorusExec";

char flying_dog_boss_grobo_ehasira_exec_text[21] __attribute__((aligned(4))) = "BossGroboEHasiraExec";
