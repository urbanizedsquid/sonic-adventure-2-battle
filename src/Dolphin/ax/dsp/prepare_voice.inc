; The 96-word voice image is in flight. Reset each mix destination to the
; start of its frame, then fetch 32 pairs of per-ms update offsets and values.
    si @DSPA, #VOICE_PB
    si @DSCR, #0
    si @DSBL, #192
    lri $ar2, #OUTPUT_MAIN_L
    lri $ac1.m, #MAIN_L
    srri @$ar2, $ac1.m
    lri $ac1.m, #MAIN_R
    srri @$ar2, $ac1.m
    lri $ac1.m, #MAIN_S
    srri @$ar2, $ac1.m
    lri $ac1.m, #AUX_A
    srri @$ar2, $ac1.m
    lri $ac1.m, #AUX_A+0x140
    srri @$ar2, $ac1.m
    lri $ac1.m, #AUX_A+0x280
    srri @$ar2, $ac1.m
    lri $ac1.m, #AUX_B
    srri @$ar2, $ac1.m
    lri $ac1.m, #AUX_B+0x140
    srri @$ar2, $ac1.m
    lri $ac1.m, #AUX_B+0x280
    srri @$ar2, $ac1.m
    call wait_for_dma
    lr $ac0.m, @PB_UPDATES_HI
    lr $ac1.m, @PB_UPDATES_LO
    srs @DSMAH, $ac0.m
    srs @DSMAL, $ac1.m
    si @DSPA, #VOICE_UPDATES
    si @DSCR, #0
    si @DSBL, #128

; Resolve the resampler, coefficient bank and output route from the PB once
; for this voice. These three tables are in instruction memory.
    clr $acc0
    clr $acc1
    lr $ac0.m, @PB_SRC_TYPE
    lri $ac1.m, #resampler_table
    add $acc0, $acc1
    mrr $ar3, $ac0.m
    ilrr $ac0.m, @$ar3
    sr @CURRENT_RESAMPLER, $ac0.m
    lr $ac0.m, @PB_COEF_SELECT
    lri $ac1.m, #coefficient_table
    add $acc0, $acc1
    mrr $ar3, $ac0.m
    ilrr $ac0.m, @$ar3
    sr @COEFFICIENT_BANK, $ac0.m
    lr $ac0.m, @PB_MIX_CONTROL
    lri $ac1.m, #voice_mixer_table
    add $acc0, $acc1
    mrr $ar3, $ac0.m
    ilrr $ac0.m, @$ar3
    sr @CURRENT_MIXER, $ac0.m
    clr $acc0
    lr $ac0.m, @ITD_ENABLED
    tst $acc0
