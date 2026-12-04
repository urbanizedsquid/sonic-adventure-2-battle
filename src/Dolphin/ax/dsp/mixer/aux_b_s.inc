    lr $ar0, @INPUT_S
    lri $ar1, #VOLUME_AUX_B_S
    lr $ar2, @OUTPUT_AUX_B_S
    mrr $ar3, $ar2
    call MIX_ADD
    sr @DPOP_AUX_B_S, $ax0.l
