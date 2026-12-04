    lr $ar0, @INPUT_S
    lri $ar1, #VOLUME_AUX_B_S
    lr $ar2, @OUTPUT_AUX_B_S
    lri $ar3, #DMA_BUFFER
    call MIX_ADD_RAMP
    sr @DPOP_AUX_B_S, $ax0.l
