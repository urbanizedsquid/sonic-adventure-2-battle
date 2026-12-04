#include "samt/core.h"
#include "samt/ninja/njtexture.h"

char shared_spark_texture_names_tx_spark001_text[12] __attribute__((aligned(4))) = "tx_spark001";

char shared_spark_texture_names_tx_spark002_text[12] __attribute__((aligned(4))) = "tx_spark002";

char shared_spark_texture_names_tx_spark003_text[12] __attribute__((aligned(4))) = "tx_spark003";

char shared_spark_texture_names_tx_spark004_text[12] __attribute__((aligned(4))) = "tx_spark004";

char shared_spark_texture_names_tx_spark005_text[12] __attribute__((aligned(4))) = "tx_spark005";

char shared_spark_texture_names_tx_spark006_text[12] __attribute__((aligned(4))) = "tx_spark006";

char shared_spark_texture_names_tx_spark007_text[12] __attribute__((aligned(4))) = "tx_spark007";

char shared_spark_texture_names_tx_spark008_text[12] __attribute__((aligned(4))) = "tx_spark008";

char shared_spark_texture_names_tx_spark009_text[12] __attribute__((aligned(4))) = "tx_spark009";

char shared_spark_texture_names_tx_spark010_text[12] __attribute__((aligned(4))) = "tx_spark010";

char shared_spark_texture_names_tx_spark011_text[12] __attribute__((aligned(4))) = "tx_spark011";

char shared_spark_texture_names_tx_spark012_text[12] __attribute__((aligned(4))) = "tx_spark012";

NJS_TEXNAME shared_spark_texture_names_texture_names[12] = {
#include "assets/stg27D/shared_spark_texture_names_texture_names.inc"
    { shared_spark_texture_names_texture_names_fields_0(shared_spark_texture_names_tx_spark001_text) },
    { shared_spark_texture_names_texture_names_fields_1(shared_spark_texture_names_tx_spark002_text) },
    { shared_spark_texture_names_texture_names_fields_2(shared_spark_texture_names_tx_spark003_text) },
    { shared_spark_texture_names_texture_names_fields_3(shared_spark_texture_names_tx_spark004_text) },
    { shared_spark_texture_names_texture_names_fields_4(shared_spark_texture_names_tx_spark005_text) },
    { shared_spark_texture_names_texture_names_fields_5(shared_spark_texture_names_tx_spark006_text) },
    { shared_spark_texture_names_texture_names_fields_6(shared_spark_texture_names_tx_spark007_text) },
    { shared_spark_texture_names_texture_names_fields_7(shared_spark_texture_names_tx_spark008_text) },
    { shared_spark_texture_names_texture_names_fields_8(shared_spark_texture_names_tx_spark009_text) },
    { shared_spark_texture_names_texture_names_fields_9(shared_spark_texture_names_tx_spark010_text) },
    { shared_spark_texture_names_texture_names_fields_10(shared_spark_texture_names_tx_spark011_text) },
    { shared_spark_texture_names_texture_names_fields_11(shared_spark_texture_names_tx_spark012_text) },
};

#include "samt/core.h"
#include "samt/ninja/njtexture.h"

extern NJS_TEXNAME shared_spark_texture_names_texture_names[12];

NJS_TEXLIST AnimatedSpriteTextures = {
#include "assets/stg27D/AnimatedSpriteTextures.inc"
    AnimatedSpriteTextures_fields_0(shared_spark_texture_names_texture_names)
};
