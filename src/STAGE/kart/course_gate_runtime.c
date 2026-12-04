/** Kart course selection, restart markers and the story race's limousine target. */
#include <sa2b_types.h>

extern s32 cart_race_hud_hidden;
extern s32 cart_race_results_active;

#include "STAGE/kart/cart_track_buffers_gc.h"
#include <STAGE/kart/cart_race_records_gc.h>
#include <MAIN/scene_draw_api.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njmotion.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/game_state.h>
#include <MAIN/texture_list_load_api.h>
#include <STAGE/kart/cart_race_records_gc.h>
#include <samt/ninja/njchunk.h>

/* The child's work slots temporarily borrow the parent's
 * real taskwk/CartWorkGC pointers; actual fn_DD00 clears both before destruction.
 * The casts only transport pointers through existing SDK work slots. */
extern CartRaceStateGC CartRaceStartCartRaceStateGc;
extern CartStageStateGC course_gate_runtime_block_state;
extern char cart_cart_course_gate_cartlimousineexec_name[];
extern NJS_TEXLIST cart_racer_models_texture_list_04;
extern NJS_TEXLIST cart_racer_models_texture_list_05;
extern NJS_CNK_OBJECT cart_racer_models_object_138;
extern NJS_CNK_OBJECT cart_racer_models_object_191;
extern NJS_MOTION cart_racer_models_motion;
extern s32 CartLimousineSignedWordStorage;
extern f32 CartLimousineFloatValue;
extern void njCnkDrawCachedMotion(NJS_CNK_OBJECT *, NJS_MOTION *, f32);
extern void CartLimousineDisplay(task *);
extern void CartLimousineDestroy(task *);
extern void voice_play_priority_2(int);
void CartLimousineExec(task *);

task *CreateCartLimousine(task *parent)
{
    CartWorkGC *data = (CartWorkGC *)parent->mwp;
    task *task = CreateElementalTask(2, 2, CartLimousineExec, cart_cart_course_gate_cartlimousineexec_name);
    NJS_VECTOR position;
    task->disp = CartLimousineDisplay;
    task->dest = CartLimousineDestroy;
    position.x = cart_track_storage_points[data->sectionBC][2].x;
    position.y = parent->twp->pos.y;
    position.z = cart_track_storage_points[data->sectionBC][2].y;
    task->mwp = (motionwk *)parent->twp;
    task->awp = (anywk *)parent->mwp;
    task->twp->scl.x = 2000.0f;
    task->twp->pos = position;
    task->twp->pos.x += task->twp->scl.x;
    if (course_gate_runtime_block_state.course == 1) task->twp->pos.y += 100.0f;
    return task;
}

/** Moves the chase target relative to the player's kart and ends the chase when the gap closes. */
void CartLimousineExec(task *task)
{
    taskwk *work = task->twp;
    CartWorkGC *parent_data = (CartWorkGC *)task->awp;
    if (CartRaceStartCartRaceStateGc.remaining > 0) {
        if (CartLimousineSignedWordStorage != 0) {
            work->pos.x = 100.0f + parent_data->previous.pos.x;
        } else {
            work->scl.x += 7.0f - parent_data->velocity.x;
            if (task->twp->scl.x > 4000.0f) {
                task->twp->scl.x = 4000.0f;
            } else if (task->twp->scl.x < 100.0f) {
                if (CartLimousineSignedWordStorage != 1) {
                    switch (course_gate_runtime_block_state.course) {
                    case 0: voice_play_priority_2(1793);
                    break;
                    case 1: voice_play_priority_2(1800);
                    break;
                    }
                }
                CartLimousineSignedWordStorage = 1;
            }
            work->pos.x = parent_data->previous.pos.x + task->twp->scl.x;
        }
        task->disp = CartLimousineDisplay;
        task->dest = CartLimousineDestroy;
    }
}

void CartLimousineDisplay(task *tp)
{
    taskwk *work = tp->twp;

    njPushMatrixEx();
    njTranslateV(NULL, &work->pos);
    if (course_gate_runtime_block_state.course == 0) {
        njRotateY(NULL, -0x4000);
        njSetTexture(&cart_racer_models_texture_list_04);
        njCnkDrawCachedObject(&cart_racer_models_object_138);
    } else {
        njRotateY(NULL, 0x8000);
        njSetTexture(&cart_racer_models_texture_list_05);
        njCnkDrawCachedMotion(&cart_racer_models_object_191, &cart_racer_models_motion,
                    CartLimousineFloatValue);
        ++CartLimousineFloatValue;
        if (CartLimousineFloatValue >= cart_racer_models_motion.nbFrame - 1) {
            CartLimousineFloatValue = 0.0f;
        }
    }
    njPopMatrixEx();
}

