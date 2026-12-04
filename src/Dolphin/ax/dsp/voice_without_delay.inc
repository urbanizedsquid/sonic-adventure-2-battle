    lri $ac1.m, #VOICE_SAMPLES
    sr @VOICE_OUTPUT, $ac1.m
    sr @INPUT_L, $ac1.m
    sr @INPUT_R, $ac1.m
    sr @INPUT_S, $ac1.m
    call wait_for_dma
