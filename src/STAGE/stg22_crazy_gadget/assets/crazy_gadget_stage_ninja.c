#include "assets/stg22D/crazy_gadget_stage_ninja.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include <stddef.h>

typedef struct {
    Uint16 type_matId;
    Uint16 nbMesh;
    Sint16 *meshes;
    Uint32 *attrs;
    NJS_VECTOR *normals;
    NJS_COLOR *vertcolor;
    NJS_TEX *vertuv;
} NJS_MESHSET_GC24;
typedef char NJS_MESHSET_GC24Layout[(
    sizeof(NJS_MESHSET_GC24) == 24 &&
    offsetof(NJS_MESHSET_GC24, type_matId) == 0 &&
    offsetof(NJS_MESHSET_GC24, nbMesh) == 2 &&
    offsetof(NJS_MESHSET_GC24, meshes) == 4 &&
    offsetof(NJS_MESHSET_GC24, attrs) == 8 &&
    offsetof(NJS_MESHSET_GC24, normals) == 12 &&
    offsetof(NJS_MESHSET_GC24, vertcolor) == 16 &&
    offsetof(NJS_MESHSET_GC24, vertuv) == 20
) ? 1 : -1];

extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_8[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_28[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_9[1];
extern NJS_POINT3 crazy_gadget_stage_points_13[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_9[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_9;
extern NJS_OBJECT crazy_gadget_stage_objects_9;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_9[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_29[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_10[1];
extern NJS_POINT3 crazy_gadget_stage_points_14[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_10[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_10;
extern NJS_OBJECT crazy_gadget_stage_objects_10;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_10[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_30[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_11[1];
extern NJS_POINT3 crazy_gadget_stage_points_15[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_11[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_11;
extern NJS_OBJECT crazy_gadget_stage_objects_11;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_11[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_31[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_12[1];
extern NJS_POINT3 crazy_gadget_stage_points_16[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_12[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_12;
extern NJS_OBJECT crazy_gadget_stage_objects_12;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_12[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_32[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_13[1];
extern NJS_POINT3 crazy_gadget_stage_points_17[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_13[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_13;
extern NJS_OBJECT crazy_gadget_stage_objects_13;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_13[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_33[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_14[1];
extern NJS_POINT3 crazy_gadget_stage_points_18[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_14[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_14;
extern NJS_OBJECT crazy_gadget_stage_objects_14;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_14[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_34[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_15[1];
extern NJS_POINT3 crazy_gadget_stage_points_19[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_15[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_15;
extern NJS_OBJECT crazy_gadget_stage_objects_15;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_15[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_35[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_16[1];
extern NJS_POINT3 crazy_gadget_stage_points_20[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_16[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_16;
extern NJS_OBJECT crazy_gadget_stage_objects_16;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_16[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_36[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_17[1];
extern NJS_POINT3 crazy_gadget_stage_points_21[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_17[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_17;
extern NJS_OBJECT crazy_gadget_stage_objects_17;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_17[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_37[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_18[1];
extern NJS_POINT3 crazy_gadget_stage_points_22[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_18[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_18;
extern NJS_OBJECT crazy_gadget_stage_objects_18;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_18[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_38[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_19[1];
extern NJS_POINT3 crazy_gadget_stage_points_23[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_19[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_19;
extern NJS_OBJECT crazy_gadget_stage_objects_19;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_19[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_39[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_20[1];
extern NJS_POINT3 crazy_gadget_stage_points_24[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_20[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_20;
extern NJS_OBJECT crazy_gadget_stage_objects_20;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_20[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_40[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_21[1];
extern NJS_POINT3 crazy_gadget_stage_points_25[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_21[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_21;
extern NJS_OBJECT crazy_gadget_stage_objects_21;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_21[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_41[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_22[1];
extern NJS_POINT3 crazy_gadget_stage_points_26[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_22[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_22;
extern NJS_OBJECT crazy_gadget_stage_objects_22;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_22[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_42[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_23[1];
extern NJS_POINT3 crazy_gadget_stage_points_27[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_23[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_23;
extern NJS_OBJECT crazy_gadget_stage_objects_23;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_23[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_43[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_24[1];
extern NJS_POINT3 crazy_gadget_stage_points_28[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_24[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_24;
extern NJS_OBJECT crazy_gadget_stage_objects_24;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_24[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_44[16];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_25[1];
extern NJS_POINT3 crazy_gadget_stage_points_29[8];
extern NJS_VECTOR crazy_gadget_stage_vectors_25[8];
extern NJS_MODEL crazy_gadget_stage_ninja_models_25;
extern NJS_OBJECT crazy_gadget_stage_objects_25;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_25[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_45[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_26[1];
extern NJS_POINT3 crazy_gadget_stage_points_30[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_26[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_26;
extern NJS_OBJECT crazy_gadget_stage_objects_26;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_26[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_46[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_27[1];
extern NJS_POINT3 crazy_gadget_stage_points_31[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_27[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_27;
extern NJS_OBJECT crazy_gadget_stage_objects_27;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_27[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_47[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_28[1];
extern NJS_POINT3 crazy_gadget_stage_points_32[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_28[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_28;
extern NJS_OBJECT crazy_gadget_stage_objects_28;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_28[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_48[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_29[1];
extern NJS_POINT3 crazy_gadget_stage_points_33[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_29[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_29;
extern NJS_OBJECT crazy_gadget_stage_objects_29;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_29[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_49[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_30[1];
extern NJS_POINT3 crazy_gadget_stage_points_34[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_30[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_30;
extern NJS_OBJECT crazy_gadget_stage_objects_30;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_30[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_50[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_31[1];
extern NJS_POINT3 crazy_gadget_stage_points_35[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_31[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_31;
extern NJS_OBJECT crazy_gadget_stage_objects_31;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_31[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_51[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_32[1];
extern NJS_POINT3 crazy_gadget_stage_points_36[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_32[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_32;
extern NJS_OBJECT crazy_gadget_stage_objects_32;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_32[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_52[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_33[1];
extern NJS_POINT3 crazy_gadget_stage_points_37[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_33[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_33;
extern NJS_OBJECT crazy_gadget_stage_objects_33;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_33[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_53[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_34[1];
extern NJS_POINT3 crazy_gadget_stage_points_38[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_34[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_34;
extern NJS_OBJECT crazy_gadget_stage_objects_34;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_34[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_54[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_35[1];
extern NJS_POINT3 crazy_gadget_stage_points_39[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_35[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_35;
extern NJS_OBJECT crazy_gadget_stage_objects_35;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_35[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_55[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_36[1];
extern NJS_POINT3 crazy_gadget_stage_points_40[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_36[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_36;
extern NJS_OBJECT crazy_gadget_stage_objects_36;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_36[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_56[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_37[1];
extern NJS_POINT3 crazy_gadget_stage_points_41[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_37[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_37;
extern NJS_OBJECT crazy_gadget_stage_objects_37;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_37[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_57[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_38[1];
extern NJS_POINT3 crazy_gadget_stage_points_42[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_38[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_38;
extern NJS_OBJECT crazy_gadget_stage_objects_38;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_38[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_58[16];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_39[1];
extern NJS_POINT3 crazy_gadget_stage_points_43[8];
extern NJS_VECTOR crazy_gadget_stage_vectors_39[8];
extern NJS_MODEL crazy_gadget_stage_ninja_models_39;
extern NJS_OBJECT crazy_gadget_stage_objects_39;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_39[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_59[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_40[1];
extern NJS_POINT3 crazy_gadget_stage_points_44[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_40[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_40;
extern NJS_OBJECT crazy_gadget_stage_objects_40;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_40[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_60[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_41[1];
extern NJS_POINT3 crazy_gadget_stage_points_45[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_41[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_41;
extern NJS_OBJECT crazy_gadget_stage_objects_41;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_41[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_61[10];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_42[1];
extern NJS_POINT3 crazy_gadget_stage_points_46[6];
extern NJS_VECTOR crazy_gadget_stage_vectors_42[6];
extern NJS_MODEL crazy_gadget_stage_ninja_models_42;
extern NJS_OBJECT crazy_gadget_stage_objects_42;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_42[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_62[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_43[1];
extern NJS_POINT3 crazy_gadget_stage_points_47[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_43[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_43;
extern NJS_OBJECT crazy_gadget_stage_objects_43;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_43[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_63[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_44[1];
extern NJS_POINT3 crazy_gadget_stage_points_48[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_44[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_44;
extern NJS_OBJECT crazy_gadget_stage_objects_44;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_44[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_64[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_45[1];
extern NJS_POINT3 crazy_gadget_stage_points_49[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_45[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_45;
extern NJS_OBJECT crazy_gadget_stage_objects_45;
extern NJS_MATERIAL crazy_gadget_stage_ninja_materials_45[1];
extern Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_65[6];
extern NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_46[1];
extern NJS_POINT3 crazy_gadget_stage_points_50[4];
extern NJS_VECTOR crazy_gadget_stage_vectors_46[4];
extern NJS_MODEL crazy_gadget_stage_ninja_models_46;
extern NJS_OBJECT crazy_gadget_stage_objects_46;

NJS_MATERIAL crazy_gadget_stage_ninja_materials_8[1] = {
ASSET_crazy_gadget_stage_ninja_materials_8
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_28[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_28
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_9[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_9.inc"
    { crazy_gadget_stage_basic_mesh_sets_9_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_28, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_13[4] = {
ASSET_crazy_gadget_stage_points_13
};

NJS_VECTOR crazy_gadget_stage_vectors_9[4] = {
ASSET_crazy_gadget_stage_vectors_9
};

NJS_MODEL crazy_gadget_stage_ninja_models_9 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_9.inc"
    crazy_gadget_stage_ninja_models_9_fields_0(crazy_gadget_stage_points_13, crazy_gadget_stage_vectors_9, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_9, crazy_gadget_stage_ninja_materials_8)
};

NJS_OBJECT crazy_gadget_stage_objects_9 = {
#include "assets/stg22D/crazy_gadget_stage_objects_9.inc"
    crazy_gadget_stage_objects_9_fields_0(&crazy_gadget_stage_ninja_models_9, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_9[1] = {
ASSET_crazy_gadget_stage_ninja_materials_9
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_29[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_29
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_10[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_10.inc"
    { crazy_gadget_stage_basic_mesh_sets_10_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_29, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_14[4] = {
ASSET_crazy_gadget_stage_points_14
};

NJS_VECTOR crazy_gadget_stage_vectors_10[4] = {
ASSET_crazy_gadget_stage_vectors_10
};

NJS_MODEL crazy_gadget_stage_ninja_models_10 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_10.inc"
    crazy_gadget_stage_ninja_models_10_fields_0(crazy_gadget_stage_points_14, crazy_gadget_stage_vectors_10, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_10, crazy_gadget_stage_ninja_materials_9)
};

NJS_OBJECT crazy_gadget_stage_objects_10 = {
#include "assets/stg22D/crazy_gadget_stage_objects_10.inc"
    crazy_gadget_stage_objects_10_fields_0(&crazy_gadget_stage_ninja_models_10, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_10[1] = {
ASSET_crazy_gadget_stage_ninja_materials_10
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_30[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_30
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_11[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_11.inc"
    { crazy_gadget_stage_basic_mesh_sets_11_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_30, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_15[4] = {
ASSET_crazy_gadget_stage_points_15
};

NJS_VECTOR crazy_gadget_stage_vectors_11[4] = {
ASSET_crazy_gadget_stage_vectors_11
};

NJS_MODEL crazy_gadget_stage_ninja_models_11 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_11.inc"
    crazy_gadget_stage_ninja_models_11_fields_0(crazy_gadget_stage_points_15, crazy_gadget_stage_vectors_11, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_11, crazy_gadget_stage_ninja_materials_10)
};

NJS_OBJECT crazy_gadget_stage_objects_11 = {
#include "assets/stg22D/crazy_gadget_stage_objects_11.inc"
    crazy_gadget_stage_objects_11_fields_0(&crazy_gadget_stage_ninja_models_11, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_11[1] = {
ASSET_crazy_gadget_stage_ninja_materials_11
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_31[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_31
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_12[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_12.inc"
    { crazy_gadget_stage_basic_mesh_sets_12_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_31, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_16[4] = {
ASSET_crazy_gadget_stage_points_16
};

NJS_VECTOR crazy_gadget_stage_vectors_12[4] = {
ASSET_crazy_gadget_stage_vectors_12
};

NJS_MODEL crazy_gadget_stage_ninja_models_12 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_12.inc"
    crazy_gadget_stage_ninja_models_12_fields_0(crazy_gadget_stage_points_16, crazy_gadget_stage_vectors_12, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_12, crazy_gadget_stage_ninja_materials_11)
};

NJS_OBJECT crazy_gadget_stage_objects_12 = {
#include "assets/stg22D/crazy_gadget_stage_objects_12.inc"
    crazy_gadget_stage_objects_12_fields_0(&crazy_gadget_stage_ninja_models_12, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_12[1] = {
ASSET_crazy_gadget_stage_ninja_materials_12
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_32[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_32
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_13[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_13.inc"
    { crazy_gadget_stage_basic_mesh_sets_13_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_32, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_17[4] = {
ASSET_crazy_gadget_stage_points_17
};

NJS_VECTOR crazy_gadget_stage_vectors_13[4] = {
ASSET_crazy_gadget_stage_vectors_13
};

NJS_MODEL crazy_gadget_stage_ninja_models_13 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_13.inc"
    crazy_gadget_stage_ninja_models_13_fields_0(crazy_gadget_stage_points_17, crazy_gadget_stage_vectors_13, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_13, crazy_gadget_stage_ninja_materials_12)
};

NJS_OBJECT crazy_gadget_stage_objects_13 = {
#include "assets/stg22D/crazy_gadget_stage_objects_13.inc"
    crazy_gadget_stage_objects_13_fields_0(&crazy_gadget_stage_ninja_models_13, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_13[1] = {
ASSET_crazy_gadget_stage_ninja_materials_13
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_33[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_33
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_14[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_14.inc"
    { crazy_gadget_stage_basic_mesh_sets_14_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_33, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_18[4] = {
ASSET_crazy_gadget_stage_points_18
};

NJS_VECTOR crazy_gadget_stage_vectors_14[4] = {
ASSET_crazy_gadget_stage_vectors_14
};

NJS_MODEL crazy_gadget_stage_ninja_models_14 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_14.inc"
    crazy_gadget_stage_ninja_models_14_fields_0(crazy_gadget_stage_points_18, crazy_gadget_stage_vectors_14, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_14, crazy_gadget_stage_ninja_materials_13)
};

NJS_OBJECT crazy_gadget_stage_objects_14 = {
#include "assets/stg22D/crazy_gadget_stage_objects_14.inc"
    crazy_gadget_stage_objects_14_fields_0(&crazy_gadget_stage_ninja_models_14, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_14[1] = {
ASSET_crazy_gadget_stage_ninja_materials_14
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_34[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_34
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_15[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_15.inc"
    { crazy_gadget_stage_basic_mesh_sets_15_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_34, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_19[4] = {
ASSET_crazy_gadget_stage_points_19
};

NJS_VECTOR crazy_gadget_stage_vectors_15[4] = {
ASSET_crazy_gadget_stage_vectors_15
};

NJS_MODEL crazy_gadget_stage_ninja_models_15 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_15.inc"
    crazy_gadget_stage_ninja_models_15_fields_0(crazy_gadget_stage_points_19, crazy_gadget_stage_vectors_15, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_15, crazy_gadget_stage_ninja_materials_14)
};

NJS_OBJECT crazy_gadget_stage_objects_15 = {
#include "assets/stg22D/crazy_gadget_stage_objects_15.inc"
    crazy_gadget_stage_objects_15_fields_0(&crazy_gadget_stage_ninja_models_15, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_15[1] = {
ASSET_crazy_gadget_stage_ninja_materials_15
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_35[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_35
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_16[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_16.inc"
    { crazy_gadget_stage_basic_mesh_sets_16_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_35, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_20[4] = {
ASSET_crazy_gadget_stage_points_20
};

NJS_VECTOR crazy_gadget_stage_vectors_16[4] = {
ASSET_crazy_gadget_stage_vectors_16
};

NJS_MODEL crazy_gadget_stage_ninja_models_16 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_16.inc"
    crazy_gadget_stage_ninja_models_16_fields_0(crazy_gadget_stage_points_20, crazy_gadget_stage_vectors_16, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_16, crazy_gadget_stage_ninja_materials_15)
};

NJS_OBJECT crazy_gadget_stage_objects_16 = {
#include "assets/stg22D/crazy_gadget_stage_objects_16.inc"
    crazy_gadget_stage_objects_16_fields_0(&crazy_gadget_stage_ninja_models_16, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_16[1] = {
ASSET_crazy_gadget_stage_ninja_materials_16
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_36[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_36
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_17[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_17.inc"
    { crazy_gadget_stage_basic_mesh_sets_17_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_36, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_21[4] = {
ASSET_crazy_gadget_stage_points_21
};

NJS_VECTOR crazy_gadget_stage_vectors_17[4] = {
ASSET_crazy_gadget_stage_vectors_17
};

NJS_MODEL crazy_gadget_stage_ninja_models_17 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_17.inc"
    crazy_gadget_stage_ninja_models_17_fields_0(crazy_gadget_stage_points_21, crazy_gadget_stage_vectors_17, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_17, crazy_gadget_stage_ninja_materials_16)
};

NJS_OBJECT crazy_gadget_stage_objects_17 = {
#include "assets/stg22D/crazy_gadget_stage_objects_17.inc"
    crazy_gadget_stage_objects_17_fields_0(&crazy_gadget_stage_ninja_models_17, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_17[1] = {
ASSET_crazy_gadget_stage_ninja_materials_17
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_37[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_37
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_18[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_18.inc"
    { crazy_gadget_stage_basic_mesh_sets_18_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_37, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_22[4] = {
ASSET_crazy_gadget_stage_points_22
};

NJS_VECTOR crazy_gadget_stage_vectors_18[4] = {
ASSET_crazy_gadget_stage_vectors_18
};

NJS_MODEL crazy_gadget_stage_ninja_models_18 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_18.inc"
    crazy_gadget_stage_ninja_models_18_fields_0(crazy_gadget_stage_points_22, crazy_gadget_stage_vectors_18, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_18, crazy_gadget_stage_ninja_materials_17)
};

NJS_OBJECT crazy_gadget_stage_objects_18 = {
#include "assets/stg22D/crazy_gadget_stage_objects_18.inc"
    crazy_gadget_stage_objects_18_fields_0(&crazy_gadget_stage_ninja_models_18, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_18[1] = {
ASSET_crazy_gadget_stage_ninja_materials_18
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_38[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_38
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_19[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_19.inc"
    { crazy_gadget_stage_basic_mesh_sets_19_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_38, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_23[4] = {
ASSET_crazy_gadget_stage_points_23
};

NJS_VECTOR crazy_gadget_stage_vectors_19[4] = {
ASSET_crazy_gadget_stage_vectors_19
};

NJS_MODEL crazy_gadget_stage_ninja_models_19 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_19.inc"
    crazy_gadget_stage_ninja_models_19_fields_0(crazy_gadget_stage_points_23, crazy_gadget_stage_vectors_19, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_19, crazy_gadget_stage_ninja_materials_18)
};

NJS_OBJECT crazy_gadget_stage_objects_19 = {
#include "assets/stg22D/crazy_gadget_stage_objects_19.inc"
    crazy_gadget_stage_objects_19_fields_0(&crazy_gadget_stage_ninja_models_19, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_19[1] = {
ASSET_crazy_gadget_stage_ninja_materials_19
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_39[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_39
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_20[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_20.inc"
    { crazy_gadget_stage_basic_mesh_sets_20_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_39, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_24[4] = {
ASSET_crazy_gadget_stage_points_24
};

NJS_VECTOR crazy_gadget_stage_vectors_20[4] = {
ASSET_crazy_gadget_stage_vectors_20
};

NJS_MODEL crazy_gadget_stage_ninja_models_20 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_20.inc"
    crazy_gadget_stage_ninja_models_20_fields_0(crazy_gadget_stage_points_24, crazy_gadget_stage_vectors_20, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_20, crazy_gadget_stage_ninja_materials_19)
};

NJS_OBJECT crazy_gadget_stage_objects_20 = {
#include "assets/stg22D/crazy_gadget_stage_objects_20.inc"
    crazy_gadget_stage_objects_20_fields_0(&crazy_gadget_stage_ninja_models_20, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_20[1] = {
ASSET_crazy_gadget_stage_ninja_materials_20
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_40[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_40
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_21[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_21.inc"
    { crazy_gadget_stage_basic_mesh_sets_21_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_40, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_25[4] = {
ASSET_crazy_gadget_stage_points_25
};

NJS_VECTOR crazy_gadget_stage_vectors_21[4] = {
ASSET_crazy_gadget_stage_vectors_21
};

NJS_MODEL crazy_gadget_stage_ninja_models_21 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_21.inc"
    crazy_gadget_stage_ninja_models_21_fields_0(crazy_gadget_stage_points_25, crazy_gadget_stage_vectors_21, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_21, crazy_gadget_stage_ninja_materials_20)
};

NJS_OBJECT crazy_gadget_stage_objects_21 = {
#include "assets/stg22D/crazy_gadget_stage_objects_21.inc"
    crazy_gadget_stage_objects_21_fields_0(&crazy_gadget_stage_ninja_models_21, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_21[1] = {
ASSET_crazy_gadget_stage_ninja_materials_21
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_41[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_41
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_22[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_22.inc"
    { crazy_gadget_stage_basic_mesh_sets_22_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_41, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_26[4] = {
ASSET_crazy_gadget_stage_points_26
};

NJS_VECTOR crazy_gadget_stage_vectors_22[4] = {
ASSET_crazy_gadget_stage_vectors_22
};

NJS_MODEL crazy_gadget_stage_ninja_models_22 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_22.inc"
    crazy_gadget_stage_ninja_models_22_fields_0(crazy_gadget_stage_points_26, crazy_gadget_stage_vectors_22, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_22, crazy_gadget_stage_ninja_materials_21)
};

NJS_OBJECT crazy_gadget_stage_objects_22 = {
#include "assets/stg22D/crazy_gadget_stage_objects_22.inc"
    crazy_gadget_stage_objects_22_fields_0(&crazy_gadget_stage_ninja_models_22, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_22[1] = {
ASSET_crazy_gadget_stage_ninja_materials_22
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_42[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_42
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_23[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_23.inc"
    { crazy_gadget_stage_basic_mesh_sets_23_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_42, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_27[4] = {
ASSET_crazy_gadget_stage_points_27
};

NJS_VECTOR crazy_gadget_stage_vectors_23[4] = {
ASSET_crazy_gadget_stage_vectors_23
};

NJS_MODEL crazy_gadget_stage_ninja_models_23 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_23.inc"
    crazy_gadget_stage_ninja_models_23_fields_0(crazy_gadget_stage_points_27, crazy_gadget_stage_vectors_23, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_23, crazy_gadget_stage_ninja_materials_22)
};

NJS_OBJECT crazy_gadget_stage_objects_23 = {
#include "assets/stg22D/crazy_gadget_stage_objects_23.inc"
    crazy_gadget_stage_objects_23_fields_0(&crazy_gadget_stage_ninja_models_23, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_23[1] = {
ASSET_crazy_gadget_stage_ninja_materials_23
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_43[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_43
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_24[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_24.inc"
    { crazy_gadget_stage_basic_mesh_sets_24_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_43, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_28[4] = {
ASSET_crazy_gadget_stage_points_28
};

NJS_VECTOR crazy_gadget_stage_vectors_24[4] = {
ASSET_crazy_gadget_stage_vectors_24
};

NJS_MODEL crazy_gadget_stage_ninja_models_24 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_24.inc"
    crazy_gadget_stage_ninja_models_24_fields_0(crazy_gadget_stage_points_28, crazy_gadget_stage_vectors_24, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_24, crazy_gadget_stage_ninja_materials_23)
};

NJS_OBJECT crazy_gadget_stage_objects_24 = {
#include "assets/stg22D/crazy_gadget_stage_objects_24.inc"
    crazy_gadget_stage_objects_24_fields_0(&crazy_gadget_stage_ninja_models_24, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_24[1] = {
ASSET_crazy_gadget_stage_ninja_materials_24
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_44[16] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_44
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_25[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_25.inc"
    { crazy_gadget_stage_basic_mesh_sets_25_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_44, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_29[8] = {
ASSET_crazy_gadget_stage_points_29
};

NJS_VECTOR crazy_gadget_stage_vectors_25[8] = {
ASSET_crazy_gadget_stage_vectors_25
};

NJS_MODEL crazy_gadget_stage_ninja_models_25 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_25.inc"
    crazy_gadget_stage_ninja_models_25_fields_0(crazy_gadget_stage_points_29, crazy_gadget_stage_vectors_25, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_25, crazy_gadget_stage_ninja_materials_24)
};

NJS_OBJECT crazy_gadget_stage_objects_25 = {
#include "assets/stg22D/crazy_gadget_stage_objects_25.inc"
    crazy_gadget_stage_objects_25_fields_0(&crazy_gadget_stage_ninja_models_25, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_25[1] = {
ASSET_crazy_gadget_stage_ninja_materials_25
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_45[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_45
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_26[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_26.inc"
    { crazy_gadget_stage_basic_mesh_sets_26_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_45, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_30[4] = {
ASSET_crazy_gadget_stage_points_30
};

NJS_VECTOR crazy_gadget_stage_vectors_26[4] = {
ASSET_crazy_gadget_stage_vectors_26
};

NJS_MODEL crazy_gadget_stage_ninja_models_26 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_26.inc"
    crazy_gadget_stage_ninja_models_26_fields_0(crazy_gadget_stage_points_30, crazy_gadget_stage_vectors_26, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_26, crazy_gadget_stage_ninja_materials_25)
};

NJS_OBJECT crazy_gadget_stage_objects_26 = {
#include "assets/stg22D/crazy_gadget_stage_objects_26.inc"
    crazy_gadget_stage_objects_26_fields_0(&crazy_gadget_stage_ninja_models_26, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_26[1] = {
ASSET_crazy_gadget_stage_ninja_materials_26
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_46[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_46
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_27[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_27.inc"
    { crazy_gadget_stage_basic_mesh_sets_27_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_46, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_31[4] = {
ASSET_crazy_gadget_stage_points_31
};

NJS_VECTOR crazy_gadget_stage_vectors_27[4] = {
ASSET_crazy_gadget_stage_vectors_27
};

NJS_MODEL crazy_gadget_stage_ninja_models_27 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_27.inc"
    crazy_gadget_stage_ninja_models_27_fields_0(crazy_gadget_stage_points_31, crazy_gadget_stage_vectors_27, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_27, crazy_gadget_stage_ninja_materials_26)
};

NJS_OBJECT crazy_gadget_stage_objects_27 = {
#include "assets/stg22D/crazy_gadget_stage_objects_27.inc"
    crazy_gadget_stage_objects_27_fields_0(&crazy_gadget_stage_ninja_models_27, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_27[1] = {
ASSET_crazy_gadget_stage_ninja_materials_27
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_47[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_47
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_28[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_28.inc"
    { crazy_gadget_stage_basic_mesh_sets_28_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_47, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_32[4] = {
ASSET_crazy_gadget_stage_points_32
};

NJS_VECTOR crazy_gadget_stage_vectors_28[4] = {
ASSET_crazy_gadget_stage_vectors_28
};

NJS_MODEL crazy_gadget_stage_ninja_models_28 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_28.inc"
    crazy_gadget_stage_ninja_models_28_fields_0(crazy_gadget_stage_points_32, crazy_gadget_stage_vectors_28, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_28, crazy_gadget_stage_ninja_materials_27)
};

NJS_OBJECT crazy_gadget_stage_objects_28 = {
#include "assets/stg22D/crazy_gadget_stage_objects_28.inc"
    crazy_gadget_stage_objects_28_fields_0(&crazy_gadget_stage_ninja_models_28, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_28[1] = {
ASSET_crazy_gadget_stage_ninja_materials_28
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_48[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_48
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_29[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_29.inc"
    { crazy_gadget_stage_basic_mesh_sets_29_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_48, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_33[4] = {
ASSET_crazy_gadget_stage_points_33
};

NJS_VECTOR crazy_gadget_stage_vectors_29[4] = {
ASSET_crazy_gadget_stage_vectors_29
};

NJS_MODEL crazy_gadget_stage_ninja_models_29 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_29.inc"
    crazy_gadget_stage_ninja_models_29_fields_0(crazy_gadget_stage_points_33, crazy_gadget_stage_vectors_29, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_29, crazy_gadget_stage_ninja_materials_28)
};

NJS_OBJECT crazy_gadget_stage_objects_29 = {
#include "assets/stg22D/crazy_gadget_stage_objects_29.inc"
    crazy_gadget_stage_objects_29_fields_0(&crazy_gadget_stage_ninja_models_29, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_29[1] = {
ASSET_crazy_gadget_stage_ninja_materials_29
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_49[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_49
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_30[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_30.inc"
    { crazy_gadget_stage_basic_mesh_sets_30_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_49, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_34[4] = {
ASSET_crazy_gadget_stage_points_34
};

NJS_VECTOR crazy_gadget_stage_vectors_30[4] = {
ASSET_crazy_gadget_stage_vectors_30
};

NJS_MODEL crazy_gadget_stage_ninja_models_30 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_30.inc"
    crazy_gadget_stage_ninja_models_30_fields_0(crazy_gadget_stage_points_34, crazy_gadget_stage_vectors_30, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_30, crazy_gadget_stage_ninja_materials_29)
};

NJS_OBJECT crazy_gadget_stage_objects_30 = {
#include "assets/stg22D/crazy_gadget_stage_objects_30.inc"
    crazy_gadget_stage_objects_30_fields_0(&crazy_gadget_stage_ninja_models_30, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_30[1] = {
ASSET_crazy_gadget_stage_ninja_materials_30
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_50[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_50
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_31[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_31.inc"
    { crazy_gadget_stage_basic_mesh_sets_31_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_50, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_35[4] = {
ASSET_crazy_gadget_stage_points_35
};

NJS_VECTOR crazy_gadget_stage_vectors_31[4] = {
ASSET_crazy_gadget_stage_vectors_31
};

NJS_MODEL crazy_gadget_stage_ninja_models_31 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_31.inc"
    crazy_gadget_stage_ninja_models_31_fields_0(crazy_gadget_stage_points_35, crazy_gadget_stage_vectors_31, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_31, crazy_gadget_stage_ninja_materials_30)
};

NJS_OBJECT crazy_gadget_stage_objects_31 = {
#include "assets/stg22D/crazy_gadget_stage_objects_31.inc"
    crazy_gadget_stage_objects_31_fields_0(&crazy_gadget_stage_ninja_models_31, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_31[1] = {
ASSET_crazy_gadget_stage_ninja_materials_31
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_51[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_51
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_32[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_32.inc"
    { crazy_gadget_stage_basic_mesh_sets_32_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_51, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_36[4] = {
ASSET_crazy_gadget_stage_points_36
};

NJS_VECTOR crazy_gadget_stage_vectors_32[4] = {
ASSET_crazy_gadget_stage_vectors_32
};

NJS_MODEL crazy_gadget_stage_ninja_models_32 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_32.inc"
    crazy_gadget_stage_ninja_models_32_fields_0(crazy_gadget_stage_points_36, crazy_gadget_stage_vectors_32, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_32, crazy_gadget_stage_ninja_materials_31)
};

NJS_OBJECT crazy_gadget_stage_objects_32 = {
#include "assets/stg22D/crazy_gadget_stage_objects_32.inc"
    crazy_gadget_stage_objects_32_fields_0(&crazy_gadget_stage_ninja_models_32, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_32[1] = {
ASSET_crazy_gadget_stage_ninja_materials_32
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_52[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_52
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_33[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_33.inc"
    { crazy_gadget_stage_basic_mesh_sets_33_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_52, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_37[4] = {
ASSET_crazy_gadget_stage_points_37
};

NJS_VECTOR crazy_gadget_stage_vectors_33[4] = {
ASSET_crazy_gadget_stage_vectors_33
};

NJS_MODEL crazy_gadget_stage_ninja_models_33 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_33.inc"
    crazy_gadget_stage_ninja_models_33_fields_0(crazy_gadget_stage_points_37, crazy_gadget_stage_vectors_33, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_33, crazy_gadget_stage_ninja_materials_32)
};

NJS_OBJECT crazy_gadget_stage_objects_33 = {
#include "assets/stg22D/crazy_gadget_stage_objects_33.inc"
    crazy_gadget_stage_objects_33_fields_0(&crazy_gadget_stage_ninja_models_33, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_33[1] = {
ASSET_crazy_gadget_stage_ninja_materials_33
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_53[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_53
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_34[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_34.inc"
    { crazy_gadget_stage_basic_mesh_sets_34_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_53, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_38[4] = {
ASSET_crazy_gadget_stage_points_38
};

NJS_VECTOR crazy_gadget_stage_vectors_34[4] = {
ASSET_crazy_gadget_stage_vectors_34
};

NJS_MODEL crazy_gadget_stage_ninja_models_34 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_34.inc"
    crazy_gadget_stage_ninja_models_34_fields_0(crazy_gadget_stage_points_38, crazy_gadget_stage_vectors_34, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_34, crazy_gadget_stage_ninja_materials_33)
};

NJS_OBJECT crazy_gadget_stage_objects_34 = {
#include "assets/stg22D/crazy_gadget_stage_objects_34.inc"
    crazy_gadget_stage_objects_34_fields_0(&crazy_gadget_stage_ninja_models_34, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_34[1] = {
ASSET_crazy_gadget_stage_ninja_materials_34
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_54[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_54
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_35[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_35.inc"
    { crazy_gadget_stage_basic_mesh_sets_35_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_54, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_39[4] = {
ASSET_crazy_gadget_stage_points_39
};

NJS_VECTOR crazy_gadget_stage_vectors_35[4] = {
ASSET_crazy_gadget_stage_vectors_35
};

NJS_MODEL crazy_gadget_stage_ninja_models_35 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_35.inc"
    crazy_gadget_stage_ninja_models_35_fields_0(crazy_gadget_stage_points_39, crazy_gadget_stage_vectors_35, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_35, crazy_gadget_stage_ninja_materials_34)
};

NJS_OBJECT crazy_gadget_stage_objects_35 = {
#include "assets/stg22D/crazy_gadget_stage_objects_35.inc"
    crazy_gadget_stage_objects_35_fields_0(&crazy_gadget_stage_ninja_models_35, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_35[1] = {
ASSET_crazy_gadget_stage_ninja_materials_35
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_55[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_55
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_36[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_36.inc"
    { crazy_gadget_stage_basic_mesh_sets_36_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_55, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_40[4] = {
ASSET_crazy_gadget_stage_points_40
};

NJS_VECTOR crazy_gadget_stage_vectors_36[4] = {
ASSET_crazy_gadget_stage_vectors_36
};

NJS_MODEL crazy_gadget_stage_ninja_models_36 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_36.inc"
    crazy_gadget_stage_ninja_models_36_fields_0(crazy_gadget_stage_points_40, crazy_gadget_stage_vectors_36, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_36, crazy_gadget_stage_ninja_materials_35)
};

NJS_OBJECT crazy_gadget_stage_objects_36 = {
#include "assets/stg22D/crazy_gadget_stage_objects_36.inc"
    crazy_gadget_stage_objects_36_fields_0(&crazy_gadget_stage_ninja_models_36, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_36[1] = {
ASSET_crazy_gadget_stage_ninja_materials_36
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_56[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_56
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_37[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_37.inc"
    { crazy_gadget_stage_basic_mesh_sets_37_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_56, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_41[4] = {
ASSET_crazy_gadget_stage_points_41
};

NJS_VECTOR crazy_gadget_stage_vectors_37[4] = {
ASSET_crazy_gadget_stage_vectors_37
};

NJS_MODEL crazy_gadget_stage_ninja_models_37 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_37.inc"
    crazy_gadget_stage_ninja_models_37_fields_0(crazy_gadget_stage_points_41, crazy_gadget_stage_vectors_37, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_37, crazy_gadget_stage_ninja_materials_36)
};

NJS_OBJECT crazy_gadget_stage_objects_37 = {
#include "assets/stg22D/crazy_gadget_stage_objects_37.inc"
    crazy_gadget_stage_objects_37_fields_0(&crazy_gadget_stage_ninja_models_37, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_37[1] = {
ASSET_crazy_gadget_stage_ninja_materials_37
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_57[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_57
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_38[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_38.inc"
    { crazy_gadget_stage_basic_mesh_sets_38_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_57, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_42[4] = {
ASSET_crazy_gadget_stage_points_42
};

NJS_VECTOR crazy_gadget_stage_vectors_38[4] = {
ASSET_crazy_gadget_stage_vectors_38
};

NJS_MODEL crazy_gadget_stage_ninja_models_38 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_38.inc"
    crazy_gadget_stage_ninja_models_38_fields_0(crazy_gadget_stage_points_42, crazy_gadget_stage_vectors_38, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_38, crazy_gadget_stage_ninja_materials_37)
};

NJS_OBJECT crazy_gadget_stage_objects_38 = {
#include "assets/stg22D/crazy_gadget_stage_objects_38.inc"
    crazy_gadget_stage_objects_38_fields_0(&crazy_gadget_stage_ninja_models_38, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_38[1] = {
ASSET_crazy_gadget_stage_ninja_materials_38
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_58[16] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_58
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_39[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_39.inc"
    { crazy_gadget_stage_basic_mesh_sets_39_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_58, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_43[8] = {
ASSET_crazy_gadget_stage_points_43
};

NJS_VECTOR crazy_gadget_stage_vectors_39[8] = {
ASSET_crazy_gadget_stage_vectors_39
};

NJS_MODEL crazy_gadget_stage_ninja_models_39 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_39.inc"
    crazy_gadget_stage_ninja_models_39_fields_0(crazy_gadget_stage_points_43, crazy_gadget_stage_vectors_39, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_39, crazy_gadget_stage_ninja_materials_38)
};

NJS_OBJECT crazy_gadget_stage_objects_39 = {
#include "assets/stg22D/crazy_gadget_stage_objects_39.inc"
    crazy_gadget_stage_objects_39_fields_0(&crazy_gadget_stage_ninja_models_39, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_39[1] = {
ASSET_crazy_gadget_stage_ninja_materials_39
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_59[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_59
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_40[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_40.inc"
    { crazy_gadget_stage_basic_mesh_sets_40_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_59, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_44[4] = {
ASSET_crazy_gadget_stage_points_44
};

NJS_VECTOR crazy_gadget_stage_vectors_40[4] = {
ASSET_crazy_gadget_stage_vectors_40
};

NJS_MODEL crazy_gadget_stage_ninja_models_40 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_40.inc"
    crazy_gadget_stage_ninja_models_40_fields_0(crazy_gadget_stage_points_44, crazy_gadget_stage_vectors_40, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_40, crazy_gadget_stage_ninja_materials_39)
};

NJS_OBJECT crazy_gadget_stage_objects_40 = {
#include "assets/stg22D/crazy_gadget_stage_objects_40.inc"
    crazy_gadget_stage_objects_40_fields_0(&crazy_gadget_stage_ninja_models_40, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_40[1] = {
ASSET_crazy_gadget_stage_ninja_materials_40
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_60[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_60
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_41[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_41.inc"
    { crazy_gadget_stage_basic_mesh_sets_41_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_60, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_45[4] = {
ASSET_crazy_gadget_stage_points_45
};

NJS_VECTOR crazy_gadget_stage_vectors_41[4] = {
ASSET_crazy_gadget_stage_vectors_41
};

NJS_MODEL crazy_gadget_stage_ninja_models_41 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_41.inc"
    crazy_gadget_stage_ninja_models_41_fields_0(crazy_gadget_stage_points_45, crazy_gadget_stage_vectors_41, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_41, crazy_gadget_stage_ninja_materials_40)
};

NJS_OBJECT crazy_gadget_stage_objects_41 = {
#include "assets/stg22D/crazy_gadget_stage_objects_41.inc"
    crazy_gadget_stage_objects_41_fields_0(&crazy_gadget_stage_ninja_models_41, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_41[1] = {
ASSET_crazy_gadget_stage_ninja_materials_41
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_61[10] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_61
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_42[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_42.inc"
    { crazy_gadget_stage_basic_mesh_sets_42_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_61, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_46[6] = {
ASSET_crazy_gadget_stage_points_46
};

NJS_VECTOR crazy_gadget_stage_vectors_42[6] = {
ASSET_crazy_gadget_stage_vectors_42
};

NJS_MODEL crazy_gadget_stage_ninja_models_42 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_42.inc"
    crazy_gadget_stage_ninja_models_42_fields_0(crazy_gadget_stage_points_46, crazy_gadget_stage_vectors_42, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_42, crazy_gadget_stage_ninja_materials_41)
};

NJS_OBJECT crazy_gadget_stage_objects_42 = {
#include "assets/stg22D/crazy_gadget_stage_objects_42.inc"
    crazy_gadget_stage_objects_42_fields_0(&crazy_gadget_stage_ninja_models_42, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_42[1] = {
ASSET_crazy_gadget_stage_ninja_materials_42
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_62[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_62
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_43[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_43.inc"
    { crazy_gadget_stage_basic_mesh_sets_43_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_62, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_47[4] = {
ASSET_crazy_gadget_stage_points_47
};

NJS_VECTOR crazy_gadget_stage_vectors_43[4] = {
ASSET_crazy_gadget_stage_vectors_43
};

NJS_MODEL crazy_gadget_stage_ninja_models_43 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_43.inc"
    crazy_gadget_stage_ninja_models_43_fields_0(crazy_gadget_stage_points_47, crazy_gadget_stage_vectors_43, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_43, crazy_gadget_stage_ninja_materials_42)
};

NJS_OBJECT crazy_gadget_stage_objects_43 = {
#include "assets/stg22D/crazy_gadget_stage_objects_43.inc"
    crazy_gadget_stage_objects_43_fields_0(&crazy_gadget_stage_ninja_models_43, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_43[1] = {
ASSET_crazy_gadget_stage_ninja_materials_43
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_63[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_63
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_44[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_44.inc"
    { crazy_gadget_stage_basic_mesh_sets_44_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_63, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_48[4] = {
ASSET_crazy_gadget_stage_points_48
};

NJS_VECTOR crazy_gadget_stage_vectors_44[4] = {
ASSET_crazy_gadget_stage_vectors_44
};

NJS_MODEL crazy_gadget_stage_ninja_models_44 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_44.inc"
    crazy_gadget_stage_ninja_models_44_fields_0(crazy_gadget_stage_points_48, crazy_gadget_stage_vectors_44, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_44, crazy_gadget_stage_ninja_materials_43)
};

NJS_OBJECT crazy_gadget_stage_objects_44 = {
#include "assets/stg22D/crazy_gadget_stage_objects_44.inc"
    crazy_gadget_stage_objects_44_fields_0(&crazy_gadget_stage_ninja_models_44, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_44[1] = {
ASSET_crazy_gadget_stage_ninja_materials_44
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_64[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_64
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_45[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_45.inc"
    { crazy_gadget_stage_basic_mesh_sets_45_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_64, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_49[4] = {
ASSET_crazy_gadget_stage_points_49
};

NJS_VECTOR crazy_gadget_stage_vectors_45[4] = {
ASSET_crazy_gadget_stage_vectors_45
};

NJS_MODEL crazy_gadget_stage_ninja_models_45 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_45.inc"
    crazy_gadget_stage_ninja_models_45_fields_0(crazy_gadget_stage_points_49, crazy_gadget_stage_vectors_45, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_45, crazy_gadget_stage_ninja_materials_44)
};

NJS_OBJECT crazy_gadget_stage_objects_45 = {
#include "assets/stg22D/crazy_gadget_stage_objects_45.inc"
    crazy_gadget_stage_objects_45_fields_0(&crazy_gadget_stage_ninja_models_45, NULL, NULL)
};

NJS_MATERIAL crazy_gadget_stage_ninja_materials_45[1] = {
ASSET_crazy_gadget_stage_ninja_materials_45
};

Sint16 crazy_gadget_stage_resource_signed_halfwords_bank_65[6] = {
ASSET_crazy_gadget_stage_resource_signed_halfwords_bank_65
};

NJS_MESHSET_GC24 crazy_gadget_stage_basic_mesh_sets_46[1] = {
#include "assets/stg22D/crazy_gadget_stage_basic_mesh_sets_46.inc"
    { crazy_gadget_stage_basic_mesh_sets_46_fields_0(crazy_gadget_stage_resource_signed_halfwords_bank_65, NULL, NULL, NULL, NULL) },
};

NJS_POINT3 crazy_gadget_stage_points_50[4] = {
ASSET_crazy_gadget_stage_points_50
};

NJS_VECTOR crazy_gadget_stage_vectors_46[4] = {
ASSET_crazy_gadget_stage_vectors_46
};

NJS_MODEL crazy_gadget_stage_ninja_models_46 = {
#include "assets/stg22D/crazy_gadget_stage_ninja_models_46.inc"
    crazy_gadget_stage_ninja_models_46_fields_0(crazy_gadget_stage_points_50, crazy_gadget_stage_vectors_46, (NJS_MESHSET*)&crazy_gadget_stage_basic_mesh_sets_46, crazy_gadget_stage_ninja_materials_45)
};

NJS_OBJECT crazy_gadget_stage_objects_46 = {
#include "assets/stg22D/crazy_gadget_stage_objects_46.inc"
    crazy_gadget_stage_objects_46_fields_0(&crazy_gadget_stage_ninja_models_46, NULL, NULL)
};

typedef char NJS_MODELSize[(sizeof(NJS_MODEL) == 40) ? 1 : -1];

#include <samt/core.h>
#include <samt/ninja/njbasic.h>

typedef struct {
    NJS_OBJECT *object;
    u32 reserved[6];
} GravityDeathZone;

size_assert(GravityDeathZone, 0x1c);
extern NJS_OBJECT crazy_gadget_stage_objects_42;
extern NJS_OBJECT crazy_gadget_stage_objects_43;
extern NJS_OBJECT crazy_gadget_stage_objects_44;
extern NJS_OBJECT crazy_gadget_stage_objects_45;
extern NJS_OBJECT crazy_gadget_stage_objects_9;
extern NJS_OBJECT crazy_gadget_stage_objects_10;
extern NJS_OBJECT crazy_gadget_stage_objects_11;
extern NJS_OBJECT crazy_gadget_stage_objects_12;
extern NJS_OBJECT crazy_gadget_stage_objects_28;
extern NJS_OBJECT crazy_gadget_stage_objects_31;
extern NJS_OBJECT crazy_gadget_stage_objects_30;
extern NJS_OBJECT crazy_gadget_stage_objects_29;
extern NJS_OBJECT crazy_gadget_stage_objects_32;
extern NJS_OBJECT crazy_gadget_stage_objects_33;
extern NJS_OBJECT crazy_gadget_stage_objects_34;
extern NJS_OBJECT crazy_gadget_stage_objects_35;
extern NJS_OBJECT crazy_gadget_stage_objects_36;
extern NJS_OBJECT crazy_gadget_stage_objects_37;
extern NJS_OBJECT crazy_gadget_stage_objects_38;
extern NJS_OBJECT crazy_gadget_stage_objects_39;
extern NJS_OBJECT crazy_gadget_stage_objects_40;
extern NJS_OBJECT crazy_gadget_stage_objects_41;
extern NJS_OBJECT crazy_gadget_stage_objects_46;
extern NJS_OBJECT crazy_gadget_stage_objects_13;
extern NJS_OBJECT crazy_gadget_stage_objects_14;
extern NJS_OBJECT crazy_gadget_stage_objects_15;
extern NJS_OBJECT crazy_gadget_stage_objects_16;
extern NJS_OBJECT crazy_gadget_stage_objects_17;
extern NJS_OBJECT crazy_gadget_stage_objects_18;
extern NJS_OBJECT crazy_gadget_stage_objects_19;
extern NJS_OBJECT crazy_gadget_stage_objects_20;
extern NJS_OBJECT crazy_gadget_stage_objects_21;
extern NJS_OBJECT crazy_gadget_stage_objects_22;
extern NJS_OBJECT crazy_gadget_stage_objects_23;
extern NJS_OBJECT crazy_gadget_stage_objects_24;
extern NJS_OBJECT crazy_gadget_stage_objects_25;
extern NJS_OBJECT crazy_gadget_stage_objects_26;
extern NJS_OBJECT crazy_gadget_stage_objects_27;
GravityDeathZone crazy_gadget_gravity_death_zones_gravity_death_zone_records[38] = {
#include "assets/stg22D/crazy_gadget_gravity_death_zones_gravity_death_zone_records.inc"
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_0(&crazy_gadget_stage_objects_42) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_1(&crazy_gadget_stage_objects_43) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_2(&crazy_gadget_stage_objects_44) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_3(&crazy_gadget_stage_objects_45) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_4(&crazy_gadget_stage_objects_9) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_5(&crazy_gadget_stage_objects_10) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_6(&crazy_gadget_stage_objects_11) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_7(&crazy_gadget_stage_objects_12) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_8(&crazy_gadget_stage_objects_28) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_9(&crazy_gadget_stage_objects_31) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_10(&crazy_gadget_stage_objects_30) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_11(&crazy_gadget_stage_objects_29) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_12(&crazy_gadget_stage_objects_32) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_13(&crazy_gadget_stage_objects_33) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_14(&crazy_gadget_stage_objects_34) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_15(&crazy_gadget_stage_objects_35) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_16(&crazy_gadget_stage_objects_36) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_17(&crazy_gadget_stage_objects_37) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_18(&crazy_gadget_stage_objects_38) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_19(&crazy_gadget_stage_objects_39) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_20(&crazy_gadget_stage_objects_40) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_21(&crazy_gadget_stage_objects_41) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_22(&crazy_gadget_stage_objects_46) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_23(&crazy_gadget_stage_objects_13) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_24(&crazy_gadget_stage_objects_14) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_25(&crazy_gadget_stage_objects_15) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_26(&crazy_gadget_stage_objects_16) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_27(&crazy_gadget_stage_objects_17) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_28(&crazy_gadget_stage_objects_18) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_29(&crazy_gadget_stage_objects_19) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_30(&crazy_gadget_stage_objects_20) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_31(&crazy_gadget_stage_objects_21) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_32(&crazy_gadget_stage_objects_22) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_33(&crazy_gadget_stage_objects_23) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_34(&crazy_gadget_stage_objects_24) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_35(&crazy_gadget_stage_objects_25) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_36(&crazy_gadget_stage_objects_26) },
    { crazy_gadget_gravity_death_zones_gravity_death_zone_records_fields_37(&crazy_gadget_stage_objects_27) },
};

#include "assets/stg22D/crazy_gadget_stage_ninja_runtime_records.inc"

#include "samt/core.h"
#include "sa2b_types.h"
#include "samt/ninja/njdraw.h"
#include "samt/ninja/njchunk.h"
#include "samt/ninja/njmotion.h"
#include "samt/ninja/gjmodel.h"
#include "samt/ninja/njbasic.h"
#include "samt/sonic/uvcng.h"
#include "samt/sonic/c_colli/ccl_info.h"
#include "samt/sonic/land.h"
#include <stddef.h>
/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */






/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */





#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[6];
} UVStrip6;
typedef char UVStrip6Layout[(
    sizeof(UVStrip6) == 28 &&
    offsetof(UVStrip6, plistoff) == 0 &&
    offsetof(UVStrip6, adduvnum) == 2 &&
    offsetof(UVStrip6, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip6 strip0;
} UVProgramStrips6x1;
typedef char UVProgramStrips6x1Layout[(
    sizeof(UVProgramStrips6x1) == 32 &&
    offsetof(UVProgramStrips6x1, stripnum) == 0 &&
    offsetof(UVProgramStrips6x1, stride) == 2 &&
    offsetof(UVProgramStrips6x1, strip0) == 4
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[3];
} UVStrip3;
typedef char UVStrip3Layout[(
    sizeof(UVStrip3) == 16 &&
    offsetof(UVStrip3, plistoff) == 0 &&
    offsetof(UVStrip3, adduvnum) == 2 &&
    offsetof(UVStrip3, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip3 strip0;
    UVStrip3 strip1;
    UVStrip3 strip2;
    UVStrip3 strip3;
} UVProgramStrips3x4;
typedef char UVProgramStrips3x4Layout[(
    sizeof(UVProgramStrips3x4) == 68 &&
    offsetof(UVProgramStrips3x4, stripnum) == 0 &&
    offsetof(UVProgramStrips3x4, stride) == 2 &&
    offsetof(UVProgramStrips3x4, strip0) == 4 &&
    offsetof(UVProgramStrips3x4, strip1) == 20 &&
    offsetof(UVProgramStrips3x4, strip2) == 36 &&
    offsetof(UVProgramStrips3x4, strip3) == 52
) ? 1 : -1];
extern UVProgramStrips6x1 crazy_gadget_stage_resources_uv_program_1;
extern UVCHANGEINFO crazy_gadget_stage_uv_program_1;
extern UVProgramStrips3x4 crazy_gadget_stage_resources_uv_program_2;

UVProgramStrips6x1 crazy_gadget_stage_resources_uv_program_1 = {
ASSET_crazy_gadget_stage_resources_uv_program_1
};

UVCHANGEINFO crazy_gadget_stage_uv_program_1 = {
#include "assets/stg22D/crazy_gadget_stage_uv_program_1.inc"
    crazy_gadget_stage_uv_program_1_fields_0(NULL, (s16*)&crazy_gadget_stage_resources_uv_program_1, NULL, NULL, NULL)
};

UVProgramStrips3x4 crazy_gadget_stage_resources_uv_program_2 = {
ASSET_crazy_gadget_stage_resources_uv_program_2
};

/* PC SDK calling-convention decoration is empty for the original GC EABI. */
#ifndef __cdecl
#define __cdecl
#endif
/* Binding fields0 and8 have unknown historical roles; these are real globally addressed resource records, not padding. */






/* Original GC basic mesh records are24 bytes; the later SDK extension pointer is absent. */





#define GX_PRIMITIVE(command,count) command, ((count)>>8)&255, (count)&255
#define GX_INDEX3(position,normal,uv) position,normal,uv








typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[4];
} UVStrip4;
typedef char UVStrip4Layout[(
    sizeof(UVStrip4) == 20 &&
    offsetof(UVStrip4, plistoff) == 0 &&
    offsetof(UVStrip4, adduvnum) == 2 &&
    offsetof(UVStrip4, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip4 strip0;
    UVStrip4 strip1;
    UVStrip4 strip2;
    UVStrip4 strip3;
} UVProgramStrips4x4;
typedef char UVProgramStrips4x4Layout[(
    sizeof(UVProgramStrips4x4) == 84 &&
    offsetof(UVProgramStrips4x4, stripnum) == 0 &&
    offsetof(UVProgramStrips4x4, stride) == 2 &&
    offsetof(UVProgramStrips4x4, strip0) == 4 &&
    offsetof(UVProgramStrips4x4, strip1) == 24 &&
    offsetof(UVProgramStrips4x4, strip2) == 44 &&
    offsetof(UVProgramStrips4x4, strip3) == 64
) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip4 strip0;
} UVProgramStrips4x1;
typedef char UVProgramStrips4x1Layout[(
    sizeof(UVProgramStrips4x1) == 24 &&
    offsetof(UVProgramStrips4x1, stripnum) == 0 &&
    offsetof(UVProgramStrips4x1, stride) == 2 &&
    offsetof(UVProgramStrips4x1, strip0) == 4
) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip4 strip0;
    UVStrip4 strip1;
    UVStrip4 strip2;
    UVStrip4 strip3;
    UVStrip4 strip4;
} UVProgramStrips4x5;
typedef char UVProgramStrips4x5Layout[(
    sizeof(UVProgramStrips4x5) == 104 &&
    offsetof(UVProgramStrips4x5, stripnum) == 0 &&
    offsetof(UVProgramStrips4x5, stride) == 2 &&
    offsetof(UVProgramStrips4x5, strip0) == 4 &&
    offsetof(UVProgramStrips4x5, strip1) == 24 &&
    offsetof(UVProgramStrips4x5, strip2) == 44 &&
    offsetof(UVProgramStrips4x5, strip3) == 64 &&
    offsetof(UVProgramStrips4x5, strip4) == 84
) ? 1 : -1];
typedef struct {
    Sint16 plistoff;
    Sint16 adduvnum;
    NJS_TEX adduvs[7];
} UVStrip7;
typedef char UVStrip7Layout[(
    sizeof(UVStrip7) == 32 &&
    offsetof(UVStrip7, plistoff) == 0 &&
    offsetof(UVStrip7, adduvnum) == 2 &&
    offsetof(UVStrip7, adduvs) == 4
) ? 1 : -1];
typedef struct {
    Sint16 stripnum;
    Sint16 stride;
    UVStrip4 strip0;
    UVStrip4 strip1;
    UVStrip7 strip2;
    UVStrip3 strip3;
} UVProgramStrips4x2_7x1_3x1;
typedef char UVProgramStrips4x2_7x1_3x1Layout[(
    sizeof(UVProgramStrips4x2_7x1_3x1) == 92 &&
    offsetof(UVProgramStrips4x2_7x1_3x1, stripnum) == 0 &&
    offsetof(UVProgramStrips4x2_7x1_3x1, stride) == 2 &&
    offsetof(UVProgramStrips4x2_7x1_3x1, strip0) == 4 &&
    offsetof(UVProgramStrips4x2_7x1_3x1, strip1) == 24 &&
    offsetof(UVProgramStrips4x2_7x1_3x1, strip2) == 44 &&
    offsetof(UVProgramStrips4x2_7x1_3x1, strip3) == 76
) ? 1 : -1];
extern UVCHANGEINFO crazy_gadget_stage_uv_program_2;
extern UVProgramStrips6x1 crazy_gadget_stage_resources_uv_program_3;
extern UVCHANGEINFO crazy_gadget_stage_uv_program_3;
extern UVProgramStrips6x1 crazy_gadget_stage_resources_uv_program_4;
extern UVCHANGEINFO crazy_gadget_stage_uv_program_4;
extern UVProgramStrips6x1 crazy_gadget_stage_resources_uv_program_5;
extern UVCHANGEINFO crazy_gadget_stage_uv_program_5;
extern UVProgramStrips4x4 crazy_gadget_stage_resources_uv_program_6;
extern UVCHANGEINFO crazy_gadget_stage_uv_program_6;
extern UVProgramStrips4x1 crazy_gadget_stage_resources_uv_program_7;
extern UVCHANGEINFO crazy_gadget_stage_uv_program_7;
extern UVProgramStrips6x1 crazy_gadget_stage_resources_uv_program_8;
extern UVCHANGEINFO crazy_gadget_stage_uv_program_8;
extern UVProgramStrips4x4 crazy_gadget_stage_resources_uv_program_9;
extern UVCHANGEINFO crazy_gadget_stage_uv_program_9;
extern UVProgramStrips4x5 crazy_gadget_stage_resources_uv_program_10;
extern UVCHANGEINFO crazy_gadget_stage_uv_program_10;
extern UVProgramStrips4x2_7x1_3x1 crazy_gadget_stage_resources_uv_program_11;
extern UVCHANGEINFO crazy_gadget_stage_uv_program_11;
extern UVProgramStrips4x4 crazy_gadget_stage_resources_uv_program_12;
extern UVCHANGEINFO crazy_gadget_stage_uv_program_12;
extern UVProgramStrips3x4 crazy_gadget_stage_resources_uv_program_13;
extern UVCHANGEINFO crazy_gadget_stage_uv_program_13;

UVCHANGEINFO crazy_gadget_stage_uv_program_2 = {
#include "assets/stg22D/crazy_gadget_stage_uv_program_2.inc"
    crazy_gadget_stage_uv_program_2_fields_0(NULL, (s16*)&crazy_gadget_stage_resources_uv_program_2, NULL, NULL, NULL)
};

UVProgramStrips6x1 crazy_gadget_stage_resources_uv_program_3 = {
ASSET_crazy_gadget_stage_resources_uv_program_3
};

UVCHANGEINFO crazy_gadget_stage_uv_program_3 = {
#include "assets/stg22D/crazy_gadget_stage_uv_program_3.inc"
    crazy_gadget_stage_uv_program_3_fields_0(NULL, (s16*)&crazy_gadget_stage_resources_uv_program_3, NULL, NULL, NULL)
};

UVProgramStrips6x1 crazy_gadget_stage_resources_uv_program_4 = {
ASSET_crazy_gadget_stage_resources_uv_program_4
};

UVCHANGEINFO crazy_gadget_stage_uv_program_4 = {
#include "assets/stg22D/crazy_gadget_stage_uv_program_4.inc"
    crazy_gadget_stage_uv_program_4_fields_0(NULL, (s16*)&crazy_gadget_stage_resources_uv_program_4, NULL, NULL, NULL)
};

UVProgramStrips6x1 crazy_gadget_stage_resources_uv_program_5 = {
ASSET_crazy_gadget_stage_resources_uv_program_5
};

UVCHANGEINFO crazy_gadget_stage_uv_program_5 = {
#include "assets/stg22D/crazy_gadget_stage_uv_program_5.inc"
    crazy_gadget_stage_uv_program_5_fields_0(NULL, (s16*)&crazy_gadget_stage_resources_uv_program_5, NULL, NULL, NULL)
};

UVProgramStrips4x4 crazy_gadget_stage_resources_uv_program_6 = {
ASSET_crazy_gadget_stage_resources_uv_program_6
};

UVCHANGEINFO crazy_gadget_stage_uv_program_6 = {
#include "assets/stg22D/crazy_gadget_stage_uv_program_6.inc"
    crazy_gadget_stage_uv_program_6_fields_0(NULL, (s16*)&crazy_gadget_stage_resources_uv_program_6, NULL, NULL, NULL)
};

UVProgramStrips4x1 crazy_gadget_stage_resources_uv_program_7 = {
ASSET_crazy_gadget_stage_resources_uv_program_7
};

UVCHANGEINFO crazy_gadget_stage_uv_program_7 = {
#include "assets/stg22D/crazy_gadget_stage_uv_program_7.inc"
    crazy_gadget_stage_uv_program_7_fields_0(NULL, (s16*)&crazy_gadget_stage_resources_uv_program_7, NULL, NULL, NULL)
};

UVProgramStrips6x1 crazy_gadget_stage_resources_uv_program_8 = {
ASSET_crazy_gadget_stage_resources_uv_program_8
};

UVCHANGEINFO crazy_gadget_stage_uv_program_8 = {
#include "assets/stg22D/crazy_gadget_stage_uv_program_8.inc"
    crazy_gadget_stage_uv_program_8_fields_0(NULL, (s16*)&crazy_gadget_stage_resources_uv_program_8, NULL, NULL, NULL)
};

UVProgramStrips4x4 crazy_gadget_stage_resources_uv_program_9 = {
ASSET_crazy_gadget_stage_resources_uv_program_9
};

UVCHANGEINFO crazy_gadget_stage_uv_program_9 = {
#include "assets/stg22D/crazy_gadget_stage_uv_program_9.inc"
    crazy_gadget_stage_uv_program_9_fields_0(NULL, (s16*)&crazy_gadget_stage_resources_uv_program_9, NULL, NULL, NULL)
};

UVProgramStrips4x5 crazy_gadget_stage_resources_uv_program_10 = {
ASSET_crazy_gadget_stage_resources_uv_program_10
};

UVCHANGEINFO crazy_gadget_stage_uv_program_10 = {
#include "assets/stg22D/crazy_gadget_stage_uv_program_10.inc"
    crazy_gadget_stage_uv_program_10_fields_0(NULL, (s16*)&crazy_gadget_stage_resources_uv_program_10, NULL, NULL, NULL)
};

UVProgramStrips4x2_7x1_3x1 crazy_gadget_stage_resources_uv_program_11 = {
ASSET_crazy_gadget_stage_resources_uv_program_11
};

UVCHANGEINFO crazy_gadget_stage_uv_program_11 = {
#include "assets/stg22D/crazy_gadget_stage_uv_program_11.inc"
    crazy_gadget_stage_uv_program_11_fields_0(NULL, (s16*)&crazy_gadget_stage_resources_uv_program_11, NULL, NULL, NULL)
};

UVProgramStrips4x4 crazy_gadget_stage_resources_uv_program_12 = {
ASSET_crazy_gadget_stage_resources_uv_program_12
};

UVCHANGEINFO crazy_gadget_stage_uv_program_12 = {
#include "assets/stg22D/crazy_gadget_stage_uv_program_12.inc"
    crazy_gadget_stage_uv_program_12_fields_0(NULL, (s16*)&crazy_gadget_stage_resources_uv_program_12, NULL, NULL, NULL)
};

UVProgramStrips3x4 crazy_gadget_stage_resources_uv_program_13 = {
ASSET_crazy_gadget_stage_resources_uv_program_13
};

UVCHANGEINFO crazy_gadget_stage_uv_program_13 = {
#include "assets/stg22D/crazy_gadget_stage_uv_program_13.inc"
    crazy_gadget_stage_uv_program_13_fields_0(NULL, (s16*)&crazy_gadget_stage_resources_uv_program_13, NULL, NULL, NULL)
};

#include "include/STAGE/stg22_crazy_gadget/gravity_resources.h"


extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_5;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_3;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_1;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_13;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_6;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_7;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_4;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_11;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_10;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_9;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_8;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_16;
extern NJS_CNK_OBJECT crazy_gadget_stage_chunk_objects_2;

GravityMaterial crazy_gadget_stg22_d_20_gravity_material_records[13] = {
#include "assets/stg22D/crazy_gadget_stg22_d_20_gravity_material_records.inc"
    { crazy_gadget_stg22_d_20_gravity_material_records_fields_0(&crazy_gadget_stage_chunk_objects_5, (ChunkMaterialAnimationGC *)&crazy_gadget_stage_uv_program_3) },
    { crazy_gadget_stg22_d_20_gravity_material_records_fields_1(&crazy_gadget_stage_chunk_objects_3, (ChunkMaterialAnimationGC *)&crazy_gadget_stage_uv_program_2) },
    { crazy_gadget_stg22_d_20_gravity_material_records_fields_2(&crazy_gadget_stage_chunk_objects_1, (ChunkMaterialAnimationGC *)&crazy_gadget_stage_uv_program_1) },
    { crazy_gadget_stg22_d_20_gravity_material_records_fields_3(&crazy_gadget_stage_chunk_objects_13, (ChunkMaterialAnimationGC *)&crazy_gadget_stage_uv_program_7) },
    { crazy_gadget_stg22_d_20_gravity_material_records_fields_4(&crazy_gadget_stage_chunk_objects_6, (ChunkMaterialAnimationGC *)&crazy_gadget_stage_uv_program_6) },
    { crazy_gadget_stg22_d_20_gravity_material_records_fields_5(&crazy_gadget_stage_chunk_objects_7, (ChunkMaterialAnimationGC *)&crazy_gadget_stage_uv_program_5) },
    { crazy_gadget_stg22_d_20_gravity_material_records_fields_6(&crazy_gadget_stage_chunk_objects_4, (ChunkMaterialAnimationGC *)&crazy_gadget_stage_uv_program_4) },
    { crazy_gadget_stg22_d_20_gravity_material_records_fields_7(&crazy_gadget_stage_chunk_objects_11, (ChunkMaterialAnimationGC *)&crazy_gadget_stage_uv_program_9) },
    { crazy_gadget_stg22_d_20_gravity_material_records_fields_8(&crazy_gadget_stage_chunk_objects_10, (ChunkMaterialAnimationGC *)&crazy_gadget_stage_uv_program_10) },
    { crazy_gadget_stg22_d_20_gravity_material_records_fields_9(&crazy_gadget_stage_chunk_objects_9, (ChunkMaterialAnimationGC *)&crazy_gadget_stage_uv_program_11) },
    { crazy_gadget_stg22_d_20_gravity_material_records_fields_10(&crazy_gadget_stage_chunk_objects_8, (ChunkMaterialAnimationGC *)&crazy_gadget_stage_uv_program_8) },
    { crazy_gadget_stg22_d_20_gravity_material_records_fields_11(&crazy_gadget_stage_chunk_objects_16, (ChunkMaterialAnimationGC *)&crazy_gadget_stage_uv_program_12) },
    { crazy_gadget_stg22_d_20_gravity_material_records_fields_12(&crazy_gadget_stage_chunk_objects_2, (ChunkMaterialAnimationGC *)&crazy_gadget_stage_uv_program_13) },
};
s32 crazy_gadget_stg22_d_20_signed_words_1 =
ASSET_crazy_gadget_stg22_d_20_signed_words_1
;
s32 crazy_gadget_stg22_d_20_signed_words_2 =
ASSET_crazy_gadget_stg22_d_20_signed_words_2
;
f32 crazy_gadget_surface_projection_probe_radius =
ASSET_lbl_22_data_C1DB0
;
f32 crazy_gadget_surface_projection_opacity_falloff_scale =
ASSET_lbl_22_data_C1DB4
;
s16 crazy_gadget_stg22_d_20_signed_halfwords_1[4] = {
ASSET_crazy_gadget_stg22_d_20_signed_halfwords_1
};
s16 crazy_gadget_stg22_d_20_signed_halfwords_2[4] = {
ASSET_crazy_gadget_stg22_d_20_signed_halfwords_2
};
u32 crazy_gadget_stg22_d_20_unsigned_words =
ASSET_crazy_gadget_stg22_d_20_unsigned_words
;
f32 crazy_gadget_surface_projection_uv_coordinate_scale =
ASSET_lbl_22_data_C1DCC
;

Stage22Beam crazy_gadget_stg22_d_20_stage22_beam_records[4] = {
ASSET_crazy_gadget_stg22_d_20_stage22_beam_records
};
s32 crazy_gadget_stg22_d_20_signed_words_3 =
ASSET_crazy_gadget_stg22_d_20_signed_words_3
;
f32 crazygadget_crazy_gadget_ninja_float_value =
ASSET_lbl_22_data_C1E44
;
NJS_POINT3 crazy_gadget_stage_points_51 = {
ASSET_crazy_gadget_stage_points_51
};
NJS_VECTOR crazy_gadget_stage_vectors_47 = {
ASSET_crazy_gadget_stage_vectors_47
};

extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_3;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_4;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_5;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_6;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_7;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_8;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_9;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_10;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_11;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_12;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_13;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_14;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_15;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_16;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_17;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_18;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_19;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_20;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_21;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_22;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_23;
extern NJS_CNK_OBJECT crazy_gadget_chunk_scene_assets_chunk_object_24;

NJS_CNK_OBJECT *crazy_gadget_stage_chunk_object_table[22] = {
    &crazy_gadget_chunk_scene_assets_chunk_object_3, &crazy_gadget_chunk_scene_assets_chunk_object_4, &crazy_gadget_chunk_scene_assets_chunk_object_5, &crazy_gadget_chunk_scene_assets_chunk_object_6,
    &crazy_gadget_chunk_scene_assets_chunk_object_7, &crazy_gadget_chunk_scene_assets_chunk_object_8, &crazy_gadget_chunk_scene_assets_chunk_object_9, &crazy_gadget_chunk_scene_assets_chunk_object_10,
    &crazy_gadget_chunk_scene_assets_chunk_object_11, &crazy_gadget_chunk_scene_assets_chunk_object_12, &crazy_gadget_chunk_scene_assets_chunk_object_13, &crazy_gadget_chunk_scene_assets_chunk_object_14,
    &crazy_gadget_chunk_scene_assets_chunk_object_15, &crazy_gadget_chunk_scene_assets_chunk_object_16, &crazy_gadget_chunk_scene_assets_chunk_object_17, &crazy_gadget_chunk_scene_assets_chunk_object_18,
    &crazy_gadget_chunk_scene_assets_chunk_object_19, &crazy_gadget_chunk_scene_assets_chunk_object_20, &crazy_gadget_chunk_scene_assets_chunk_object_21, &crazy_gadget_chunk_scene_assets_chunk_object_22,
    &crazy_gadget_chunk_scene_assets_chunk_object_23, &crazy_gadget_chunk_scene_assets_chunk_object_24,
};
s32 crazy_gadget_stg22_d_20_signed_words_4[22] = {
ASSET_crazy_gadget_stg22_d_20_signed_words_4
};
