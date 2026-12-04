    lr $ar0, @INPUT_S
    lri $ar1, #VOLUME_MAIN_S
    lr $ar2, @OUTPUT_MAIN_S
    mrr $ar3, $ar2
    call MIX_ADD
    sr @DPOP_MAIN_S, $ax0.l
