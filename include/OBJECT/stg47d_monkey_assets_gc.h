#ifndef STG47D_MONKEY_ASSETS_GC_H
#define STG47D_MONKEY_ASSETS_GC_H
#include <samt/core.h>
#include <samt/ninja/njmotion.h>
#include <samt/sonic/c_colli/ccl_info.h>
#include <OBJECT/enemy_motion_entry_gc.h>
#include <stddef.h>

/* One declaration contract for the defining data TU and its selected reader.
 * The breakup list contains model pointers. Its final null entry terminates
 * fn_80016D10's four-byte pointer walk in the Original. */
extern CCL_INFO short_pyramid_2p_monkey_model_motion_collision_shapes[2];
extern NJS_CNK_MODEL *short_pyramid_2p_monkey_model_motion_model_table[16];
extern GC_GolemMotionEntry short_pyramid_2p_monkey_model_motion_gc_golem_motion_entry_values[9];
extern NJS_MOTION short_pyramid_2p_monkey_model_motion_motion_04;
extern NJS_MOTION short_pyramid_2p_monkey_model_motion_motion_08;
extern NJS_MOTION short_pyramid_2p_monkey_model_motion_motion_06;
extern NJS_MOTION short_pyramid_2p_monkey_model_motion_motion_10;
extern NJS_CNK_MODEL short_pyramid_2p_monkey_model_geometry_01_model;
extern NJS_CNK_MODEL short_pyramid_2p_monkey_model_geometry_02_model;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_02;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_03;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_04;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_05;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_06;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_07;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_08;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_09;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_10;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_11;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_12;
extern NJS_CNK_MODEL saru_chunk_model_table_slot_13;
extern NJS_CNK_MODEL short_pyramid_2p_monkey_model_motion_model;

typedef char monkey_sdk_model24[sizeof(NJS_CNK_MODEL)==24?1:-1];
typedef char monkey_sdk_info48[sizeof(CCL_INFO)==48?1:-1];
typedef char monkey_sdk_motion12[sizeof(NJS_MOTION)==12?1:-1];
typedef char monkey_sdk_entry16[sizeof(GC_GolemMotionEntry)==16?1:-1];
typedef char monkey_sdk_entry_motion0[offsetof(GC_GolemMotionEntry,motion)==0?1:-1];
typedef char monkey_sdk_entry_type4[offsetof(GC_GolemMotionEntry,type)==4?1:-1];
/* unknown06/08/0C preserve the existing shared record; all90 bytes uncredited. */
#endif
