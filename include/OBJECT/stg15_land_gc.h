/* GameCube land ABI: exact existing LandEntry/LandTable tags and member types
 * from direct_dtk_land_model_setup.c. Assets are externally owned.
 * Semantic vocabulary: unknown04 is the direct-display count (-1 here),
 * unknown06 the motion count (0), and loadFlags is mutable load state.
 * The original 74 entries partition into58 display and16 collision records. */
#ifndef STG15_LAND_GC_H
#define STG15_LAND_GC_H
#include <samt/core.h>
#include <samt/ninja/gjmodel.h>
#include <stddef.h>

typedef struct LandEntry {
    NJS_VECTOR center;
    float radius;
    GJS_OBJECT *object;
    void *direct;
    int blockbit;
    int attributes;
} LandEntry;

typedef struct LandTable {
    short count;
    short displayCount;
    short directDisplayCount;
    short motionCount;
    short attributes;
    short loadFlags;
    float clipDistance;
    LandEntry *entries;
    void *motions;
    const char *textureFile;
    NJS_TEXLIST *textures;
} LandTable;

typedef GJS_OBJECT Stg15LandObject;
typedef NJS_TEXLIST Stg15LandTextureList;
typedef LandEntry Stg15LandEntry;
typedef LandTable Stg15LandTable;

#define STG15_LAND_DRAW ((s32)0x80000000U)
extern Stg15LandEntry weapons_bed_2p_stage_land_table_stg15_land_entry_records[74];
extern Stg15LandTable weapons_bed_2p_stage_land_table_stg15_land_table_records;
extern char weapons_bed_2p_bombfire_text_1[9];
extern char weapons_bed_2p_itemp_10ring_label_1[13];
extern char weapons_bed_2p_itemp_1up_label[10];
extern char weapons_bed_2p_itemp_1up2_label[11];
extern char weapons_bed_2p_itemp_1up3_label[11];
extern char weapons_bed_2p_itemp_1up4_label[11];
extern char weapons_bed_2p_itemp_1up5_label[11];

#define STG15_ASSERT(name,test) typedef char name[(test)?1:-1]
STG15_ASSERT(stg15_land_pointer_size,sizeof(void*)==4);
STG15_ASSERT(stg15_land_vector_size,sizeof(NJS_VECTOR)==12);
STG15_ASSERT(stg15_land_entry_size,sizeof(LandEntry)==32);
STG15_ASSERT(stg15_land_table_size,sizeof(LandTable)==32);
STG15_ASSERT(stg15_LandEntry_center,offsetof(LandEntry,center)==0);
STG15_ASSERT(stg15_LandEntry_radius,offsetof(LandEntry,radius)==12);
STG15_ASSERT(stg15_LandEntry_object,offsetof(LandEntry,object)==16);
STG15_ASSERT(stg15_LandEntry_direct,offsetof(LandEntry,direct)==20);
STG15_ASSERT(stg15_LandEntry_blockbit,offsetof(LandEntry,blockbit)==24);
STG15_ASSERT(stg15_LandEntry_attributes,offsetof(LandEntry,attributes)==28);
STG15_ASSERT(stg15_LandTable_count,offsetof(LandTable,count)==0);
STG15_ASSERT(stg15_LandTable_displayCount,offsetof(LandTable,displayCount)==2);
STG15_ASSERT(stg15_LandTable_unknown04,offsetof(LandTable,directDisplayCount)==4);
STG15_ASSERT(stg15_LandTable_unknown06,offsetof(LandTable,motionCount)==6);
STG15_ASSERT(stg15_LandTable_attributes,offsetof(LandTable,attributes)==8);
STG15_ASSERT(stg15_LandTable_loadFlags,offsetof(LandTable,loadFlags)==10);
STG15_ASSERT(stg15_LandTable_clipDistance,offsetof(LandTable,clipDistance)==12);
STG15_ASSERT(stg15_LandTable_entries,offsetof(LandTable,entries)==16);
STG15_ASSERT(stg15_LandTable_motions,offsetof(LandTable,motions)==20);
STG15_ASSERT(stg15_LandTable_textureFile,offsetof(LandTable,textureFile)==24);
STG15_ASSERT(stg15_LandTable_textures,offsetof(LandTable,textures)==28);
#undef STG15_ASSERT
#endif
