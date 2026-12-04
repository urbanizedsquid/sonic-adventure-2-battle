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
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_2;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_6;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_3;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_7;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_4;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_8;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_5;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_6;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_7;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_8;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_9;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_10;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_9;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_11;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_12;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_13;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_14;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_15;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_16;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_17;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_10;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_18;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_19;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_20;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_21;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_22;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_23;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_24;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_25;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_26;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_11;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_27;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_28;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_29;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_30;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_12;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_31;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_32;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_13;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_33;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_14;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_34;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_35;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_36;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_15;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_37;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_38;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_39;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_16;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_40;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_17;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_41;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_18;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_42;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_19;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_43;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_20;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_44;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_45;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_21;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_46;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_22;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_47;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_48;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_49;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_50;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_51;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_52;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_53;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_54;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_55;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_23;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_56;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_57;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_58;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_59;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_24;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_60;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_61;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_62;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_63;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_64;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_65;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_66;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_67;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_25;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_68;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_69;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_70;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_71;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_26;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_72;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_73;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_74;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_75;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_76;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_77;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_78;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_79;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_80;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_27;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_81;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_82;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_83;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_84;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_85;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_28;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_86;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_87;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_88;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_89;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_90;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_91;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_92;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_93;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_29;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_94;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_95;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_96;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_97;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_30;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_98;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_99;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_100;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_101;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_102;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_103;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_104;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_105;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_106;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_107;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_108;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_109;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_110;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_111;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_112;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_113;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_31;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_114;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_115;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_116;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_117;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_118;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_119;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_120;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_121;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_122;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_123;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_124;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_125;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_126;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_32;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_127;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_128;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_129;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_130;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_131;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_132;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_133;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_134;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_135;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_136;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_33;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_137;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_138;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_139;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_140;
extern NJS_TEXLIST wild_canyon_sdk_scene_assets_texture_list;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_141;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_34;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_142;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_143;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_144;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_145;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_146;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_147;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_148;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_149;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_150;
extern NJS_OBJECT wild_canyon_ginja_scene_assets_object_1;
extern NJS_OBJECT wild_canyon_ginja_scene_assets_object_2;
extern NJS_OBJECT wild_canyon_ginja_scene_assets_object_3;
extern NJS_OBJECT wild_canyon_ginja_scene_assets_object_4;
extern NJS_OBJECT wild_canyon_ginja_scene_assets_object_5;
extern NJS_OBJECT wild_canyon_ginja_scene_assets_object_6;
extern NJS_OBJECT wild_canyon_ginja_scene_assets_object_7;
extern NJS_OBJECT wild_canyon_ginja_scene_assets_object_8;
extern NJS_OBJECT wild_canyon_ginja_scene_assets_object_9;
extern NJS_OBJECT wild_canyon_ginja_scene_assets_object_10;
extern NJS_OBJECT wild_canyon_ginja_scene_assets_object_11;
extern NJS_OBJECT wild_canyon_ginja_scene_assets_object_12;
extern NJS_OBJECT wild_canyon_ginja_scene_assets_object_13;
extern NJS_OBJECT wild_canyon_ginja_scene_assets_object_14;
extern NJS_OBJECT wild_canyon_ginja_scene_assets_object_15;
extern NJS_OBJECT wild_canyon_ginja_scene_assets_object_16;
extern NJS_OBJECT wild_canyon_ginja_scene_assets_object_17;
extern OBJ_LANDENTRY wild_canyon_stage_land_table_land_entries[260];
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_35;
extern char wild_canyon_landtx16_label[9];
extern OBJ_LANDTABLE wild_canyon_stage_land_table;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_36;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_37;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_38;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_39;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_40;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_41;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_42;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_43;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_44;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_1;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_45;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_46;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_47;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_48;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_49;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_50;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_51;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_52;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_53;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_54;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_55;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_56;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_2;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_57;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_58;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_59;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_60;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_61;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_62;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_63;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_64;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_65;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_3;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_66;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_67;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_68;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_69;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_70;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_71;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_72;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_73;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_74;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_75;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_76;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_77;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_78;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_79;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_80;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_81;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_82;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_83;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_84;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_85;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_86;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_87;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_88;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_89;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_90;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_91;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_92;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_4;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_93;
extern GJS_OBJECT wild_canyon_ginja_scene_assets_geometry_object_1;
extern NJS_OBJECT wild_canyon_sdk_scene_assets_object_5;

