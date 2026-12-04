    lr $ar0, @INPUT_L
    lri $ar1, #VOLUME_MAIN_L
    lr $ar2, @OUTPUT_MAIN_L
    mrr $ar3, $ar2
    lr $ix0, @INPUT_R
    lr $ix1, @OUTPUT_MAIN_R
    call MIX_TWO_ADD
    sr @DPOP_MAIN_L, $ax0.l
    sr @DPOP_MAIN_R, $ax1.h