typedef struct CartTextureCoordinate {
    NJS_TEX *target;
    NJS_TEX original;
} CartTextureCoordinate;

typedef struct CartMaterialRecord {
    s32 number;
    u16 *command;
    s32 coordinateCount;
    const CartTextureCoordinate *coordinates;
} CartMaterialRecord;

typedef struct CartModelTextureTable {
    const NJS_CNK_OBJECT *object;
    s32 count;
    const CartMaterialRecord *const *entries;
} CartModelTextureTable;

size_assert(CartTextureCoordinate, 8);
size_assert(CartMaterialRecord, 16);
size_assert(CartModelTextureTable, 12);

extern CartStageStateGC course_gate_runtime_block_state;
extern char cart_cart_course_gate_cartlim_name[];
extern char cart_cart_course_gate_limtails_name[];
extern NJS_TEXLIST cart_racer_models_texture_list_04;
extern NJS_TEXLIST cart_racer_models_texture_list_05;
extern s32 cart_cart_course_gate_signed_word;
extern NJS_VECTOR cart_cart_course_gate_vectors;
extern NJS_ANGLE3 cart_cart_course_gate_rotations;

s32 njReleaseTextureList(NJS_TEXLIST *list);
void CreateCartRaceObjects(void);
void InitCartCamera(s32 player);
void DrawFieldMarkerModel(const NJS_POINT3 *position, const NJS_ANGLE3 *angles, const NJS_VECTOR *scale, s32 index);
void CartRestartObjectDisplay(task *tp);
void CartRestartObjectDestroy(task *tp);
NJS_CNK_OBJECT *SearchCartObjectLinkOwner(s32 sibling, NJS_CNK_OBJECT *root, const NJS_CNK_OBJECT *target);

void CartLimousineDestroy(task *tp)
{
    tp->mwp = NULL;
    tp->awp = NULL;
}

void LoadCartLimousineTextures(void)
{
    if (course_gate_runtime_block_state.course == 0) {
        LoadNamedTextureList(cart_cart_course_gate_cartlim_name, &cart_racer_models_texture_list_04);
    } else {
        LoadNamedTextureList(cart_cart_course_gate_limtails_name, &cart_racer_models_texture_list_05);
    }
}

void FreeCartLimousineTextures(void)
{
    if (course_gate_runtime_block_state.course == 0) {
        njReleaseTextureList(&cart_racer_models_texture_list_04);
    } else {
        njReleaseTextureList(&cart_racer_models_texture_list_05);
    }
}

void CartRestartObjectExecute(task *tp)
{
    if (cart_cart_course_gate_signed_word) {
        CreateCartRaceObjects();
        InitCartCamera(0);
        cart_cart_course_gate_signed_word = 0;
        tp->dest = CartRestartObjectDestroy;
    }
    tp->disp = CartRestartObjectDisplay;
}

void CartRestartObjectDisplay(task *tp)
{
    taskwk *work = tp->twp;

    if (sa2GameState.objectUpdatesSuspended) {
        cart_cart_course_gate_rotations.x += 1820;
        cart_cart_course_gate_rotations.y += 3640;
        cart_cart_course_gate_rotations.z += 5461;
        DrawFieldMarkerModel(&work->pos, &cart_cart_course_gate_rotations, &cart_cart_course_gate_vectors, 0);
    }
}

void CartRestartObjectDestroy(task *tp)
{
    cart_cart_course_gate_signed_word = 1;
}

s32 ReplaceCartMaterialTexture(const CartModelTextureTable *table, const NJS_CNK_OBJECT *object,
                               s32 oldNumber, s32 newNumber)
{
    s32 i;
    s32 count = 0;

    for (; table->object; ++table) {
        if (table->object == object) {
            for (i = 0; i < table->count; ++i) {
                const CartMaterialRecord *entry = table->entries[i];

                if (oldNumber == entry->number) {
                    *entry->command = newNumber + (*entry->command & 0xC000);
                    ++count;
                }
            }
        }
    }
    return count;
}

s32 OffsetCartMaterialUV(const CartModelTextureTable *table, const NJS_CNK_OBJECT *object,
                         s32 number, const NJS_TEX *offset)
{
    const CartTextureCoordinate *coordinates;
    s32 i;
    s32 j;
    s32 count = 0;

    for (; table->object; ++table) {
        if (table->object == object) {
            for (i = 0; i < table->count; ++i) {
                if (number == table->entries[i]->number) {
                    for (j = 0, coordinates = table->entries[i]->coordinates;
                         j < table->entries[i]->coordinateCount; ++j) {
                        const CartTextureCoordinate *coordinate = &coordinates[j];

                        coordinate->target->u = offset->u + coordinate->original.u;
                        coordinate->target->v = offset->v + coordinate->original.v;
                        ++count;
                    }
                }
            }
        }
    }
    return count;
}

