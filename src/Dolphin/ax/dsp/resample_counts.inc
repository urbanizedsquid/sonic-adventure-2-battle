; The input advances by AX1 (16.16) for each of the 32 output samples.
; Compute the number of four-sample fetches (IX0), remaining input samples
; (IX1), and output positions left to form after the bulk fetches (IX2).
    movax $acc1, $ax1
    lsl $acc1, #5
    add $acc1, $acc0
    lsr $acc1, #-2
    mrr $ix0, $ac1.m
    mrr $ix1, $ac1.l
    addis $ac1.m, #0xe0
    asr16 $acc1
    neg $acc1
    mrr $ix2, $ac1.l
    clr $acc1
    mrr $ac1.l, $ix1
    lsl $acc1, #2
    mrr $ix1, $ac1.m
    lri $ax0.h, #0x01fc
