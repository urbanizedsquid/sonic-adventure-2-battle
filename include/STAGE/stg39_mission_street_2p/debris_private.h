#ifndef STAGE39_DEBRIS_PRIVATE_H
#define STAGE39_DEBRIS_PRIVATE_H
#include <common/radial_debris_piece.h>
#define GetCrashDebrisGravityAxis GetDebrisGravityAxis
#define DebrisCreateChunkFragmentWithFlags SpawnCachedFragments
#define DebrisCreateFragmentGroup CreateSandDebris


#define debrisFragmentEffectTask Mission2pRadialDebrisTaskPointer
#define debrisFragmentList Mission2pRadialDebrisF017FragmentPointer
#define debrisFragmentBaseLifetime mission_street_2p_debris_fragment_base_lifetime
#define debrisFragmentLifetimeVariation mission_street_2p_debris_fragment_lifetime_variation
#define debrisFragmentEffectTaskName EfCrash3DExecTaskName
#define debrisFragmentAxisMap mission_street_2p_debris_fragment_axis_map
#define debrisFragmentDrag mission_street_2p_debris_fragment_drag
#define debrisFragmentGravity mission_street_2p_debris_fragment_gravity
/* MWCC retains the first declaration for sizeof: provide the real extent first. */
extern char EfCrash3DExecTaskName[14];
#include <common/ef_crash3d_flags.h>
#include <include/STAGE/stg39_mission_street_2p/particle_emit_private.h>


#define STG39_DEBRIS_CHECK(name, condition) typedef char Stg39Debris_##name[(condition)?1:-1]
STG39_DEBRIS_CHECK(vector_v, offsetof(DebrisFragmentVector,v)==0);
STG39_DEBRIS_CHECK(vector_components, offsetof(DebrisFragmentVector,component)==0 && sizeof(((DebrisFragmentVector *)0)->component)==12);
STG39_DEBRIS_CHECK(task_work, offsetof(task,twp)==0x34);
STG39_DEBRIS_CHECK(piece_texture, offsetof(ExplosionPiece_t,tex)==0);
STG39_DEBRIS_CHECK(contact_normal_array, offsetof(DebrisRegionContact,normalComponents)==4 && sizeof(((DebrisRegionContact *)0)->normalComponents)==12);
STG39_DEBRIS_CHECK(axis_row, sizeof(DebrisAxisPermutation)==12);
STG39_DEBRIS_CHECK(bound_arrays, sizeof(mission_street_2p_debris_fragment_axis_map)==72 && sizeof(EfCrash3DExecTaskName)==14);
#undef STG39_DEBRIS_CHECK
#endif