OBJ_LANDENTRY wild_canyon_stage_land_table_land_entries[260] __attribute__((aligned(8))) = {
#include "assets/stg16D/wild_canyon_stage_land_table_land_entries.inc"
    { wild_canyon_stage_land_table_land_entries_fields_0((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_150, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_1((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_149, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_2((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_148, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_3((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_147, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_4((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_146, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_5((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_145, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_6((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_144, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_7((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_143, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_8((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_142, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_9((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_141, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_10((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_140, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_11((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_139, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_12((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_138, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_13((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_137, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_14((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_136, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_15((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_135, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_16((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_134, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_17((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_133, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_18((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_132, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_19((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_131, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_20((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_130, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_21((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_129, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_22((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_128, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_23((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_127, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_24((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_126, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_25((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_125, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_26((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_124, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_27((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_123, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_28((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_122, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_29((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_121, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_30((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_120, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_31((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_119, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_32((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_118, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_33((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_117, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_34((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_116, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_35((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_115, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_36((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_114, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_37((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_113, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_38((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_112, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_39((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_111, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_40((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_110, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_41((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_109, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_42((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_108, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_43((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_107, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_44((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_106, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_45((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_105, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_46((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_104, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_47((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_103, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_48((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_102, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_49((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_101, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_50((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_100, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_51((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_99, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_52((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_98, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_53((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_97, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_54((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_96, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_55((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_95, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_56((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_94, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_57((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_93, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_58((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_92, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_59((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_91, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_60((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_90, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_61((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_89, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_62((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_88, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_63((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_87, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_64((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_86, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_65((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_85, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_66((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_84, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_67((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_83, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_68((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_82, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_69((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_81, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_70((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_80, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_71((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_79, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_72((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_78, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_73((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_77, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_74((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_76, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_75((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_75, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_76((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_74, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_77((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_73, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_78((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_72, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_79((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_71, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_80((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_70, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_81((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_69, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_82((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_68, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_83((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_67, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_84((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_66, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_85((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_65, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_86((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_64, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_87((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_63, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_88((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_62, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_89((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_61, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_90((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_60, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_91((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_59, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_92((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_58, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_93((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_57, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_94((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_56, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_95((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_55, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_96((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_54, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_97((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_53, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_98((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_52, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_99((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_51, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_100((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_50, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_101((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_49, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_102((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_48, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_103((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_47, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_104((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_46, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_105((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_45, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_106((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_44, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_107((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_43, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_108((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_42, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_109((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_41, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_110((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_40, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_111((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_39, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_112((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_38, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_113((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_37, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_114((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_36, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_115((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_35, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_116((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_34, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_117((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_33, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_118((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_32, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_119((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_31, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_120((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_30, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_121((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_29, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_122((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_28, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_123((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_27, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_124((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_26, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_125((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_25, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_126((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_24, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_127((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_23, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_128((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_22, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_129((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_21, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_130((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_20, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_131((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_19, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_132((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_18, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_133((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_17, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_134((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_16, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_135((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_15, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_136((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_14, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_137((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_13, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_138((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_12, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_139((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_11, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_140((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_10, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_141((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_9, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_142((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_8, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_143((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_7, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_144((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_6, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_145((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_5, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_146((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_4, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_147((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_3, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_148((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_2, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_149((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_geometry_object_1, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_150((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_1, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_151((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_2, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_152((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_3, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_153((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_object_1, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_154((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_object_2, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_155((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_object_3, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_156((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_4, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_157((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_object_4, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_158((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_5, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_159((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_6, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_160((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_7, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_161((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_8, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_162((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_9, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_163((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_10, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_164((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_11, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_165((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_12, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_166((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_13, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_167((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_14, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_168((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_15, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_169((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_16, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_170((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_17, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_171((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_18, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_172((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_19, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_173((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_20, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_174((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_21, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_175((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_22, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_176((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_23, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_177((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_24, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_178((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_25, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_179((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_26, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_180((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_27, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_181((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_28, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_182((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_29, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_183((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_30, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_184((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_31, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_185((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_32, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_186((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_33, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_187((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_34, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_188((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_35, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_189((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_36, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_190((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_37, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_191((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_38, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_192((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_39, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_193((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_40, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_194((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_41, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_195((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_42, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_196((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_43, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_197((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_44, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_198((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_45, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_199((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_46, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_200((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_47, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_201((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_48, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_202((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_49, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_203((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_object_5, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_204((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_object_6, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_205((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_object_7, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_206((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_50, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_207((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_object_8, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_208((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_object_9, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_209((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_object_10, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_210((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_51, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_211((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_52, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_212((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_object_11, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_213((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_object_12, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_214((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_object_13, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_215((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_53, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_216((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_object_14, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_217((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_54, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_218((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_55, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_219((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_56, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_220((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_57, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_221((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_58, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_222((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_59, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_223((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_60, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_224((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_61, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_225((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_62, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_226((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_63, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_227((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_64, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_228((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_65, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_229((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_66, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_230((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_67, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_231((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_68, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_232((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_69, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_233((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_70, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_234((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_71, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_235((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_72, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_236((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_73, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_237((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_74, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_238((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_75, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_239((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_76, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_240((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_77, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_241((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_78, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_242((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_79, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_243((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_80, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_244((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_81, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_245((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_82, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_246((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_83, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_247((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_object_15, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_248((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_object_16, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_249((ANY_OBJECT*)&wild_canyon_ginja_scene_assets_object_17, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_250((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_84, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_251((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_85, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_252((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_86, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_253((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_87, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_254((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_88, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_255((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_89, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_256((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_90, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_257((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_91, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_258((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_92, NULL) },
    { wild_canyon_stage_land_table_land_entries_fields_259((ANY_OBJECT*)&wild_canyon_sdk_scene_assets_object_93, NULL) },
};

char wild_canyon_landtx16_label[9] __attribute__((aligned(4))) = "landtx16";

OBJ_LANDTABLE wild_canyon_stage_land_table = {
#include "assets/stg16D/wild_canyon_stage_land_table.inc"
    wild_canyon_stage_land_table_fields_0(wild_canyon_stage_land_table_land_entries, NULL, wild_canyon_landtx16_label, &wild_canyon_sdk_scene_assets_texture_list)
};
