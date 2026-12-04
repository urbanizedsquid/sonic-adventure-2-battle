; ITD uses two shifted input pointers into the previous block's samples.
    clr $acc1
    lr $ac1.m, @ITD_L
    addi $ac1.m, #ITD_HISTORY
    sr @INPUT_L, $ac1.m
    lr $ac1.m, @ITD_R
    addi $ac1.m, #ITD_HISTORY
    sr @INPUT_R, $ac1.m
    lri $ac1.m, #VOICE_SAMPLES
    sr @VOICE_OUTPUT, $ac1.m
    sr @INPUT_S, $ac1.m
    call wait_for_dma
    lr $ac0.m, @ITD_ADDR_HI
    srs @DSMAH, $ac0.m
    lr $ac0.m, @ITD_ADDR_LO
    srs @DSMAL, $ac0.m
    si @DSPA, #ITD_HISTORY
    si @DSCR, #0
    si @DSBL, #64
    call wait_for_dma
