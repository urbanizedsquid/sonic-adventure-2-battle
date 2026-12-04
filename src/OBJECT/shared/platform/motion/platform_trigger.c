void PlatformTriggerExec(task *tp) {
    taskwk *twp=tp->twp;
    s32 player;
    u16 phase;
    f32 strength;
    NJS_VECTOR shake;
    NJS_VECTOR soundDirection;
    if (CheckRangeOut(tp)) return;
    if (sa2GameState.timeStopMask) return;
    player=EitherPlayerWithinSphere(&twp->pos,10.0f+twp->scl.x);
    if (player) {
        twp->mode=1;
        twp->smode=1;
        if (((s32)(twp->ang.z&15)%6)==6) {
            if (!twp->btimer) SetPlayerRumble(player-1,3,15,30);
            twp->btimer=30;
        }
    }
    else twp->mode=0;
    if (tp->work.l) {
        if (!twp->btimer && twp->smode) SetPlayerRumble(twp->smode-1,3,15,60);
        twp->btimer=60;
    }
    else if (((s32)(twp->ang.z&15)%6)!=6 && !twp->btimer) twp->wtimer=0;
    if (twp->btimer) {
        phase=twp->wtimer++;
        strength=(f32)twp->btimer/60.0f;
        shake.x=strength*PlatformTriggerHarmonic(PlatformTriggerShakeX,4,phase);
        shake.y=strength*PlatformTriggerHarmonic(PlatformTriggerShakeY,4,phase);
        shake.z=strength*PlatformTriggerHarmonic(PlatformTriggerShakeZ,4,phase);
        SetCameraShakeVector(0,&shake);
        --twp->btimer;
        if (0.000030517578125f*(f32)rand()<0.08f) {
            soundDirection.x=0.0f;
            soundDirection.y=(10.0f+twp->scl.x)*(0.000030517578125f*(f32)rand());
            soundDirection.z=0.0f;
            njPushMatrixEx();
            njUnitMatrix(NULL);
            njTranslateEx(&twp->pos);
            njRotateX(NULL,(s32)(182.04445f*(360.0f*(0.000030517578125f*(f32)rand()))));
            njRotateZ(NULL,(s32)(182.04445f*(360.0f*(0.000030517578125f*(f32)rand()))));
            njCalcVector(NULL,&soundDirection,&soundDirection);
            njPopMatrixEx();
            /* The original uses five byte-distinct addresses as independent
               sound identities. The transformed vector is not passed onward. */
            SE_Call(3,PlatformTriggerVoiceKey(((s32)((*(u32 *)&PlatformTriggerVoiceCount)++)%5)),0,0);
        }
    }
    tp->work.l=0;
}
