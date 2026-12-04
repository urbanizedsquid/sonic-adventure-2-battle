#ifndef COMMON_POINT_FIELD_H
#define COMMON_POINT_FIELD_H
#include <sa2b_types.h>
#include <samt/sonic/task.h>
#include <samt/sonic/player.h>
#include <samt/shinobi/sg_maloc.h>
#include <samt/ninja/njmatrix.h>
#include <samt/ninja/njtexture.h>
#include <MAIN/particle_rectangle_api.h>
#include <stddef.h>
#include <stdlib.h>

typedef struct RisingPointField {
    NJS_POINT3 *points;
    s32 count;
    task **owner;
    void *secondaryBuffer;
} RisingPointField;
size_assert(RisingPointField, 16);
static_assert(offsetof(RisingPointField, points) == 0);
static_assert(offsetof(RisingPointField, count) == 4);
static_assert(offsetof(RisingPointField, owner) == 8);
static_assert(offsetof(RisingPointField, secondaryBuffer) == 12);
#define POINT_FIELD(tp) ((RisingPointField *)(tp)->mwp)

task *CreateRisingPointField(task *parent, s32 player, s32 count, task **owner);
void MizugomiRandomizePoint(NJS_POINT3 *point, f32 height, f32 radius);
void MizugomiUpdatePoints(task *tp);
void DrawPointField(task *tp);
void MizugomiDestroy(task *tp);
int MizugomiIsFieldActive(void *object);
void GolemPolarPosition(int angle, f32 radius, f32 *x, f32 *z);
void njDisableFog(void);
void njEnableFog(void);
void gjSetFog(void);
extern NJS_TEXLIST dry_lagoon_2p_point_field_settings_texture_list;
extern f32 dry_lagoon_2p_rising_point_quad_size;
extern f32 dry_lagoon_2p_rising_point_rise_speed_range;
extern f32 dry_lagoon_2p_rising_point_base_rise_speed;
extern f32 dry_lagoon_2p_rising_point_recycle_probability_above_height;
extern f32 dry_lagoon_2p_rising_point_maximum_height_above_recycle_threshold;
extern u32 dry_lagoon_2p_point_field_settings_unsigned_word;
#endif
