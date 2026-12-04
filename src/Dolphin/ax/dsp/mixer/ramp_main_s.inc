    lr $ar0, @INPUT_S
    lri $ar1, #VOLUME_MAIN_S
    lr $ar2, @OUTPUT_MAIN_S
    lri $ar3, #DMA_BUFFER
    call MIX_ADD_RAMP
    sr @DPOP_MAIN_S, $ax0.l
