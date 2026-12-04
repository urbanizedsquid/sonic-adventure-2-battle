#pragma push
#pragma pool_data on
/** Rotate lessons by play time and manage enrollment, lesson completion, and pickup. */
void AL_KinderLessonSessionExecutor(task *tp)
{
    KinderLessonEntry *entry;
    s8 index;
    s32 skipped;

    switch (GetBgmStreamStatus()) {
    case 0:
    case 5:
        if (ChaostgkinderClassroomKinderLessonStatePointer->soundTimer >= 0 && ++ChaostgkinderClassroomKinderLessonStatePointer->soundTimer == 10) {
            BGM_QueueTrack(ChaostgkinderClassroomCharactersPointers[(s32)(chao_stg_kinder_al_kinder_lesson_session_executor_float_constant * ((1.0f / 32768.0f) * (f32)rand()))]);
        }
        break;
    default:
        ChaostgkinderClassroomKinderLessonStatePointer->soundTimer = 0;
        break;
    }
    if(sa2GameState.timeStopMask)return;
    switch(ChaostgkinderClassroomKinderLessonStatePointer->state) {
    case 0: {
            KinderTextDescription heading;
            KinderTextDescription lessonText;
            KinderWindow button;
            const KinderWindow *lessonPanel;
            KinderSelection *lessonSelection;
            f32 headingWidth;
            s8 lesson;
            KinderSelection control;
            s8 i;
            const KinderTextDescription *buttonTemplate;
            const char *exitText;
            const KinderPanelTitle *headingDecoration;
            const KinderWindow *headingPanel;

            AL_KinderCreateDialog(tp,0,0);
            headingDecoration = &ChaostgkinderClassroomKinderPanelTitle_01;
            headingPanel = &ChaostgkinderClassroomKinderWindow_01;
            AL_KinderCreateDecoratedWindow(tp, headingPanel, headingDecoration);
            heading=ChaostgkinderClassroomKinderTextDescription_01;
            heading.flags=10;
            heading.normalColor=0xFFFFFFFF;
            heading.selectedColor=0xFFFFFFFF;
            heading.messageId=118;
            heading.x=__fmadds(kindergartenLessonLayoutCenterFactor, headingWidth = ChaostgkinderClassroomKinderWindow_01.width, ChaostgkinderClassroomKinderWindow_01.x);
            heading.y=chao_stg_kinder_al_kinder_create_lesson_dialog_float_sixteen+ChaostgkinderClassroomKinderWindow_01.y;
            heading.z=kindergartenLessonLayoutCenterFactor+ChaostgkinderClassroomKinderWindow_01.z;
            heading.maxWidth=headingWidth;
            AL_KinderCreatePMessage(tp,&heading);
            lessonPanel = &ChaostgkinderClassroomKinderWindow_02;
            lessonSelection = &ChaostgkinderClassroomKinderSelection;
            AL_KinderCreateSelectionButton(tp, 0, lessonPanel, lessonSelection);
            lesson = (s8)ChaostgkinderClassroomSignedWordValues_01[(u32)(ChaostgkinderClassroomKinderLessonStatePointer->time / 108000) % 21];
            ChaostgkinderClassroomKinderLessonStatePointer->lesson = lesson;
            lessonText=ChaostgkinderClassroomKinderTextDescription_01;
            lessonText.flags=10;
            lessonText.normalColor=0xFF000000;
            lessonText.selectedColor=0xFF000000;
            lesson = ChaostgkinderClassroomKinderLessonStatePointer->lesson;
            if (lesson == 30) lessonText.messageId = 115;
            else if (lesson == 20) lessonText.messageId = 114;
            else lessonText.messageId = lesson + 99;
            lessonText.x=__fmadds(kindergartenLessonLayoutCenterFactor,lessonPanel->width,lessonPanel->x);
            lessonText.y=__fmadds(kindergartenLessonLayoutCenterFactor,lessonPanel->height,lessonPanel->y);
            lessonText.z=kindergartenLessonLayoutCenterFactor+lessonPanel->z;
            lessonText.maxWidth=lessonPanel->width;
            AL_KinderCreatePMessage(tp,&lessonText);
            button=ChaostgkinderClassroomKinderWindow_04;
            control=ChaostgkinderClassroomKinderSelection;
            control.selection=&ChaostgkinderClassroomKinderLessonStatePointer->displaySelection;
            AL_KinderCreateDecoratedWindow(tp,&ChaostgkinderClassroomKinderWindow_03,&ChaostgkinderClassroomKinderPanelTitle_02);
            buttonTemplate = &ChaostgkinderClassroomKinderTextDescription_03;
            exitText = chao_stg_kinder_exit_name_01;
            for(i=0;i<3;i++) {
                KinderTextDescription text;
                f32 buttonWidth;
                u8 buttonFramePadding[12]; // stack padding

                AL_KinderCreateSelectionButton(tp,i,&button,&control);
                text=*buttonTemplate;
                switch(i){
                case 0:text.messageId=126;
                    break;
                case 1:text.messageId=127;
                    break;
                case 2:text.messageId=0;
                    text.flags|=4;
                    text.text=exitText;
                    break;
                }
                text.selectionId=i;
                text.selection=&ChaostgkinderClassroomKinderLessonStatePointer->displaySelection;
                buttonWidth = button.width;
                text.x=__fmadds(kindergartenLessonLayoutCenterFactor,buttonWidth,button.x);
                text.y=__fmadds(kindergartenLessonLayoutCenterFactor,button.height,button.y);
                text.z=kindergartenLessonLayoutCenterFactor+button.z;
                text.maxWidth=buttonWidth-chao_stg_kinder_al_kinder_lesson_row_display_float_two;
                AL_KinderCreatePMessage(tp,&text);
                button.y+=chao_stg_kinder_al_kinder_lesson_row_display_float_two+(chao_stg_kinder_al_kinder_lesson_roster_display_float_eight+button.height);
            }
            AL_KinderSetDialogMessage(65,0);
            AL_KinderShowDialogContinuePrompt();
            ChaostgkinderClassroomKinderLessonStatePointer->delay=20;
            AL_KinderHideDialogContinuePrompt();
            AL_KinderSetLessonState(1);
            break;
        }
    case 1:
        if(ChaostgkinderClassroomKinderLessonStatePointer->delay) {
            ChaostgkinderClassroomKinderLessonStatePointer->delay--;
            if (ChaostgkinderClassroomKinderLessonStatePointer->delay == 0 && !ChaostgkinderClassroomKinderLessonStatePointer->selector && ChaostgkinderClassroomKinderLessonStatePointer->count > 0) {
                ChaostgkinderClassroomKinderLessonStatePointer->selected=-1;
                ChaostgkinderClassroomKinderLessonStatePointer->selector=AL_KinderCreateLessonRoster(tp,ChaostgkinderClassroomKinderLessonStatePointer->entries,ChaostgkinderClassroomKinderLessonStatePointer->count,&ChaostgkinderClassroomKinderLessonStatePointer->selected);
            }
            return;
        }
        if(ChaostgkinderClassroomKinderLessonStatePointer->selection<2 && (playerPressedButtons&0x20)) {
            ChaostgkinderClassroomKinderLessonStatePointer->selection++;
            ChaostgkinderClassroomKinderLessonStatePointer->displaySelection=ChaostgkinderClassroomKinderLessonStatePointer->selection;
            switch(ChaostgkinderClassroomKinderLessonStatePointer->displaySelection){
            case 0:AL_KinderSetDialogMessage(66,0);
                break;
            case 1:AL_KinderSetDialogMessage(83,0);
                break;
            case 2:AL_KinderSetDialogMessage(0,0);
                break;
            }
            SE_Call(0x8000,0,0,0);
            return;
        }
        if(ChaostgkinderClassroomKinderLessonStatePointer->selection>0 && (playerPressedButtons&0x10)) {
            ChaostgkinderClassroomKinderLessonStatePointer->selection--;
            ChaostgkinderClassroomKinderLessonStatePointer->displaySelection=ChaostgkinderClassroomKinderLessonStatePointer->selection;
            switch(ChaostgkinderClassroomKinderLessonStatePointer->displaySelection){
            case 0:AL_KinderSetDialogMessage(66,0);
                break;
            case 1:AL_KinderSetDialogMessage(83,0);
                break;
            case 2:AL_KinderSetDialogMessage(0,0);
                break;
            }
            SE_Call(0x8000,0,0,0);
            return;
        }
        if(playerPeripheralPorts[0]->press&2) {
            if(ChaostgkinderClassroomKinderLessonStatePointer->displaySelection==2) {
                AL_KinderSetDialogMessage(-1,0);
                ChaostgkinderClassroomKinderLessonStatePointer->delay=60;
                SE_Call(0x102A,0,0,0);
                AL_KinderSetLessonState(7);
                return;
            }
            SE_Call(0x100A,0,0,0);
            AL_KinderSetDialogMessage(0,0);
            ChaostgkinderClassroomKinderLessonStatePointer->selection=2;
            ChaostgkinderClassroomKinderLessonStatePointer->displaySelection=ChaostgkinderClassroomKinderLessonStatePointer->selection;
            ChaostgkinderClassroomKinderLessonStatePointer->delay=5;
        }
        if(playerPeripheralPorts[0]->press&4) {
            switch(ChaostgkinderClassroomKinderLessonStatePointer->displaySelection) {
            case 2:AL_KinderSetDialogMessage(-1,0);
                ChaostgkinderClassroomKinderLessonStatePointer->delay=60;
                SE_Call(0x102A,0,0,0);
                AL_KinderSetLessonState(7);
                return;
            case 0: {
                    s32 stage;
                    CHAO_PARAM_GC *parameter;
                    if (!ChaostgkinderClassroomKinderLessonStatePointer->held) {
                        AL_KinderSetDialogMessage(121, 0);
                        SE_Call(0x8009, 0, 0, 0);
                        return;
                    }
                    parameter = GET_CHAOWK(ChaostgkinderClassroomKinderLessonStatePointer->held)->pParamGC;
                    if (parameter->type == 1) {
                        AL_KinderSetDialogMessage(121,0);
                        SE_Call(0x8009,0,0,0);
                        return;
                    }
                    if(ChaostgkinderClassroomKinderLessonStatePointer->count==4) {
                        ChaostgkinderClassroomKinderLessonStatePointer->dialog=AL_KinderCreateLessonDialog(tp,81,0,2,&ChaostgkinderClassroomKinderLessonStatePointer->choice,20);
                        AL_KinderSetDialogMessage(80,0);
                        ChaostgkinderClassroomKinderLessonStatePointer->delay=20;
                        SE_Call(0x100A,0,0,0);
                        AL_KinderSetLessonState(2);
                        return;
                    }
                    if(AL_KinderCheckLessonLearned(ChaostgkinderClassroomKinderLessonStatePointer->held,ChaostgkinderClassroomKinderLessonStatePointer->lesson,&stage)==1) {
                        s32 message;
                        if(ChaostgkinderClassroomKinderLessonStatePointer->lesson<=4)message=72;
                        else if(ChaostgkinderClassroomKinderLessonStatePointer->lesson<=14)message=76;
                        else if(ChaostgkinderClassroomKinderLessonStatePointer->lesson==30)message=74;
                        else message=78;
                        ChaostgkinderClassroomKinderLessonStatePointer->dialog=AL_KinderCreateLessonDialog(tp,message,0,0,&ChaostgkinderClassroomKinderLessonStatePointer->choice,20);
                        AL_KinderSetLessonState(2);
                        ChaostgkinderClassroomKinderLessonStatePointer->previous=-1;
                        ChaostgkinderClassroomKinderLessonStatePointer->returnState=1;
                        SE_Call(0x8009,0,0,0);
                        return;
                    }
                    ChaostgkinderClassroomKinderLessonStatePointer->dialog=AL_KinderCreateLessonDialog(tp,68,0,1,&ChaostgkinderClassroomKinderLessonStatePointer->choice,20);
                    SE_Call(0x1007,0,0,0);
                    AL_KinderSetLessonState(3);
                    return;
                }
            case 1:
                if(ChaostgkinderClassroomKinderLessonStatePointer->count) {
                    ChaostgkinderClassroomKinderLessonStatePointer->dialog=AL_KinderCreateLessonDialog(tp,88,0,1,&ChaostgkinderClassroomKinderLessonStatePointer->choice,20);
                    SE_Call(0x1007,0,0,0);
                    AL_KinderSetLessonState(3);
                }
                break;
            }
            return;
        }
        break;
    case 2:
        if(ChaostgkinderClassroomKinderLessonStatePointer->delay){
            ChaostgkinderClassroomKinderLessonStatePointer->delay--;
            return;
        }
        if((playerPeripheralPorts[0]->press&4) || (playerPeripheralPorts[0]->press&2)) {
            ChaostgkinderClassroomKinderLessonStatePointer->delay=20;
            if(ChaostgkinderClassroomKinderLessonStatePointer->dialog){
                AL_KinderCloseLessonDialog(ChaostgkinderClassroomKinderLessonStatePointer->dialog);
                ChaostgkinderClassroomKinderLessonStatePointer->dialog=0;
                AL_KinderSetDialogMessage(-1,0);
            }
            if(ChaostgkinderClassroomKinderLessonStatePointer->previous==4)AL_KinderSetDialogMessage(91,0);
            if(ChaostgkinderClassroomKinderLessonStatePointer->previous>=0)AL_KinderSetLessonState(ChaostgkinderClassroomKinderLessonStatePointer->previous);
            else AL_KinderSetLessonState(ChaostgkinderClassroomKinderLessonStatePointer->returnState);
            SE_Call(0x1007,0,0,0);
            return;
        }
        break;
    case 3:
        if(ChaostgkinderClassroomKinderLessonStatePointer->delay){
            ChaostgkinderClassroomKinderLessonStatePointer->delay--;
            return;
        }
        if(playerPressedButtons&0x40){
            ChaostgkinderClassroomKinderLessonStatePointer->choice=0;
            SE_Call(0x8000,0,0,0);
            return;
        }
        if(playerPressedButtons&0x80){
            ChaostgkinderClassroomKinderLessonStatePointer->choice=1;
            SE_Call(0x8000,0,0,0);
            return;
        }
        if(playerPeripheralPorts[0]->press&4) {
            if(ChaostgkinderClassroomKinderLessonStatePointer->dialog){
                AL_KinderCloseLessonDialog(ChaostgkinderClassroomKinderLessonStatePointer->dialog);
                ChaostgkinderClassroomKinderLessonStatePointer->dialog=0;
            }
            ChaostgkinderClassroomKinderLessonStatePointer->delay=20;
            if(ChaostgkinderClassroomKinderLessonStatePointer->choice==1){
                AL_KinderSetLessonState(ChaostgkinderClassroomKinderLessonStatePointer->previous);
                SE_Call(0x100A,0,0,0);
                return;
            }
            switch(ChaostgkinderClassroomKinderLessonStatePointer->displaySelection) {
            case 0: {
                    KinderLessonEntry *entry;
                    s32 index;
                    task *chao;
                    KINDER_SAVE_INFO *save;
                    s32 stage;
                    index = ChaostgkinderClassroomKinderLessonStatePointer->count;
                    entry = &ChaostgkinderClassroomKinderLessonStatePointer->entries[index];
                    entry->chao=ChaostgkinderClassroomKinderLessonStatePointer->held;
                    chao=entry->chao;
                    ((chaowk*)chao->twp)->ChaoFlag&=~2;
                    ((chaowk*)chao->twp)->ChaoFlag&=~16;
                    ((chaowk*)chao->twp)->ChaoFlag&=~32;
                    ((chaowk*)chao->twp)->ChaoFlag|=0x2000;
                    ((chaowk*)chao->twp)->ChaoFlag&=~0x20000;
                    AL_KinderCheckLessonLearned(chao,ChaostgkinderClassroomKinderLessonStatePointer->lesson,&stage);
                    entry->lesson=ChaostgkinderClassroomKinderLessonStatePointer->lesson;
                    entry->stage=stage;
                    entry->ready=0;
                    save=ChaostgkinderClassroomKinderLessonStatePointer->save;
                    save->LessonNum[index]=entry->lesson;
                    if(entry->lesson==20)save->LessonNum[index]+=entry->stage;
                    else if(entry->lesson==30)save->LessonNum[index]+=entry->stage;
                    save->LessonStartTime[index]=AL_GetClassroomClock();
                    save->free[index+1]=0;
                    AL_SetClassNum(chao,index);
                    StopHoldingTaskP(0);
                    ChaostgkinderClassroomKinderLessonStatePointer->held=0;
                    ChaostgkinderClassroomKinderLessonStatePointer->count++;
                    ChaostgkinderClassroomKinderLessonStatePointer->message=85;
                    SE_Call(0x1005,0,0,0);
                    AL_PackageGardenSaveInfo();
                    if(ChaostgkinderClassroomKinderLessonStatePointer->selector){
                        FreeTask(ChaostgkinderClassroomKinderLessonStatePointer->selector);
                        ChaostgkinderClassroomKinderLessonStatePointer->selector=0;
                    }
                    ChaostgkinderClassroomKinderLessonStatePointer->delay=20;
                    AL_KinderSetLessonState(5);
                    ChaostgkinderClassroomKinderLessonStatePointer->previous=-1;
                    ChaostgkinderClassroomKinderLessonStatePointer->returnState=1;
                    return;
                }
            case 1:AL_KinderSetDialogMessage(91,0);
                SE_Call(0x1007,0,0,0);
                AL_KinderSetLessonState(4);
                break;
            }
            return;
        }
        if(playerPeripheralPorts[0]->press&2) {
            if(ChaostgkinderClassroomKinderLessonStatePointer->dialog){
                AL_KinderCloseLessonDialog(ChaostgkinderClassroomKinderLessonStatePointer->dialog);
                ChaostgkinderClassroomKinderLessonStatePointer->dialog=0;
            }
            ChaostgkinderClassroomKinderLessonStatePointer->delay=20;
            SE_Call(0x100A,0,0,0);
            AL_KinderSetLessonState(ChaostgkinderClassroomKinderLessonStatePointer->previous);
            return;
        }
        break;
    case 4: {
            if(ChaostgkinderClassroomKinderLessonStatePointer->delay){
                ChaostgkinderClassroomKinderLessonStatePointer->delay--;
                return;
            }
            entry = (KinderLessonEntry *)((u8 *)ChaostgkinderClassroomKinderLessonStatePointer + offsetof(KinderLessonState, entries) + (index = ChaostgkinderClassroomKinderLessonStatePointer->selected) * (s32)sizeof(KinderLessonEntry));
            if((playerPressedButtons&0x10) && index>0){
                ChaostgkinderClassroomKinderLessonStatePointer->selected--;
                SE_Call(0x8000,0,0,0);
                return;
            }
            if((playerPressedButtons&0x20) && index<ChaostgkinderClassroomKinderLessonStatePointer->count-1){
                ChaostgkinderClassroomKinderLessonStatePointer->selected++;
                SE_Call(0x8000,0,0,0);
                return;
            }
            if(playerPeripheralPorts[0]->press&4) {
                task *chao;
                char *combined;
                char *expanded;
                const char *lessonName;
                s32 length;
                s32 message;
                u8 messageFramePadding[12]; // stack padding
                if(index<0){
                    ChaostgkinderClassroomKinderLessonStatePointer->selected=0;
                    SE_Call(0x8000,0,0,0);
                    return;
                }
                if(ChaostgkinderClassroomKinderLessonStatePointer->dialog){
                    AL_KinderCloseLessonDialog(ChaostgkinderClassroomKinderLessonStatePointer->dialog);
                    ChaostgkinderClassroomKinderLessonStatePointer->dialog=0;
                }
                if(!entry->ready){
                    ChaostgkinderClassroomKinderLessonStatePointer->dialog=AL_KinderCreateLessonDialog(tp,93,0,2,&ChaostgkinderClassroomKinderLessonStatePointer->choice,20);
                    SE_Call(0x8009,0,0,0);
                    AL_KinderSetLessonState(2);
                    return;
                }
                chao=entry->chao;
                message = 95;
                length = 0;
                for (; message >= 0; message = AL_KinderGetNextMessage(message, 0)) {
                    if(message!=95)length++;
                    length+=strlen(AL_KinderGetMessageText(message,0));
                }
                combined=syCalloc(1,length+1);
                if(combined)for(message=95;message>=0;message=AL_KinderGetNextMessage(message,0)){
                    if(message!=95)strcat(combined,ChaostgkinderClassroomCharacters_08);
                    strcat(combined,AL_KinderGetMessageText(message,0));
                }
                if(entry->lesson==30)lessonName=AL_KinderGetMessageText(115,0);
                else if(entry->lesson==20)lessonName=AL_KinderGetMessageText(114,0);
                else lessonName=AL_KinderGetMessageText(entry->lesson+99,0);
                if (combined) {
                    if (!AL_KinderReplaceMessagePlaceholder(combined, lessonName, &expanded)) {
                        if (combined) syFree(combined);
                        if (expanded) syFree(expanded);
                        ChaostgkinderClassroomKinderLessonStatePointer->selected = -1;
                        ChaostgkinderClassroomKinderLessonStatePointer->delay = 20;
                        AL_KinderSetLessonState(1);
                        return;
                    }
                    ChaostgkinderClassroomKinderLessonStatePointer->dialog = AL_KinderCreateLessonDialog(tp, -1, expanded, 0, &ChaostgkinderClassroomKinderLessonStatePointer->choice, 30);
                    if (expanded) syFree(expanded);
                    if (combined) syFree(combined);
                } else {
                    ChaostgkinderClassroomKinderLessonStatePointer->selected = -1;
                    ChaostgkinderClassroomKinderLessonStatePointer->delay = 20;
                    AL_KinderSetLessonState(1);
                    return;
                }
                AL_KinderTeachLesson(chao,entry->lesson,entry->stage);
                AL_SetClassNum(chao,-1);
                AL_PackageGardenSaveInfo();
                SE_Call(0x1005,0,0,0);
                if(!ChaostgkinderClassroomKinderLessonStatePointer->held && AL_GetHoldingItemCategory()<0)ChaostgkinderClassroomKinderLessonStatePointer->held=chao;
                else {
                    AL_KinderSetDialogMessage(135,0);
                    FreeTask(chao);
                    entry->chao=0;
                }
                ChaostgkinderClassroomKinderLessonStatePointer->delay=20;
                ChaostgkinderClassroomKinderLessonStatePointer->count--;
                {
                    s8 destination;
                    s8 source;
                    u8 *timeRow;
                    KinderLessonEntry *out;
                    const u8 *in;
                    KINDER_SAVE_INFO *save;
                    u8 *first;

                    skipped = index;
                    source = 0;
                    first = (u8 *)ChaostgkinderClassroomKinderLessonStatePointer + offsetof(KinderLessonState, entries);
                    out = (KinderLessonEntry *)first;
                    in = first;
                    timeRow = (u8 *)(save = ChaostgkinderClassroomKinderLessonStatePointer->save);

                    for (destination = 0; destination < 4; destination++) {
                        if (source == skipped) {
                            source++;
                            in += sizeof(KinderLessonEntry);
                        }
                        if (source < 4) {
                            *out = *(const KinderLessonEntry *)in;
                            if(out->lesson==20)save->LessonNum[destination]=20+out->stage;
                            else if(out->lesson==30)save->LessonNum[destination]=30+out->stage;
                            else save->LessonNum[destination]=out->lesson;
                            *(s32 *)(timeRow + offsetof(KINDER_SAVE_INFO, LessonStartTime)) = save->LessonStartTime[source];
                            save->free[destination+1]=save->free[source+1];
                            if(out->chao)AL_SetClassNum(out->chao,destination);
                        } else {
                            out = &ChaostgkinderClassroomKinderLessonStatePointer->entries[3];
                            out->lesson = -1;
                            out->stage = -1;
                            out->chao = NULL;
                            save->LessonStartTime[3]=0;
                            save->LessonNum[3]=-1;
                            save->free[4]=0;
                        }
                        out++;
                        in += sizeof(KinderLessonEntry);
                        source++;
                        timeRow += sizeof(save->LessonStartTime[0]);
                    }
                    save->free[0]=ChaostgkinderClassroomKinderLessonStatePointer->count;
                }
                if(ChaostgkinderClassroomKinderLessonStatePointer->selector){
                    FreeTask(ChaostgkinderClassroomKinderLessonStatePointer->selector);
                    ChaostgkinderClassroomKinderLessonStatePointer->selector=0;
                }
                AL_KinderSetLessonState(2);
                ChaostgkinderClassroomKinderLessonStatePointer->flags|=0x100;
                ChaostgkinderClassroomKinderLessonStatePointer->previous=-1;
                ChaostgkinderClassroomKinderLessonStatePointer->returnState=1;
                return;
            }
            if(playerPeripheralPorts[0]->press&2){
                ChaostgkinderClassroomKinderLessonStatePointer->selected=-1;
                ChaostgkinderClassroomKinderLessonStatePointer->delay=20;
                SE_Call(0x100A,0,0,0);
                AL_KinderSetLessonState(1);
                return;
            }
            break;
        }
    case 5:
        if(ChaostgkinderClassroomKinderLessonStatePointer->delay)ChaostgkinderClassroomKinderLessonStatePointer->delay--;
        else if(ChaostgkinderClassroomKinderLessonStatePointer->message==85){
            ChaostgkinderClassroomKinderLessonStatePointer->dialog=AL_KinderCreateLessonDialog(tp,ChaostgkinderClassroomKinderLessonStatePointer->message,0,0,&ChaostgkinderClassroomKinderLessonStatePointer->choice,30);
            ChaostgkinderClassroomKinderLessonStatePointer->message=0;
            ChaostgkinderClassroomKinderLessonStatePointer->delay=20;
            AL_KinderSetLessonState(2);
            ChaostgkinderClassroomKinderLessonStatePointer->previous=-1;
            ChaostgkinderClassroomKinderLessonStatePointer->returnState=1;
        }
        break;
    case 7:
        if(ChaostgkinderClassroomKinderLessonStatePointer->delay)ChaostgkinderClassroomKinderLessonStatePointer->delay--;
        if((playerPeripheralPorts[0]->press&4) || !ChaostgkinderClassroomKinderLessonStatePointer->delay) {
            if(ChaostgkinderClassroomKinderLessonStatePointer->held){
                KinderHeldChaoTask=ChaostgkinderClassroomKinderLessonStatePointer->held;
                ChaostgkinderClassroomKinderLessonStatePointer->held=0;
            }else KinderHeldChaoTask=0;
            AL_KinderSetLessonState(8);
            AL_KinderSetClassroomMode(6);
            BGM_Stop();
            BGM_ReplaceAndRestart(chao_stg_kinder_chao_k_m_adx_name);
            ChaostgkinderClassroomKinderLessonStatePointer->soundTimer=-1;
            return;
        }
        break;
    case 8:
        break;
    }
    ChaostgkinderClassroomKinderLessonStatePointer->mode=0;
}

