#include <common/stage_collision_model.h>
#include <samt/ninja/njchunk.h>
#include <samt/ninja/njcollision.h>
#include <samt/sonic/c_colli.h>
#include <samt/sonic/camera.h>
#include <samt/sonic/sound.h>
#include <PowerPC_EABI_Support/MSL_C/MSL_Common/rand.h>
size_assert(CCL_INFO, 48);
size_assert(NJS_CNK_MODEL, 24);
static_assert(offsetof(NJS_CNK_MODEL, plist) == 4);
static_assert(offsetof(camposwk, ang) == 12);
extern CCL_INFO pyramid_cave_2p_pot_wall_geometry_collision_shapes[2];
extern NJS_OBJECT pyramid_cave_2p_pot_wall_geometry_object;
extern NJS_CNK_MODEL *pyramid_cave_2p_pot_wall_geometry_model_table_01[1];
extern NJS_CNK_MODEL *pyramid_cave_2p_pot_wall_geometry_model_table_02[1];
extern NJS_TEXLIST *pyramid_cave_2p_pot_wall_geometry_texture_list_table_01[2];
extern NJS_TEXLIST *pyramid_cave_2p_pot_wall_geometry_texture_list_table_02[2];
extern s32 pyramid_cave_2p_pot_wall_geometry_signed_word;
extern s32 CurrentCameraNumber;
extern f32 pyramid_cave_2p_pot_wall_geometry_float_value;
extern const camposwk *pCameraLocations[4];
f32 fabsf(f32);
void DrawScaledChunkModel(NJS_CNK_MODEL *, const NJS_VECTOR *);
void OnControl3D(u32);
void SaveControl3D(void);
void LoadControl3D(void);
void gjSetChunkBlendFlags(s32);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
void __njColorBlendingMode(int, int);
void ObjectFirePot(task *);
void ObjectFirePotDest(task *);
void ObjectFirePotExec(task *);
void ObjectFirePotDisp(task *);
void ObjectFirePotDispDely(task *);
#define VARIANT(tp) ((s32)fabsf((tp)->twp->scl.z) % 1)




void ObjectFirePot(task *tp)
{
    taskwk *tw = tp->twp;
    if (!CheckRangeOut(tp)) {
        CCL_INFO collision[2];
        NJS_OBJECT *object;
        tp->disp = ObjectFirePotDisp;
        tp->disp_dely = ObjectFirePotDispDely;
        tp->exec = ObjectFirePotExec;
        tp->dest = ObjectFirePotDest;
        collision[0] = pyramid_cave_2p_pot_wall_geometry_collision_shapes[0];
        collision[1] = pyramid_cave_2p_pot_wall_geometry_collision_shapes[1];
        collision[0].a *= 1.0f + tp->twp->scl.x;
        collision[0].b *= 1.0f + tp->twp->scl.y;
        collision[0].center.y *= 1.0f + tp->twp->scl.y;
        collision[1].a *= 1.0f + tp->twp->scl.x;
        collision[1].b *= 1.0f + tp->twp->scl.y;
        collision[1].center.y *= 1.0f + tp->twp->scl.y;
        CCL_Init(tp, collision, 2, 4);
        object = LandAllocMobileObject();
        tp->awp = (anywk *)object;
        *object = pyramid_cave_2p_pot_wall_geometry_object;
        object->evalflags &= ~7;
        object->scl[0] = object->scl[2] = 1.0f + tp->twp->scl.x;
        object->scl[1] = 1.0f + tp->twp->scl.y;
        object->ang.x = 0;
        object->ang.y = tw->ang.y;
        object->ang.z = 0;
        object->pos.x = tw->pos.x;
        object->pos.y = tw->pos.y;
        object->pos.z = tw->pos.z;
        LandAddMobileEntry(0x20000001, tp, object);
        tw->ang.x = tw->ang.z = 0;
        tp->work.l = (s32)(16.0f * (0.000030517578f * (f32)rand()));
    }
}

void ObjectFirePotDest(task *tp)
{
    if ( tp -> awp ) {
        LandRemoveMobileEntry( tp ,  tp -> awp );
        LandFreeMobileObject( tp -> awp );
    }
     tp -> awp  = 0;
}


/** Keeps the flame looping and plays its local sound while player one is close. */
void ObjectFirePotExec(task *tp)
{
    taskwk *tw = tp->twp;
    if (!CheckRangeOut(tp)) {
        NJS_POINT3 position;
        NJS_OBJECT *object = (NJS_OBJECT *)tp->awp;
        if (EitherPlayerWithinSphere(&object->pos,
            10.0f + 70.58f * ((1.0f + tp->twp->scl.x > 1.0f + tp->twp->scl.y) ?
                1.0f + tp->twp->scl.x : 1.0f + tp->twp->scl.y)))
            tw->flag |= 0x100;
        else tw->flag &= ~0x100;
        CCL_Entry(tp);
        position = tw->pos;
        position.y += 8.0f * (1.0f + tp->twp->scl.y);
        if (njDistanceP2P(&playertwp[0]->pos, &position) < pyramid_cave_2p_pot_wall_geometry_float_value)
            SE_CallV2_Timer(5, tp, 1, (s16)pyramid_cave_2p_pot_wall_geometry_signed_word, 15, &position);
        if (++tp->work.l >= 16) tp->work.l = 0;
    }
}

void ObjectFirePotDisp(task *tp)
{
    taskwk *tw = tp->twp;
    NJS_VECTOR scale;
    scale.x = scale.z = 1.0f + tw->scl.x;
    scale.y = 1.0f + tp->twp->scl.y;
    njPushMatrixEx();
    njTranslateEx(&tw->pos);
    njRotateY(0, tw->ang.y);
    njSetTexture(pyramid_cave_2p_pot_wall_geometry_texture_list_table_01[VARIANT(tp)]);
    DrawScaledChunkModel(pyramid_cave_2p_pot_wall_geometry_model_table_01[VARIANT(tp)], &scale);
    njPopMatrixEx();
}

void ObjectFirePotDispDely(task *tp)
{
    s16 material;
    taskwk *tw = tp->twp;
    NJS_VECTOR scale;
    scale.x = scale.z = 1.0f + tw->scl.x;
    scale.y = 1.0f + tp->twp->scl.y;
    material = pyramid_cave_2p_pot_wall_geometry_model_table_02[VARIANT(tp)]->plist[7];
    material = (material & 0xC000) | tp->work.l;
    pyramid_cave_2p_pot_wall_geometry_model_table_02[VARIANT(tp)]->plist[7] = material;
    njPushMatrixEx();
    njTranslateEx(&tw->pos);
    njRotateY(0, tw->ang.y);
    njTranslate(0, 0.0f, 58.2466f * (1.0f + tp->twp->scl.y), 0.0f);
    njRotateY(0, pCameraLocations[CurrentCameraNumber]->ang.y - tw->ang.y);
    njDisableFog();
    gjSetFog();
    SaveControl3D();
    OnControl3D(0x8000);
    gjSetChunkBlendFlags(0x900);
    njSetTexture(pyramid_cave_2p_pot_wall_geometry_texture_list_table_02[VARIANT(tp)]);
    DrawScaledChunkModel(pyramid_cave_2p_pot_wall_geometry_model_table_02[VARIANT(tp)], &scale);
    gjSetChunkBlendFlags(0x2500);
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    LoadControl3D();
    njEnableFog();
    gjSetFog();
    njPopMatrixEx();
}