NJS_CNK_OBJECT *FindCartObjectLinkOwner(s32 sibling, NJS_CNK_OBJECT *root, const NJS_CNK_OBJECT *target)
{
    if (root == target) {
        return NULL;
    }
    return SearchCartObjectLinkOwner(sibling, root, target);
}

NJS_CNK_OBJECT *SearchCartObjectLinkOwner(s32 sibling, NJS_CNK_OBJECT *root, const NJS_CNK_OBJECT *target)
{
    NJS_CNK_OBJECT *found;

    if (sibling) {
        if (root->sibling == target) {
            return root;
        }
    } else if (root->child == target) {
        return root;
    }

    if (root->child) {
        found = SearchCartObjectLinkOwner(sibling, root->child, target);
        if (found) {
            return found;
        }
    }
    if (root->sibling) {
        found = SearchCartObjectLinkOwner(sibling, root->sibling, target);
        if (found) {
            return found;
        }
    }
    return NULL;
}

#include "assets/CartD/render_constants.inc"

/* Constants loaded by the original renderer. */
const float TrailRenderZero =
ASSET_lbl_81_rodata_4A0
;
const float TrailRenderOne =
ASSET_lbl_81_rodata_4A4
;
const float TrailRenderHalf =
ASSET_lbl_81_rodata_4A8
;
const float TrailAngleUnitsPerDegree =
ASSET_lbl_81_rodata_4AC
;

#include "assets/CartD/course_piece_indices.inc"

#include <STAGE/kart/cart_race_records_gc.h>
#include <include/STAGE/kart/course_sequence.h>
#include <string.h>

extern CartStageStateGC course_gate_runtime_block_state;
extern s8 cartCoursePieceBuffer[512];

void CopyCartCoursePieces(s8 *pieces);
// Fill the piece buffer from a built-in sequence or the downloaded course, then count its entries.
void LoadCartCoursePieceIndices(s32 course)
{
    s32 i;

    course_gate_runtime_block_state.coursePieces = NULL;
    memset(cartCoursePieceBuffer, -1, sizeof(cartCoursePieceBuffer));

    if (course < 5) {
        memcpy(cartCoursePieceBuffer, cartCourseSequences[course].ids, cartCourseSequences[course].count);
    } else {
        CopyCartCoursePieces(cartCoursePieceBuffer);
    }

    course_gate_runtime_block_state.pieceCount = 0;
    for (i = 0; i < sizeof(cartCoursePieceBuffer); ++i) {
        if (cartCoursePieceBuffer[i] == -1)
            break;
        ++course_gate_runtime_block_state.pieceCount;
    }

    course_gate_runtime_block_state.coursePieces = cartCoursePieceBuffer;
}

signed char CartCoursePieceIndicesCharacters_01[321] __attribute__((aligned(4))) = {
ASSET_CartCoursePieceIndicesCharacters_01
};

signed char CartCoursePieceIndicesCharacters_02[369] __attribute__((aligned(4))) = {
ASSET_CartCoursePieceIndicesCharacters_02
};

signed char CartCoursePieceIndicesCharacters_03[88] __attribute__((aligned(4))) = {
ASSET_CartCoursePieceIndicesCharacters_03
};

signed char CartCoursePieceIndicesCharacters_04[112] __attribute__((aligned(4))) = {
ASSET_CartCoursePieceIndicesCharacters_04
};

signed char CartCoursePieceIndicesCharacters_05[123] __attribute__((aligned(4))) = {
ASSET_CartCoursePieceIndicesCharacters_05
};

CartCourseSequence cartCourseSequences[5] = {
#include "assets/CartD/cartCourseSequences.inc"
    { cartCourseSequences_fields_0(CartCoursePieceIndicesCharacters_01) },
    { cartCourseSequences_fields_1(CartCoursePieceIndicesCharacters_02) },
    { cartCourseSequences_fields_2(CartCoursePieceIndicesCharacters_03) },
    { cartCourseSequences_fields_3(CartCoursePieceIndicesCharacters_04) },
    { cartCourseSequences_fields_4(CartCoursePieceIndicesCharacters_05) },
};

#include <common/stage_fog.h>
#include <common/stage_resource_types.h>

extern StageRenderFile *gStageLoadedFiles;







StageRenderFile *gStageLoadedFiles;
task *FogGCManagerTask;
s32 FogGCLock;
f32 FogGCBlendRatio;
GC_FOG_DATA *FogGCNextData;
GC_FOG_DATA *FogGCCurrentData;
task *FogGCExecutorTask;

s8 cartCoursePieceBuffer[512];

s32 CartLimousineSignedWordStorage;
f32 CartLimousineFloatValue;

s32 cart_race_hud_hidden;
s32 cart_race_results_active;
