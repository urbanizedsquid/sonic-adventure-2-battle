


#include "assets/Boss_GolemD/sikake_25_geometry.inc"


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

#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv

#include <OBJECT/chunk_geometry.h>
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[51];
    Uint32 end;
} CnkNormalStream51;
typedef char CheckSize_CnkNormalVertex[(sizeof(CnkNormalVertex) == 24) ? 1 : -1];
typedef char CheckSize_CnkNormalStream51[(sizeof(CnkNormalStream51) == 1236) ? 1 : -1];
extern char boss_golem_sikake_25_text[13];
extern NJS_TEXNAME shared_sikake_25_geometry_texture_names[1];
extern NJS_TEXLIST OpacityChunkTextures;
extern Sint16 shared_sikake_25_geometry_signed_halfwords[540];
extern CnkNormalStream51 shared_sikake_25_geometry_cnk_normal_stream51_records;
extern NJS_CNK_MODEL OpacityChunkModel;

char boss_golem_sikake_25_text[13] __attribute__((aligned(4))) = "sikake_25_64";

NJS_TEXNAME shared_sikake_25_geometry_texture_names[1] = {
#include "assets/boss_bigbogyD/shared_sikake_25_geometry_texture_names.inc"
    { shared_sikake_25_geometry_texture_names_fields_0(boss_golem_sikake_25_text) },
};

NJS_TEXLIST OpacityChunkTextures = {
#include "assets/boss_bigbogyD/OpacityChunkTextures.inc"
    OpacityChunkTextures_fields_0(shared_sikake_25_geometry_texture_names)
};

Sint16 shared_sikake_25_geometry_signed_halfwords[540] = {
ASSET_shared_sikake_25_geometry_signed_halfwords
};

CnkNormalStream51 shared_sikake_25_geometry_cnk_normal_stream51_records = {
ASSET_shared_sikake_25_geometry_cnk_normal_stream51_records
};

NJS_CNK_MODEL OpacityChunkModel = {
#include "assets/boss_bigbogyD/OpacityChunkModel.inc"
    OpacityChunkModel_fields_0((Sint32*)&shared_sikake_25_geometry_cnk_normal_stream51_records, shared_sikake_25_geometry_signed_halfwords)
};




#include "src/STAGE/stg29_tails_vs_eggman_2/assets/opacity_chunk_settings.inc"


#include "assets/stg00D/opacity_chunk_rendering.inc"


#include "common/opacity_chunk.h"




void ReleaseMovableContact(task *);

void OpacityChunkDestroy(task *tp)
{
    ReleaseMovableContact(tp);
    tp->awp = NULL;
}



void OpacityChunkDraw(task *tp)
{
    taskwk *work = tp->twp;
    njSetTexture(&OpacityChunkTextures);
    njPushMatrixEx();
    njTranslateEx(&work->pos);
    njRotateY(0, work->ang.y);
    /* Unordered opacity follows the blended path, as in the Original. */
    if (tp->awp_value >= OpacityChunkOne) {
        njCnkDrawDirectModel(&OpacityChunkModel);
    } else {
        SaveControl3D();
        SaveConstantAttr();
        OffControl3D(0x220);
        OnControl3D(0x810);
        gjSetRenderControlMask(0xFF, 0x800);
        {
            f32 opacity = tp->awp_value;
            constant_material_set(opacity, OpacityChunkOne, OpacityChunkOne, OpacityChunkOne);
        }
        njCnkDrawDirectModel(&OpacityChunkModel);
        LoadConstantAttr();
        LoadControl3D();
    }
    njPopMatrixEx();
}

void OpacityChunkUpdate(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        if (work->scl.x < OpacityChunkOne) CCL_Entry(tp);
    }
}

void OpacityChunkInitialize(task *tp)
{
    taskwk *work = tp->twp;
    if (!CheckRangeOut(tp)) {
        tp->disp = OpacityChunkDraw;
        tp->exec = OpacityChunkUpdate;
        tp->dest = OpacityChunkDestroy;
        tp->awp_value = OpacityChunkOne;
        if (work->scl.x < OpacityChunkOne) CCL_Init(tp, OpacityChunkCollision, 1, 4);
    }
}

const f32 OpacityChunkOne =
ASSET_OpacityChunkOne
;
