    lr $ar0, @INPUT_L
    lri $ar1, #VOLUME_AUX_B_L
    lr $ar2, @OUTPUT_AUX_B_L
    mrr $ar3, $ar2
    lr $ix0, @INPUT_R
    lr $ix1, @OUTPUT_AUX_B_R
    call MIX_TWO_ADD
    sr @DPOP_AUX_B_L, $ax0.l
    sr @DPOP_AUX_B_R, $ax1.h
