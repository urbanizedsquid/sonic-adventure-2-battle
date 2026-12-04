#include "OBJECT/chunk_geometry.h"

#include "common/switch_control_registry.h"

extern NJS_TEXLIST RocketThrustTextureList;
extern NJS_TEXLIST switch_movable_texture_list_01;
extern NJS_TEXLIST switch_movable_texture_list_02;
extern NJS_TEXLIST switch_movable_texture_list_03;
extern NJS_TEXLIST switch_movable_texture_list_04;
#include <MAIN/particle_textures_api.h>

NJS_TEXLIST * MeteorHerdMovableSwitchControlRegistryTextureListPointers[7] = {
    &switch_movable_texture_list_01,
    &switch_movable_texture_list_02,
    &switch_movable_texture_list_04,
    &switch_movable_texture_list_03,
    &al_fast_animated_particle_textures,
    &RocketThrustTextureList,
    0,
};

SWITCH_CONTROL_SLOT switch_movable_control_slots[16] = {
    { 0xFFFFFFFFu, NULL },
    { 0xFFFFFFFFu, NULL },
    { 0xFFFFFFFFu, NULL },
    { 0xFFFFFFFFu, NULL },
    { 0xFFFFFFFFu, NULL },
    { 0xFFFFFFFFu, NULL },
    { 0xFFFFFFFFu, NULL },
    { 0xFFFFFFFFu, NULL },
    { 0xFFFFFFFFu, NULL },
    { 0xFFFFFFFFu, NULL },
    { 0xFFFFFFFFu, NULL },
    { 0xFFFFFFFFu, NULL },
    { 0xFFFFFFFFu, NULL },
    { 0xFFFFFFFFu, NULL },
    { 0xFFFFFFFFu, NULL },
    { 0xFFFFFFFFu, NULL },
};