#pragma pop
/** Remember the previous menu state and clear a pending dialog message during the transition. */
void AL_KinderSetLessonState(unsigned char state) {
    unsigned char previous=ChaostgkinderClassroomKinderLessonStatePointer->state;
    ChaostgkinderClassroomKinderLessonStatePointer->state=state;
    ChaostgkinderClassroomKinderLessonStatePointer->previous=previous;

    if(ChaostgkinderClassroomKinderLessonStatePointer->flags&0x100) {
        AL_KinderSetDialogMessage(-1,0);
        ChaostgkinderClassroomKinderLessonStatePointer->flags&=~0x100;
    }
}
/** Record the completed lesson in the Chao's dance, instrument, song, or drawing knowledge. */
void AL_KinderTeachLesson(task *tp,s32 lesson,s32 stage) {
    if(lesson==30) AL_KW_ArtFlagOn(tp,stage);
    else if(lesson==20) AL_KW_SongFlagOn(tp,stage);
    else if(lesson>=5) AL_KW_MusicFlagOn(tp,lesson-5);
    else if(lesson>=0) AL_KW_DanceFlagOn(tp,lesson);
}
/** Check whether the lesson is complete and return the first unlearned song or drawing step. */
s32 AL_KinderCheckLessonLearned(task *tp,s32 lesson,s32 *nextStage) {
    *nextStage=0;
    if(lesson<=4) return AL_KW_IsDanceFlagOn(tp,lesson);
    else if(lesson<=14) return AL_KW_IsMusicFlagOn(tp,lesson-5);
    else if(lesson==20) {
        int stage;
        for(stage=0;stage<=4;stage++) if(!AL_KW_IsSongFlagOn(tp,stage))break;
        if(stage>4)return 1;
        *nextStage=stage;
        return 0;
    } else if(lesson==30) {
        int stage;
        for(stage=0;stage<=4;stage++) if(!AL_KW_IsArtFlagOn(tp,stage))break;
        if(stage>4)return 1;
        *nextStage=stage;
        return 0;
    }
    /* The original leaves the return value unspecified for other lesson codes. */
}

void AL_KinderSetClassroomMode(u8 value) {
    if(ChaostgkinderClassroomKinderLessonStatePointer)ChaostgkinderClassroomKinderLessonStatePointer->mode=(s8)value;
}

s8 AL_KinderGetClassroomMode(void) {
    KinderLessonState *value=ChaostgkinderClassroomKinderLessonStatePointer;
    if(!value)return 5;
    return value->mode;
}
