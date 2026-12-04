extern NJS_TEXLIST spring_TexList;

CCL_INFO spr_colli_info[1] = {
    { 0, 1, -16, -32, 0x00000000u, { 0.0f, 0.0f, 0.0f }, 6.0f, 10.0f, 0.0f, 0.0f, 0, 0, 0 },
};

CCL_INFO spr_colli_info_b[1] = {
    { 0, 0, -16, -32, 0x00000000u, { 0.0f, 0.0f, 0.0f }, 14.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

ModelRenderInfo SpringObjArr[6] = {
    { 0, &spring_TexList, 0, NULL },
    { 0, &spring_TexList, 0, NULL },
    { 0, &spring_TexList, 0, NULL },
    { 0, &spring_TexList, 0, NULL },
    { 0, &spring_TexList, 0, NULL },
    { 0, &spring_TexList, 0, NULL },
};
