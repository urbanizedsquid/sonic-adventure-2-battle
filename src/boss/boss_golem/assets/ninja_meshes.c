#include "assets/Boss_GolemD/ninja_meshes.inc"

#include "OBJECT/chunk_geometry.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njmotion.h"
#include "samt/sonic/land.h"

/* Ninja chunk models, object hierarchies, polygon commands, and vertex streams. */
#define CNK_COLOR32(argb) (((argb)>>16)&65535),((argb)&65535)
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[32];
    Uint32 end;
} CnkNormalStream32;
size_assert(CnkNormalStream32,780);
typedef struct {
    Uint32 header;
    Uint32 range;
    CnkNormalVertex vertices[49];
    Uint32 end;
} CnkNormalStream49;
size_assert(CnkNormalStream49,1188);
extern char Bs0Ml1TextureName[8];
extern char EfBeam00TextureName[10];
extern char EfBeam10TextureName[10];
extern char EfGlLockonTextureName[13];
extern char Emecha1TextureName[8];
extern char Ew22TextureName[5];
extern char Eww06TextureName[6];
extern char GlBobinTextureName[9];
extern char GlBody00TextureName[10];
extern char GlBody01TextureName[10];
extern char GlBody04TextureName[10];
extern char GlBody05TextureName[10];
extern char GlBody06TextureName[10];
extern char GlBody07TextureName[10];
extern char GlFlashTextureName[9];
extern char Golembody00TextureName[12];
extern char Golemface00TextureName[12];
extern char egg_golem_kd_bs1_kabe1_label_1[13];
extern char egg_golem_kd_bs1_kabe2_label_1[13];
extern char egg_golem_kd_bs1_kabe3_label_1[13];
extern char egg_golem_kd_bs1_kabe4_label_1[13];
extern char egg_golem_kd_bs1_kabe7_label_1[13];
extern char KdHbHasira3TextureName[14];
extern char KdHbHasira5TextureName[14];
extern char KdHbKage1TextureName[12];
extern char KdHbSekihi1TextureName[14];
extern char Magicring01TextureName[12];
extern char Magicring02TextureName[12];
extern char egg_golem_nc_kyo_isi01_label_1[13];
extern char Pika01TextureName[7];
extern char Pika02TextureName[7];
extern char Pika03TextureName[7];
extern char Pika04TextureName[7];
extern char Pika05TextureName[7];
extern char Pika06TextureName[7];
extern char Pika07TextureName[7];
extern char Pika08TextureName[7];
extern char Pika09TextureName[7];
extern char Sonicwave01TextureName[12];
extern NJS_TEXNAME egg_golem_ninja_meshes_texture_list_1_names[41];
extern NJS_TEXLIST egg_golem_ninja_meshes_texture_list_1;
extern char GlmBar0TextureName[9];
extern char GlmBar1TextureName[9];
extern char GlmBar2TextureName[9];
extern char GlmBar3TextureName[9];
extern char GlmBar4TextureName[9];
extern char GlmBar5TextureName[9];
extern char GlmBar6TextureName[9];
extern char GlmETextureName[6];
extern char GlmGTextureName[6];
extern char GlmLTextureName[6];
extern char GlmMTextureName[6];
extern char GlmOTextureName[6];
extern NJS_TEXNAME egg_golem_ninja_meshes_texture_list_2_names[12];
extern NJS_TEXLIST egg_golem_ninja_meshes_texture_list_2;
extern NJS_TEXNAME egg_golem_ninja_meshes_texture_list_3_names[5];
extern NJS_TEXLIST egg_golem_ninja_meshes_texture_list_3;
extern Sint16 egg_golem_ninja_meshes_chunk_object_1_model_polygon_list[412];
extern CnkNormalStream49 egg_golem_ninja_meshes_vertex_list_1;
extern NJS_CNK_MODEL egg_golem_ninja_meshes_chunk_object_1_model;
extern NJS_CNK_OBJECT egg_golem_ninja_meshes_chunk_object_1;
extern NJS_TEXNAME egg_golem_ninja_meshes_texture_list_4_names[1];
extern NJS_TEXLIST egg_golem_ninja_meshes_texture_list_4;
extern Sint16 egg_golem_ninja_meshes_chunk_object_2_model_polygon_list[213];
extern CnkNormalStream32 egg_golem_ninja_meshes_vertex_list_2;
extern NJS_CNK_MODEL egg_golem_ninja_meshes_chunk_object_2_model;
extern NJS_CNK_OBJECT egg_golem_ninja_meshes_chunk_object_2;

#include "src/boss/boss_golem/assets/ninja_meshes_data/texture_bindings_and_geometry.inc"

#include "src/boss/boss_golem/assets/ninja_meshes_data/golem_model_float_keys_175.inc"
