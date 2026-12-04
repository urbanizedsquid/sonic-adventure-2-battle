    lr $ar0, @INPUT_S
    lri $ar1, #VOLUME_MAIN_S
    lr $ar2, @OUTPUT_MAIN_S
    lri $ar3, #DMA_BUFFER
    mrr $ix0, $ar0
    lr $ix1, @OUTPUT_AUX_A_S
    call MIX_TWO_ADD_RAMP
    sr @DPOP_MAIN_S, $ax0.l
    sr @DPOP_AUX_A_S, $ax1.h
