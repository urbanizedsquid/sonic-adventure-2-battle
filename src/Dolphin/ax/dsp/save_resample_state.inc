; Preserve the four newest decoded samples and the 16-bit input phase for
; the next millisecond. Transfer the accelerator's updated state to the PB.
    dar $ar0
    lrrd $ac1.m, @$ar0
    srrd @$ar2, $ac1.m
    lrrd $ac1.m, @$ar0
    srrd @$ar2, $ac1.m
    lrrd $ac1.m, @$ar0
    srrd @$ar2, $ac1.m
    lrrd $ac1.m, @$ar0
    srrd @$ar2, $ac1.m
    srrd @$ar2, $ac0.l
    lri $ar2, #PB_YN2
    lrs $ac1.m, @YN2
    srrd @$ar2, $ac1.m
    lrs $ac1.m, @YN1
    srrd @$ar2, $ac1.m
    lrs $ac1.m, @PRED_SCALE
    srrd @$ar2, $ac1.m
    lri $ar2, #PB_CURRENT_ADDR_LO
    lrs $ac1.m, @ACCAL
    srrd @$ar2, $ac1.m
    lrs $ac1.m, @ACCAH
    srrd @$ar2, $ac1.m
