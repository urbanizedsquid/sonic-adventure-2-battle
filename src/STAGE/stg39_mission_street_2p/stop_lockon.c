#include "assets/stg39D/stop_lockon.inc"


#include "sa2b_types.h"
#include "samt/sonic/task.h"
int32_t CheckRangeOut(task *tp);
#include "sa2b_types.h"
#include "MAIN/enemy_work_api.h"
#include <samt/core.h>
#include <samt/sonic/task.h>
#include <samt/sonic/c_colli.h>

extern CCL_INFO shared_stop_lockon_collision_shapes_copy[];

extern void EnemyReleaseGroup(task *);
void StopLockonSensorDisp(task *);
void StopLockonSensorDestroy(task *);
void ObjectStopLockOnExec(task *);

void ObjectStopLockOn(task *tp)
{
    taskwk *twp = tp->twp;
    if (!CheckRangeOut(tp)) {
        EnemyAllocWork(tp);
        CCL_Init(tp, shared_stop_lockon_collision_shapes_copy, 1, 2);
        if (!(twp->ang.x & 1)) twp->id = 22;
        else twp->id = 23;
        tp->exec = ObjectStopLockOnExec;
        tp->disp = StopLockonSensorDisp;
        tp->dest = StopLockonSensorDestroy;
    }
}

void StopLockonSensorDisp(task *tp) { }

void StopLockonSensorDestroy(task *tp)
{
    EnemyReleaseGroup( tp );
}


void ObjectStopLockOnExec(task *tp)
{
    if (!CheckRangeOut(tp))
        CCL_Entry(tp);
}



/* Original CCL_Init consumers supply these exact table pointers/counts.
 * The original callee allocates and copies count*48 bytes. Every descriptor
 * member is preserved through the SDK CCL_INFO declaration. */
#include "sa2b_types.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include <stddef.h>
typedef char VerifyCollisionSize[sizeof(CCL_INFO) == 48 ? 1 : -1];
typedef char VerifyCollisionForm[offsetof(CCL_INFO, form) == 1 ? 1 : -1];
typedef char VerifyCollisionAttr[offsetof(CCL_INFO, attr) == 4 ? 1 : -1];
typedef char VerifyCollisionCenter[offsetof(CCL_INFO, center) == 8 ? 1 : -1];
typedef char VerifyCollisionDimension[offsetof(CCL_INFO, a) == 20 ? 1 : -1];
typedef char VerifyCollisionAngles[offsetof(CCL_INFO, angx) == 36 ? 1 : -1];

CCL_INFO shared_stop_lockon_collision_shapes_copy[1] = {
ASSET_shared_stop_lockon_collision_shapes_copy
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
extern char mission_2p_mission_texture_keys_snowp01_name[8];
extern char mission_2p_mission_texture_keys_snowp02_name[8];
extern char mission_2p_mission_texture_keys_snowp03_name[8];

char mission_2p_mission_texture_keys_snowp01_name[8] __attribute__((aligned(4))) = "snowp01";

char mission_2p_mission_texture_keys_snowp02_name[8] __attribute__((aligned(4))) = "snowp02";

char mission_2p_mission_texture_keys_snowp03_name[8] __attribute__((aligned(4))) = "snowp03";
