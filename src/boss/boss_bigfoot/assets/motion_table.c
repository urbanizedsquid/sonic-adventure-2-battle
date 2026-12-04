#include "assets/boss_bigfootD/motion_table.inc"

#include <include/boss/boss_bigfoot/joint_limits.h>
#include <samt/sonic/motion.h>

extern NJS_MOTION big_foot_ninja_resources_motion_2;
extern NJS_MOTION big_foot_ninja_resources_motion_3;
extern NJS_MOTION big_foot_ninja_resources_motion_4;
extern NJS_MOTION big_foot_ninja_resources_motion_5;
extern NJS_MOTION big_foot_ninja_resources_motion_6;
extern NJS_MOTION big_foot_ninja_resources_motion_7;
extern NJS_MOTION big_foot_opening_motion_descriptor_motion;
extern NJS_MOTION big_foot_ninja_resources_motion_1;

const MOTION_TABLE big_foot_motion_table_motion_table_records[16] = {
#include "assets/boss_bigfootD/big_foot_motion_table_motion_table_records.inc"
    { big_foot_motion_table_motion_table_records_fields_0(&big_foot_ninja_resources_motion_7) },
    { big_foot_motion_table_motion_table_records_fields_1(&big_foot_ninja_resources_motion_7) },
    { big_foot_motion_table_motion_table_records_fields_2(&big_foot_ninja_resources_motion_7) },
    { big_foot_motion_table_motion_table_records_fields_3(&big_foot_ninja_resources_motion_7) },
    { big_foot_motion_table_motion_table_records_fields_4(&big_foot_ninja_resources_motion_3) },
    { big_foot_motion_table_motion_table_records_fields_5(&big_foot_ninja_resources_motion_4) },
    { big_foot_motion_table_motion_table_records_fields_6(&big_foot_ninja_resources_motion_5) },
    { big_foot_motion_table_motion_table_records_fields_7(&big_foot_ninja_resources_motion_6) },
    { big_foot_motion_table_motion_table_records_fields_8(&big_foot_ninja_resources_motion_4) },
    { big_foot_motion_table_motion_table_records_fields_9(&big_foot_ninja_resources_motion_4) },
    { big_foot_motion_table_motion_table_records_fields_10(&big_foot_ninja_resources_motion_5) },
    { big_foot_motion_table_motion_table_records_fields_11(&big_foot_ninja_resources_motion_5) },
    { big_foot_motion_table_motion_table_records_fields_12(&big_foot_ninja_resources_motion_1) },
    { big_foot_motion_table_motion_table_records_fields_13(&big_foot_ninja_resources_motion_2) },
    { big_foot_motion_table_motion_table_records_fields_14(&big_foot_opening_motion_descriptor_motion) },
    { big_foot_motion_table_motion_table_records_fields_15(&big_foot_ninja_resources_motion_7) },
};

const BigfootEffectAngles big_foot_motion_table_bigfoot_effect_angles_records = {
    { 0, 0x20, 0x20 },
    { 0, 0x1400, 0x1800 },
    { 0, -0x1400, -0xC00 },
};

const f32 bigFootFlightAndTrackingRadius =
ASSET_lbl_82_rodata_1E4
;
