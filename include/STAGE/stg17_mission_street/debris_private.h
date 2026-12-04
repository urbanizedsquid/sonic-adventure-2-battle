#ifndef STAGE17_DEBRIS_PRIVATE_H
#define STAGE17_DEBRIS_PRIVATE_H
#include <common/radial_debris_piece.h>

#define DebrisCreateChunkFragmentWithFlags SpawnCachedFragments
#define DebrisCreateFragmentGroup CreateSandDebris
#define DrawGinjaModelWithVertexColor CaptureDrawTintedModel
#define debrisFragmentEffectTask mission_street_ef_crash3d_task
#define debrisFragmentList mission_street_ef_crash3d_word_state
#define debrisFragmentBaseLifetime mission_street_bombfire_model_signed_words
#define debrisFragmentLifetimeVariation mission_street_debris_fragment_lifetime_variation
#define debrisFragmentEffectTaskName mission_street_ef_crash3_dexec_label
#define debrisFragmentAxisMap mission_street_bombfire_model_debris_axis_order
#define debrisFragmentDrag mission_street_debris_fragment_drag
#define debrisFragmentGravity mission_street_debris_fragment_gravity
/* MWCC retains the first declaration for sizeof: provide the real extent first. */
extern char mission_street_ef_crash3_dexec_label[14];
#include <common/ef_crash3d_flags.h>
#include <include/STAGE/stg17_mission_street/debris_api.h>


#define STG17_DEBRIS_CHECK(name, condition) typedef char Stg17Debris_##name[(condition)?1:-1]
STG17_DEBRIS_CHECK(vector_v, offsetof(DebrisFragmentVector,v)==0);
STG17_DEBRIS_CHECK(vector_components, offsetof(DebrisFragmentVector,component)==0 && sizeof(((DebrisFragmentVector *)0)->component)==12);
STG17_DEBRIS_CHECK(task_work, offsetof(task,twp)==0x34);
STG17_DEBRIS_CHECK(piece_texture, offsetof(ExplosionPiece_t,tex)==0);
STG17_DEBRIS_CHECK(contact_normal_array, offsetof(DebrisRegionContact,normalComponents)==4 && sizeof(((DebrisRegionContact *)0)->normalComponents)==12);
STG17_DEBRIS_CHECK(axis_row, sizeof(DebrisAxisPermutation)==12);
STG17_DEBRIS_CHECK(bound_arrays, sizeof(mission_street_bombfire_model_debris_axis_order)==72 && sizeof(mission_street_ef_crash3_dexec_label)==14);
#undef STG17_DEBRIS_CHECK
#endif
