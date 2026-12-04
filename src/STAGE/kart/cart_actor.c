/** Racer behavior for player steering, drifts, course-following drivers, impact and recovery. */
#include "assets/CartD/cart_actor.inc"
#include "assets/CartD/cart_motion_sprite.inc"

#include <include/STAGE/kart/cart_actor.h>
// Look up either engine cue for the kart's configured asset.
s32 GetCartEngineCue(task *tp, s32 sound)
{
    const CartWorkGC *work = (const CartWorkGC *)tp->mwp;
    s32 cue;

    switch (sound) {
    case 0:
        cue = cart_cart_character_settings_cart_cue_asset_values_01[work->configuration.asset].engineCue;
        break;
    case 1:
        cue = cart_cart_character_settings_cart_cue_asset_values_01[work->configuration.asset].secondaryEngineCue;
        break;
    default:
        cue = 0;
        break;
    }
    return cue;
}

#include <include/STAGE/kart/cart_actor.h>
#include "assets/CartD/cart_actor_runtime_records.inc"

#include <include/STAGE/kart/cart_actor.h>

extern NJS_CNK_OBJECT cart_racer_models_object_126;
extern NJS_CNK_OBJECT cart_racer_models_object_127;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_38;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_39;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_40;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_41;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_42;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_43;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_44;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_45;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_46;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_47;

f32 cart_actor_float_value __attribute__((aligned(8))) = 0.8f;
f32 cart_actor_float_value_2 = 0.3f;
f32 cart_actor_float_value_3 = 0.1f;

CartPhysicsGC cart_cart_character_settings_cart_physics_gc_values_01[9] = {
    { 0.07f, -0.07f, -0.05f, 10.0f, 0.4f, 1.0f, 1.05f, 7.0f, 1.8f, 15.0f },
    { 0.07f, -0.08f, -0.06f, 12.0f, 0.2f, 1.0f, 1.05f, 7.0f, 1.8f, 15.0f },
    { 0.06f, -0.05f, -0.02f, 14.0f, 0.25f, 1.5f, 1.05f, 7.0f, 1.0f, 16.0f },
    { 0.07f, -0.07f, -0.03f, 13.0f, 0.3f, 1.0f, 1.05f, 7.0f, 1.8f, 16.0f },
    { 0.12f, -0.08f, -0.04f, 12.0f, 0.2f, 1.0f, 1.05f, 7.0f, 1.5f, 15.5f },
    { 0.055f, -0.08f, -0.05f, 13.5f, 0.4f, 1.0f, 1.05f, 7.0f, 1.8f, 16.0f },
    { 0.06f, -0.05f, -0.02f, 14.0f, 0.25f, 1.5f, 1.05f, 7.0f, 1.0f, 16.0f },
    { 0.12f, -0.08f, -0.04f, 12.0f, 0.2f, 1.0f, 1.05f, 7.0f, 1.5f, 15.5f },
    { 0.07f, -0.07f, -0.03f, 12.0f, 0.3f, 1.0f, 1.05f, 7.0f, 1.5f, 15.0f },
};

CartPhysicsGC cart_cart_character_settings_cart_physics_gc_values_02[6] = {
    { 0.07f, -0.02f, -0.01f, 16.0f, 0.25f, 1.7f, 1.05f, 8.0f, 0.5f, 16.0f },
    { 0.15f, -0.03f, -0.02f, 13.0f, 0.25f, 1.2f, 1.05f, 7.0f, 1.5f, 16.0f },
    { 0.07f, -0.03f, -0.02f, 14.0f, 0.15f, 1.2f, 1.05f, 7.0f, 1.5f, 16.0f },
    { 0.055f, -0.08f, -0.05f, 15.5f, 0.7f, 1.0f, 1.05f, 7.0f, 1.8f, 16.0f },
    { 0.03f, -0.03f, -0.02f, 20.0f, 0.25f, 1.2f, 1.05f, 7.0f, 1.5f, 20.0f },
    { 0.085f, -0.08f, -0.05f, 15.5f, 0.3f, 3.0f, 1.05f, 7.0f, 1.8f, 16.0f },
};

CartCueAsset cart_cart_character_settings_cart_cue_asset_values_01[9] = {
    { 13, 16, { -1, -1, -1 }, &cart_chunk_model_bank_object_47 },
    { 13, 16, { -1, -1, -1 }, &cart_chunk_model_bank_object_46 },
    { 13, 16, { 1593, 1579, 1581 }, &cart_chunk_model_bank_object_40 },
    { 32, 16, { 1312, 1314, 1316 }, &cart_chunk_model_bank_object_40 },
    { 13, 16, { 1703, 1687, 1689 }, &cart_chunk_model_bank_object_40 },
    { 30, 16, { 1684, 1686, 1688 }, &cart_chunk_model_bank_object_39 },
    { 13, 16, { 1550, 1572, 1570 }, &cart_chunk_model_bank_object_40 },
    { 33, 16, { 1313, 1315, 1317 }, &cart_chunk_model_bank_object_40 },
    { 13, 16, { -1, -1, -1 }, &cart_chunk_model_bank_object_40 },
};

CartCueAsset cart_cart_character_settings_cart_cue_asset_values_02[7] = {
    { 34, 16, { 1593, 1579, 1581 }, &cart_chunk_model_bank_object_45 },
    { 35, 16, { 1312, 1314, 1316 }, &cart_chunk_model_bank_object_43 },
    { 37, 16, { -1, -1, -1 }, &cart_chunk_model_bank_object_41 },
    { 36, 16, { 1684, 1686, 1688 }, &cart_chunk_model_bank_object_42 },
    { 31, 16, { 1550, 1572, 1570 }, &cart_chunk_model_bank_object_44 },
    { 38, 39, { -1, -1, -1 }, &cart_chunk_model_bank_object_38 },
    { 13, 16, { -1, -1, -1 }, &cart_chunk_model_bank_object_40 },
};

CCL_INFO cart_cart_character_settings_collision_shapes[1] = {
    { 0, 0, 7, 33, 0x00000400u, { 0.0f, 0.0f, 0.0f }, 10.0f, 0.0f, 0.0f, 0.0f, 0, 0, 0 },
};

CartSpeechPair cart_cart_character_settings_cart_speech_pair_values_01[8] = {
    { { 8, 9 } },
    { { 6, 7 } },
    { { 0, 1 } },
    { { 4, 5 } },
    { { 8, 9 } },
    { { 10, 11 } },
    { { 2, 3 } },
    { { 6, 7 } },
};

CartSpeechPair cart_cart_character_settings_cart_speech_pair_values_02[6] = {
    { { 0, 1 } },
    { { 4, 5 } },
    { { -1, -1 } },
    { { 10, 11 } },
    { { 2, 3 } },
    { { -1, -1 } },
};

char cart_cart_executer_name[13] = "cartExecuter";

NJS_CNK_OBJECT *cart_cart_character_settings_object_pointers[2] = { &cart_racer_models_object_126, &cart_racer_models_object_127 };
NJS_POINT3 cart_cart_character_settings_positions[2] = {
ASSET_cart_cart_character_settings_positions
};
s32 cart_player_race_places[2] = {
ASSET_lbl_81_data_3B74
};
NJS_VECTOR cart_cart_character_settings_vectors_01 = {
ASSET_cart_cart_character_settings_vectors_01
};
NJS_VECTOR cart_cart_character_settings_vectors_02 = {
ASSET_cart_cart_character_settings_vectors_02
};

extern void *__memcpy(void *, const void *, size_t);

task *CreateCartRacerTask(PlayerRequest *configuration)
{
    task *created = CreateElementalTask(2, 2, cartExecuter, cart_cart_executer_name);
    CartWorkGC *work;
    u32 textureSize;
    created->disp = cartExecuter_Display;
    created->dest = cartExecuter_Destroy;
    created->disp_dely = CartRacerTaskDispDely;
    created->disp_shad = cartExecuter_DisplayShadow;
    created->mwp = syCalloc(1, 0x2F8);
    work = (CartWorkGC *)created->mwp;
    __memcpy(&work->configuration, configuration, sizeof(work->configuration));
    InitCartRacerWork(created);
    playertwp[0] = created->twp;
    CCL_Init(created, cart_cart_character_settings_collision_shapes, 1, 3);
    textureSize = GXGetTexBufferSize(128, 128, 2, 0, 0);
    work->textureBuffer = MAlloc(textureSize);
    GXInitTexObj(&work->texture, work->textureBuffer, 128, 128, 2, 0, 0, 0);
    GXInitTexObjLOD(&work->texture, 1, 1, 0.0f, 0.0f, 0.0f, 0, 0, 0);
    return created;
}



void cartExecuter_Destroy(task *tp)
{
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    if (work->textureBuffer)
  {
        syFree(work->textureBuffer);
        work->textureBuffer = 0;
    }
    if (tp->mwp)
  {
        syFree(tp->mwp);
        tp->mwp = 0;
    }
}



void cartExecuter_Display(task *tp)
{
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    NJS_VECTOR difference;
    NJS_VECTOR players;
    NJS_CNK_OBJECT *wheel;
    f32 distance;
    Angle yaw;
    if (work->configuration.mode == 0)
        work->previous.pos = tp->twp->pos;
    else
  {
        switch (course_gate_runtime_block_state.course)
    {
        case 0:

        case 1:
            if (work->previous.pos.y > (-2500.0f))
                cart_background_task_unsigned_word = 1;
            else
        if (work->grounded74)
                cart_background_task_unsigned_word = 2;
            break;

        default:
            cart_background_task_unsigned_word = 2;
            break;

    }

  }
    SubtractVectors(&work->previous.pos, &pCameraLocations[CurrentCameraNumber]->pos, &difference);
    if (!(njScalor2(&difference) > 25000000.0f))
  {
        njPushMatrixEx();
        njTranslate(0, work->previous.pos.x, work->previous.pos.y - 5.0f, work->previous.pos.z);
        if (work->configuration.mode)
    {
            cart_cart_character_settings_positions[work->target70] = work->previous.pos;
            cart_player_race_places[work->target70] = work->placeC0;
            if (work->target70)
      {
                SubtractVectors(&cart_cart_character_settings_positions[0], &cart_cart_character_settings_positions[1], &players);
                distance = njScalor(&players);
                cart_cart_character_settings_vectors_01.x = 2.0f + (0.000270270277f * (20.0f * distance));
                cart_cart_character_settings_vectors_01.y = cart_cart_character_settings_vectors_01.x;
                cart_cart_character_settings_vectors_01.z = cart_cart_character_settings_vectors_01.x;
                cart_cart_character_settings_vectors_02.x = 0.0f;
                cart_cart_character_settings_vectors_02.y = 20.0f + (0.000270270277f * (30.0f * distance));
                cart_cart_character_settings_vectors_02.z = 0.0f;
            }
        }
        if ((work->configuration.mode && (cart_player_race_places[CurrentCameraNumber] > cart_player_race_places[!CurrentCameraNumber])) && (work->target70 != CurrentCameraNumber))
    {
            njPushMatrixEx();
            njTranslate(0, cart_cart_character_settings_vectors_02.x, cart_cart_character_settings_vectors_02.y, cart_cart_character_settings_vectors_02.z);
            njRotateY(0, pCameraLocations[CurrentCameraNumber]->ang.y);
            njScale(0, cart_cart_character_settings_vectors_01.x, cart_cart_character_settings_vectors_01.y, cart_cart_character_settings_vectors_01.z);
            njSetTexture(&cart_racer_models_texture_list_01);
            njCnkDrawDirectObject(cart_cart_character_settings_object_pointers[work->target70]);
            njPopMatrixEx();
        }
        if (work->textures)
            njSetTexture(work->textures);
        njRotateZ(0, work->previous.ang.z);
        njRotateX(0, work->previous.ang.x);
        njRotateY(0, work->previous.ang.y + (yaw = work->angle68 - 0x8000));
        njRotateZ(0, work->stateF8 + work->angleOffsetFC.z);
        njRotateX(0, work->stateF0 + work->angleOffsetFC.x);
        njRotateY(0, work->stateF4 + work->angleOffsetFC.y);
        if (((work->configuration.asset >= 2) && (work->configuration.asset <= 7)) && work->effectFlags)
    {
            wheel = work->carObject->child;
            wheel->evalflags &= ~2;
            wheel->ang.x = work->wheelAngleD4;
            wheel = work->carObject->child->sibling;
            wheel->evalflags &= ~2;
            wheel->ang.x = work->wheelAngleD4;
            wheel = work->carObject->child->sibling->sibling;
            wheel->evalflags &= ~2;
            wheel->ang.x = work->wheelAngleD4;
        }
        njTranslate(0, 0.0f, -1.0f, 0.0f);
        if (ShouldDrawDistantCart(tp))
            njCnkDrawCachedObject(work->carFarObject);
        else
            njCnkDrawCachedObject(work->carObject);
        njPopMatrixEx();
        switch (course_gate_runtime_block_state.course)
    {
        case 0:

        case 1:
            break;

        default:
            if (work->effectFlags)
                DrawCartEffectSprites(tp);
            break;

    }

        DrawCartBodyAccessory(tp);
    }
}



void CartRacerTaskDispDely(task *tp)
{
}



void cartExecuter_DisplayShadow(task *tp)
{
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    switch (work->configuration.mode)
  {
    case 0:
        return;
    default:
        break;
    }

    BeginShadowTexture(128, &work->previous.pos, &work->captureMatrix, 0, 0);
    njPushMatrixEx();
    njTranslate(0, work->previous.pos.x, work->previous.pos.y - 5.0f, work->previous.pos.z);
    njRotateZ(0, work->previous.ang.z);
    njRotateX(0, work->previous.ang.x);
    njRotateY(0, work->previous.ang.y + work->angle68 - 0x8000);
    njRotateZ(0, work->stateF8 + work->angleOffsetFC.z);
    njRotateX(0, work->stateF0 + work->angleOffsetFC.x);
    njRotateY(0, work->stateF4 + work->angleOffsetFC.y);
    njCnkDrawCachedObject(cart_cart_character_settings_cart_cue_asset_values_01[work->configuration.asset].shadowModel);
    njPopMatrixEx();
    CopyShadowTexture(128, work->textureBuffer);
    QueueShadowTexture(1, &work->previous.pos, 50.0f, &work->texture, work->textureBuffer, &work->captureMatrix);
}



/** Dispatches driving, drifting, spinning and course-following phases before updating the racer history. */
void cartExecuter(task *tp)
{
    NJS_VECTOR direction;
    taskwk *twp = tp->twp;
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    work->previous = *twp;
    cart_driver_work_cart_work_gc = *work;
    work->flag10C = 0;
    if (work->target70 >= 0)
        RecordCartSteeringSample(work->target70);
    if (cart_start_approach_active)
        work->mode30 = 9;
    else
    if (CartRaceStartSignedWord_01)
  {
        CheckCartGroundContact(tp);
        ResolveCartContactMotion(tp);
        RecoverCartFromFall(tp);
        CartPostContact(tp);
        CartPostDrive(tp);
        return;
    }
    cart_driver_work_cart_physics_gc = cart_cart_character_settings_cart_physics_gc_values_01[work->configuration.asset];
    if (((work->velocity.x != 0.0f) || (work->velocity.y != 0.0f)) || (work->velocity.z != 0.0f))
  {
        direction = work->velocity;
        if (njUnitVector(&direction) > cart_driver_work_cart_physics_gc.maximumSpeed)
    {
            work->velocity.x = direction.x * cart_driver_work_cart_physics_gc.maximumSpeed;
            work->velocity.y = direction.y * cart_driver_work_cart_physics_gc.maximumSpeed;
            work->velocity.z = direction.z * cart_driver_work_cart_physics_gc.maximumSpeed;
            cart_driver_work_cart_work_gc.velocity.x = direction.x * cart_driver_work_cart_physics_gc.maximumSpeed;
            cart_driver_work_cart_work_gc.velocity.y = direction.y * cart_driver_work_cart_physics_gc.maximumSpeed;
            cart_driver_work_cart_work_gc.velocity.z = direction.z * cart_driver_work_cart_physics_gc.maximumSpeed;
        }
    }
    switch (work->mode30)
  {
    case 0:
        ReadCartDrivingButtons(tp);
        UpdateCartBoost(tp);
        UpdateCartDriving(tp);
        UpdateCartEngineSounds(tp);
        CheckCartGroundContact(tp);
        ResolveCartContactMotion(tp);
        CheckCartCollisionSpin(tp);
        RecoverCartFromFall(tp);
        CartPostContact(tp);
        CartPostDrive(tp);
        break;

    case 1:
        ReadCartDrivingButtons(tp);
        UpdateCartBoost(tp);
        RecoverCartSteeringAngle(tp);
        UpdateCartEngineSounds(tp);
        CheckCartGroundContact(tp);
        ResolveCartContactMotion(tp);
        CheckCartCollisionSpin(tp);
        RecoverCartFromFall(tp);
        CartPostContact(tp);
        CartPostDrive(tp);
        break;

    case 2:
        ReadCartDrivingButtons(tp);
        UpdateCartBoost(tp);
        StartCartSlideTurn(tp);
        UpdateCartEngineSounds(tp);
        CheckCartGroundContact(tp);
        ResolveCartContactMotion(tp);
        CheckCartCollisionSpin(tp);
        RecoverCartFromFall(tp);
        work->flag10C |= 4;
        CartPostContact(tp);
        CartPostDrive(tp);
        break;

    case 3:
        ReadCartDrivingButtons(tp);
        UpdateCartBoost(tp);
        UpdateCartSlideTurn(tp);
        UpdateCartEngineSounds(tp);
        CheckCartGroundContact(tp);
        ResolveCartContactMotion(tp);
        CheckCartCollisionSpin(tp);
        RecoverCartFromFall(tp);
        work->flag10C |= 4;
        CartPostContact(tp);
        CartPostDrive(tp);
        break;

    case 4:
        ReadCartDrivingButtons(tp);
        UpdateCartSpin(tp);
        UpdateCartEngineSounds(tp);
        CheckCartGroundContact(tp);
        ResolveCartContactMotion(tp);
        RecoverCartFromFall(tp);
        work->flag10C |= 2;
        CartPostContact(tp);
        CartPostDrive(tp);
        break;

    case 7:
        DriveCartAlongCourse(tp);
        UpdateCartEngineSounds(tp);
        CheckCartGroundContact(tp);
        ResolveCartContactMotion(tp);
        CartPostContact(tp);
        CartPostDrive(tp);
        RecoverCartFromFall(tp);
        break;

    case 8:
        DriveCartAfterTargetCatch(tp);
        UpdateCartEngineSounds(tp);
        CheckCartGroundContact(tp);
        ResolveCartContactMotion(tp);
        CartPostContact(tp);
        break;

    case 9:
        DriveCartStartApproach(tp);
        UpdateCartEngineSounds(tp);
        CheckCartGroundContact(tp);
        ResolveCartContactMotion(tp);
        CartPostContact(tp);
        break;

    case 10:
        break;

    case 6:
    {
        NJS_POINT3 *position = &twp->pos;
        f32 speed = 3.0f;
        point_move_by_pad(position, work->character78, 1, speed);
        CartPostDrive(tp);
        break;
    }

  }

    --work->state290;
    if (work->state290 < 0)
        work->state290 = 0;
    if (work->countdown288)
  {
        --work->countdown288;
        if (!work->countdown288)
            work->state108 = 0;
    }
    if (course_gate_runtime_block_state.course <= 1)
  {
        if ((((((s8)sa2GameState.missionIndex) == 1) && (sa2GameState.rings[0] >= 100)) && (work->mode30 != 10)) && (!cart_race_finished))
    {
            work->mode30 = 10;
            cart_race_finished = 1;
        }
        if (CartRaceStartCartRaceStateGc.remaining <= 0)
    {
            if (work->mode30 != 10)
      {
                work->mode30 = 10;
                CreateCartTimeOverTask();
            }
        }
    else
      if (work->sectionBC > (cart_track_gate_count - 20))
    {
            if (((s8)sa2GameState.missionIndex) == 1)
      {
                twp->pos.x = 30.0f;
                twp->pos.y = 6.0f;
                twp->pos.z = -50.0f;
                work->previous.pos = twp->pos;
                work->velocity.z = njScalor(&work->velocity);
                work->velocity.x = 0.0f;
                work->velocity.y = 0.0f;
                twp->ang.x = 0;
                twp->ang.y = 0;
                twp->ang.z = 0;
                work->sectionBC = 0;
            }
      else
      {
                work->sectionBC = cart_track_gate_count - 25;
                twp->pos.x -= 3200.0f;
                if (!work->linkedTaskEC)
                    work->linkedTaskEC = CreateCartLimousine(tp);
            }
        }
    }
    if (cart_race_finished)
  {
        if (work->lapC4 > 3)
    {
            work->lapC4 = 3;
            work->maximumLapC8 = 3;
        }
        if (work->configuration.mode)
            InitCartGateFollowing(tp);
    }
  else
    if (CartLimousineSignedWordStorage)
        work->mode30 = 8;
    CCL_Entry(tp);
}



void InitCartRacerWork(task *tp)
{
    taskwk *tw = tp->twp;
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    CartConfigurationGC *configuration = &work->configuration;
    tw->pos = configuration->position;
    tw->ang = configuration->angle;
    work->carObject = course_gate_runtime_block_state.assets[configuration->asset].carObj;
    work->carFarObject = course_gate_runtime_block_state.assets[configuration->asset].carFarObj;
    work->textures = course_gate_runtime_block_state.assets[configuration->asset].carTls;
    work->effectFlags = course_gate_runtime_block_state.assets[configuration->asset].effectFlag;
    work->mode30 = 0;
    work->character78 = configuration->character;
    work->previous.pos = tw->pos;
    work->mode30 = 0;
    work->angle68 = 0;
    work->velocity.x = 0.0f;
    work->velocity.y = 0.0f;
    work->velocity.z = 0.0f;
    work->stateF0 = 0;
    work->stateF4 = 0;
    work->stateF8 = 0;
    work->state108 = 0;
    if (configuration->mode)
        work->target70 = configuration->character;
    else
        work->target70 = -1;
    work->sectionBC = 0;
    work->lapC4 = 0;
    work->maximumLapC8 = 0;
    work->stateD8 = 0;
    work->stateDC = 0;
    work->linkedTaskEC = NULL;
    work->state290 = 0;
    work->state28C = 0;
    work->stateCC = 0;
    work->state294 = 0;
    if (work->configuration.mode == 0)
  {
        work->mode30 = 7;
        work->targets[0].gate = work->configuration.character + 1;
        work->targets[0].corner = 1;
        work->targets[1].gate = work->configuration.character;
        work->targets[1].corner = 1;
        work->value264 = 0.0f;
        work->angle274 = configuration->angle.y - 0x4000;
    }
}



void SetCartAlternateCharacterTuning(int character)
{
    cart_cart_character_settings_cart_physics_gc_values_01[character] = cart_cart_character_settings_cart_physics_gc_values_02[character - 2];
    cart_cart_character_settings_cart_cue_asset_values_01[character] = cart_cart_character_settings_cart_cue_asset_values_02[character - 2];
    cart_cart_character_settings_cart_speech_pair_values_01[character].cue[0] = cart_cart_character_settings_cart_speech_pair_values_02[character - 2].cue[0];
    cart_cart_character_settings_cart_speech_pair_values_01[character].cue[1] = cart_cart_character_settings_cart_speech_pair_values_02[character - 2].cue[1];
}



void InitCartGateFollowing(task *tp)
{
    taskwk *tw = tp->twp;
    CartWorkGC *cart = (CartWorkGC *)tp->mwp;
    NJS_VECTOR current;
    NJS_VECTOR target;
    NJS_VECTOR difference;
    cart->mode30 = 7;
    cart->targets[0].gate = (cart->sectionBC + 2) % cart_track_gate_count;
    cart->targets[0].corner = 1;
    cart->targets[1].gate = (cart->sectionBC + 1) % cart_track_gate_count;
    cart->targets[1].corner = 1;
    if (((0.0f == cart->velocity.x) && (0.0f == cart->velocity.y)) && (0.0f == cart->velocity.z))
        cart->value264 = 0.1f;
    else
        cart->value264 = njScalor(&cart->velocity);
    cart->angle68 = 0;
    cart->configuration.mode = 0;
    target.x = cart_track_storage_points[cart->targets[0].gate][cart->targets[0].corner].x;
    target.y = 0.0f;
    target.z = cart_track_storage_points[cart->targets[0].gate][cart->targets[0].corner].y;
    current.x = tw->pos.x;
    current.y = 0.0f;
    current.z = tw->pos.z;
    SubtractVectors(&target, &current, &difference);
    cart->angle274 = (int)(10430.38043493439 * atan2f(difference.z, difference.x));
}



void CheckCartGroundContact(task *tp)
{
    taskwk *tw = tp->twp;
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    CameraCollisionQuery *query = &work->collision;
    query->pos_curr = work->previous.pos;
    query->pos_next = tw->pos;
    query->attrmask = 0;
    query->dist_max = 6.0f;
    work->grounded74 = SweepCameraAndResolveContacts(query);
    if (work->grounded74 == 0)
        ++work->state28C;
    else
  {
        if (work->state28C > 30)
    {
            CreateCartLandingParticle(&tw->pos, &work->velocity, 3.0f);
            if (work->configuration.mode)
      {
                SE_Call(0x1A, 0, 0, 0);
                SetPlayerRumble(work->character78, 4, 20, 0);
            }
        }
        work->state28C = 0;
    }
}



void ResolveCartContactMotion(task *tp)
{
    taskwk *twp = tp->twp;
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    CameraCollisionQuery *contact = &work->collision;
    NJS_ANGLE3 contactAngle;
    twp->pos = work->collision.pos_hit;
    SubtractVectors(&twp->pos, &work->previous.pos, &work->velocity);
    if (work->grounded74)
  {
        if (((work->target70 >= 0) && work->grounded74) && (CartAbsFloat(contact->retry[0].normal.y) < 0.200000003f))
    {
            work->impulse.x = 3.0f * contact->retry[0].normal.x;
            work->impulse.z = 3.0f * contact->retry[0].normal.z;
            work->velocity.y = 0.0f;
            twp->pos.x = contact->pos_curr.x;
            twp->pos.y = contact->pos_curr.y;
            twp->pos.z = contact->pos_curr.z;
            SE_Call(0x12, NULL, 0, 0);
            SetPlayerRumble(work->character78, 4, 30, 0);
            if (work->configuration.mode && (work->state290 == 0))
      {
                switch (course_gate_runtime_block_state.course)
        {
                case 0:
                    voice_play_priority_2(0x687);
                    break;

                case 1:
                    voice_play_priority_2(0x50B);
                    break;

        }

                if (((s8)sa2GameState.missionIndex) == 3)
        {
                    work->mode30 = 10;
                    CreateCartTimeOverTask();
                }
            }
            work->state290 = 180;
        }
        /* The road normal supplies pitch and bank. The kart keeps its own heading. */
        y_axis_angles(&contact->retry[0].normal, &contactAngle.x, &contactAngle.z);
        twp->ang.x = AdjustAngle(twp->ang.x, contactAngle.x, 0xB6);
        twp->ang.z = AdjustAngle(twp->ang.z, contactAngle.z, 0xB6);
    }
    if (work->target70 >= 0)
  {
        AddVectors(&twp->pos, &work->impulse, &twp->pos);
        work->impulse.x *= 0.899999976f;
        work->impulse.z *= 0.899999976f;
    }
    InverseRotateCartVector(&twp->ang, &work->velocity, &(*CartLocalVelocity(work)));
    if (work->target70 >= 0)
        RecordCartMotionSample(work->target70, &work->velocity, &twp->ang);
    work->wheelAngleD4 += (s32)(182.044449f * (20.0f * njScalor(&work->velocity)));
}



float CartAbsFloat(float value)
{
    return __fabsf ( value );
}




void CartPostDrive(task *tp)
{
}



void CartPostContact(task *tp)
{
}



void ReadCartDrivingButtons(task *tp)
{
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    if (CartInputHistoryPdsPeripheralValues[CartInputHistorySignedWordStorage_03][work->character78].on & 4)
        work->input110 = 1;
    else
        work->input110 = 0;
    if (CartInputHistoryPdsPeripheralValues[CartInputHistorySignedWordStorage_03][work->character78].on & 0x402)
        work->input114 = 1;
    else
        work->input114 = 0;
    if (work->state28C > 10)
        work->input114 = 0;
}



void AlignCartYawToVelocity(task *tp)
{
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    taskwk *tw = tp->twp;
    if ((CartAbsFloat(work->velocity.z) < 0.5f) && (CartAbsFloat(work->velocity.x) < 0.5f))
        return;
    {
        tw->ang.y = -(((int)(10430.38043493439 * atan2f(work->velocity.z, work->velocity.x))) + 0x4000);
        tw->ang.y &= 0xFFFF;
    }
}



/** Smooths steering input and applies throttle, braking or coasting to the kart's forward speed. */
void UpdateCartDriving(task *tp)
{
    void (*addVector)(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);
    void (*subtractVector)(const NJS_VECTOR *, const NJS_VECTOR *, NJS_VECTOR *);
    NJS_VECTOR velocity;
    NJS_VECTOR trackPoint;
    NJS_VECTOR mean;
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    taskwk *twp = tp->twp;
    f32 speed;
    f32 scale = 1.0f;
    f32 steer;
    f32 ratio;
    f32 change;
    f32 yVelocity;
    int i;
    if (sa2GameState.TWO_PLAYER)
        scale += 0.2f * ((f32)(work->placeC0 - 1));
    steer = 0.1f * ((f32)SumCartSteeringSamples(work->character78, 10));
    work->angle68 = 0;
    velocity.x = work->velocity.x;
    velocity.y = 0.0f;
    velocity.z = work->velocity.z;
    if ((velocity.x == 0.0f) && (velocity.z == 0.0f))
        speed = 0.0f;
    else
        speed = njScalor(&velocity);
    velocity.x = 0.0f;
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    ratio = (cart_driver_work_cart_physics_gc.cruiseSpeed - speed) / cart_driver_work_cart_physics_gc.cruiseSpeed;
    twp->ang.y -= (s32)(182.04445f * (0.007874016f * steer));
    if (work->input110)
  {
        change = cart_driver_work_cart_physics_gc.throttle * scale;
        change *= ratio;
        --work->turnIndexA4;
    }
  else
    if (work->input114)
  {
        change = cart_driver_work_cart_physics_gc.brake * scale;
        work->turnIndexA4 = 10;
    }
  else
  {
        change = cart_driver_work_cart_physics_gc.coast;
        work->turnIndexA4 = 10;
    }
    velocity.z = change + speed;
    velocity.z *= -1.0f;
    cart_cart_motion_sprite_rotations_01.y = twp->ang.y;
    RotateCartVector(&cart_cart_motion_sprite_rotations_01, &velocity);
    addVector = AddVectors;
    addVector(&twp->pos, &velocity, &twp->pos);
    yVelocity = work->velocity.y;
    if ((yVelocity > 0.0f) && work->grounded74)
        twp->pos.y += yVelocity - (cart_driver_work_cart_physics_gc.gravity / 4.0f);
    else
        twp->pos.y += yVelocity - cart_driver_work_cart_physics_gc.gravity;
    if (work->grounded74)
        work->angleOffsetFC.x = AdjustAngle(work->angleOffsetFC.x, 0, 0x16C);
    else
  {
        work->angleOffsetFC.x += 0x5B;
        if (work->angleOffsetFC.x > 0x2000)
            work->angleOffsetFC.x = 0x2000;
    }
    {
        static const NJS_VECTOR zero = {0.0f, 0.0f, 0.0f};
        mean = zero;
    }
    for (i = 1; i <= 30; ++i)
  {
        GetCartVelocitySample(work->target70, i, &trackPoint);
        addVector = AddVectors;
        addVector(&trackPoint, &mean, &mean);
    }

    mean.x *= 0.033333335f;
    mean.y *= 0.033333335f;
    mean.z *= 0.033333335f;
    GetCartVelocitySample(work->target70, 1, &trackPoint);
    subtractVector = SubtractVectors;
    subtractVector(&trackPoint, &mean, &mean);
    InverseRotateCartVector(&twp->ang, &mean, &mean);
    if (mean.x < (-2.5f))
        work->stateF0 = 0x280;
    else
    if (mean.x > 2.5f)
        work->stateF0 = -0x280;
    else
        work->stateF0 = (s32)((-256.0f) * mean.z);
    work->stateF8 = (s32)((-512.0f) * mean.x);
    if ((speed > cart_driver_work_cart_physics_gc.driftThreshold) && (work->turnIndexA4 > 0))
  {
        work->flag10C |= 1;
        if (work->input110)
    {
            if (CartAbsFloat((f32)CartInputHistoryPdsPeripheralValues[CartInputHistorySignedWordStorage_03][work->character78].x1) > 20.0f)
      {
                work->mode30 = 2;
                work->angle68 = 0;
                work->turnDirectionA8 = CartInputHistoryPdsPeripheralValues[CartInputHistorySignedWordStorage_03][work->character78].x1;
                work->turnIndexA4 = 0;
            }
        }
    }
}



void RecoverCartSteeringAngle(task *tp)
{
    NJS_VECTOR velocity;
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    taskwk *twp = tp->twp;
    f32 speed;
    f32 change;
    f32 yVelocity;
    f32 directionZ;
    f32 ratio;
    if ((0.0f != (directionZ = work->velocity.z)) || (0.0f != work->velocity.x))
  {
        twp->ang.y = -(((s32)(10430.38043493439 * atan2f(directionZ, work->velocity.x))) + 0x4000);
        if (DiffAngle(work->angle68, 0) < 0x222)
    {
            work->mode30 = 0;
            work->angle68 = 0;
        }
    else
    {
            work->angle68 /= 2;
            twp->ang.y += work->angle68;
        }
    }
    twp->ang.y -= (s32)(182.04445f * (0.011811024f * ((f32)CartInputHistoryPdsPeripheralValues[CartInputHistorySignedWordStorage_03][work->character78].x1)));
    velocity.x = work->velocity.x;
    velocity.y = 0.0f;
    velocity.z = work->velocity.z;
    if ((velocity.x == 0.0f) && (velocity.z == 0.0f))
        speed = 0.0f;
    else
        speed = njScalor(&velocity);
    velocity.x = 0.0f;
    velocity.y = 0.0f;
    velocity.z = 0.0f;
    ratio = (cart_driver_work_cart_physics_gc.cruiseSpeed - speed) / cart_driver_work_cart_physics_gc.cruiseSpeed;
    if (work->input110)
        change = cart_driver_work_cart_physics_gc.throttle * ratio;
    else
    if (work->input114)
        change = cart_driver_work_cart_physics_gc.brake;
    else
        change = cart_driver_work_cart_physics_gc.coast;
    velocity.z = change + speed;
    velocity.z *= -1.0f;
    cart_cart_motion_sprite_rotations_02.y = twp->ang.y;
    RotateCartVector(&cart_cart_motion_sprite_rotations_02, &velocity);
    if (work->grounded74)
        work->angleOffsetFC.x = AdjustAngle(work->angleOffsetFC.x, 0, 0x16C);
    else
        work->angleOffsetFC.x += 0x5B;
    AddVectors(&twp->pos, &velocity, &twp->pos);
    yVelocity = work->velocity.y;
    if ((yVelocity > 0.0f) && work->grounded74)
  {
        f32 currentY = twp->pos.y;
        f32 gravity = cart_driver_work_cart_physics_gc.gravity;
        f32 quarterGravity = gravity / 4.0f;
        twp->pos.y = currentY + (yVelocity - quarterGravity);
        return;
    }
    twp->pos.y += yVelocity - cart_driver_work_cart_physics_gc.gravity;
}



void MoveCartWithLateralVelocity(task *tp)
{
    Float (*vectorLength)(const NJS_VECTOR *);
    Float (*normalizeVector)(NJS_VECTOR *);
    NJS_VECTOR velocity;
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    taskwk *twp = tp->twp;
    f32 speed;
    velocity = work->velocity;
    velocity.y = 0.0f;
    work->localVelocityAC = work->velocity;
    work->localVelocityAC.y = 0.0f;
    cart_cart_motion_sprite_rotations_03.y = -(work->angle68 + twp->ang.y);
    RotateCartVector(&cart_cart_motion_sprite_rotations_03, &work->localVelocityAC);
    if (((0.0f == work->localVelocityAC.x) && (0.0f == work->localVelocityAC.y)) && (0.0f == work->localVelocityAC.z))
        speed = 0.0f;
    else
  {
        vectorLength = njScalor;
        speed = vectorLength(&work->localVelocityAC);
    }
    work->localVelocityAC.z *= cart_driver_work_cart_physics_gc.lateralScale18;
    if (!work->input110)
        speed *= 0.99f;
    normalizeVector = njUnitVector;
    normalizeVector(&work->localVelocityAC);
    work->localVelocityAC.x *= speed;
    work->localVelocityAC.z *= speed;
    cart_cart_motion_sprite_rotations_03.y = work->angle68 + twp->ang.y;
    velocity = work->localVelocityAC;
    RotateCartVector(&cart_cart_motion_sprite_rotations_03, &velocity);
    AddVectors(&twp->pos, &velocity, &twp->pos);
}



void StartCartSlideTurn(task *tp)
{
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    taskwk *tw = tp->twp;
    AlignCartYawToVelocity(tp);
    if (work->turnDirectionA8 < 0)
        work->angle68 += cart_actor_word_values[work->turnIndexA4++];
    else
        work->angle68 -= cart_actor_word_values[work->turnIndexA4++];
    if (work->turnIndexA4 >= 5)
  {
        work->mode30 = 3;
        work->turnIndexA4 = 0;
    }
    MoveCartWithLateralVelocity(tp);
    if ((work->velocity.y > 0.0f) && work->grounded74)
        tw->pos.y += work->velocity.y - (cart_driver_work_cart_physics_gc.gravity / 4.0f);
    else
        tw->pos.y += work->velocity.y - cart_driver_work_cart_physics_gc.gravity;
}



/** Keeps the kart sliding until lateral motion settles or its speed falls below the drift limit. */
void UpdateCartSlideTurn(task *tp)
{
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    taskwk *twp = tp->twp;
    Angle old = twp->ang.y;
    f32 y;
    AlignCartYawToVelocity(tp);
    work->angle68 = (old + work->angle68) - twp->ang.y;
    work->angle68 -= (s32)(182.044449f * (0.0157480314f * ((f32)CartInputHistoryPdsPeripheralValues[CartInputHistorySignedWordStorage_03][work->character78].x1)));
    MoveCartWithLateralVelocity(tp);
    if (CartAbsFloat(work->localVelocityAC.x) < 1.0f)
  {
        ++work->turnIndexA4;
        if (work->turnIndexA4 >= 20)
            work->mode30 = 0;
    }
  else
        work->turnIndexA4 = 0;
    if (((work->velocity.x == 0.0f) && (work->velocity.y == 0.0f)) && (work->velocity.z == 0.0f))
        work->mode30 = 0;
    else
  {
        f32 speed = njScalor(&work->velocity);
        f64 halfDriftSpeed = 0.5 * cart_driver_work_cart_physics_gc.driftThreshold;

        if (speed < halfDriftSpeed)
            work->mode30 = 0;
    }
    if (work->grounded74)
        work->angleOffsetFC.x = AdjustAngle(work->angleOffsetFC.x, 0, 0x16C);
    else
        work->angleOffsetFC.x += 0x5B;
    y = work->velocity.y;
    if ((y > 0.0f) && work->grounded74)
  {
        twp->pos.y += y - (cart_driver_work_cart_physics_gc.gravity / 4.0f);
        return;
    }
    twp->pos.y += y - cart_driver_work_cart_physics_gc.gravity;
}



void UpdateCartSpin(task *tp)
{
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    taskwk *twp = tp->twp;
    f32 horizontalX;
    f32 horizontalZ;
    NJS_VECTOR velocity;
    f32 speed;
    f32 y;
    Angle step;
    work->angle68 += work->angularVelocity;
    step = work->angularVelocity;
    if (step > 0)
  {
        work->angularVelocity = step - 18;
        if (work->angularVelocity < 0)
    {
            work->mode30 = 0;
            AlignCartYawToVelocity(tp);
            work->angle68 = 0;
        }
    }
  else
  {
        work->angularVelocity = step + 18;
        if (work->angularVelocity > 0)
    {
            work->mode30 = 0;
            AlignCartYawToVelocity(tp);
            work->angle68 = 0;
        }
    }
    horizontalX = work->velocity.x;
    velocity.x = horizontalX;
    velocity.y = 0.0f;
    horizontalZ = work->velocity.z;
    velocity.z = horizontalZ;
    if (velocity.x == 0.0f && velocity.z == 0.0f)
        speed = 0.0f;
    else
        speed = njScalor(&velocity);
    velocity.x = 0.0f;
    velocity.y = 0.0f;
    velocity.z = 0.980000019f * (-speed);
    cart_cart_motion_sprite_rotations_04.y = twp->ang.y;
    RotateCartVector(&cart_cart_motion_sprite_rotations_04, &velocity);
    AddVectors(&twp->pos, &velocity, &twp->pos);
    y = work->velocity.y;
    if ((y > 0.0f) && work->grounded74)
  {
        twp->pos.y += y - (cart_driver_work_cart_physics_gc.gravity / 4.0f);
        return;
    }
    twp->pos.y += y - cart_driver_work_cart_physics_gc.gravity;
}



void RotateCartVector(const Angle3 *angle, NJS_VECTOR *vector)
{
    njPushMatrix(0);
    njUnitMatrix(0);
    njRotateZ(0, angle->z);
    njRotateX(0, angle->x);
    njRotateY(0, angle->y);
    njCalcVector(0, vector, vector);
    njPopMatrix(1);
}



void DrawCartBodyAccessory(task *tp)
{
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    NJS_ANGLE3 pose;
    NJS_ANGLE3 body;
    OnControl3D(0x2400);
    njPushMatrixEx();
    njTranslate(NULL, work->previous.pos.x, (0.00999999978f + work->previous.pos.y) + cart_actor_float_value_4, work->previous.pos.z);
    njRotateZ(NULL, pose.z = work->previous.ang.z);
    njRotateX(NULL, pose.x = work->previous.ang.x);
    njRotateY(NULL, pose.y = work->previous.ang.y + work->angle68 - 0x8000);
    njRotateZ(NULL, body.z = work->stateF8 + work->angleOffsetFC.z);
    njRotateX(NULL, body.x = work->stateF0 + work->angleOffsetFC.x);
    njRotateY(NULL, body.y = work->stateF4 + work->angleOffsetFC.y);
    switch (work->configuration.asset)
  {
    case 0:
        njRotateY(NULL, 0x4000);
        break;

    case 8:
        njScale(NULL, 5.0f, 1.0f, 5.0f);
        njCnkDrawModifierObject(&shadow_volume_root);
        break;

  }

    njPopMatrixEx();
    OffControl3D(0x2400);
}



void DriveCartAfterTargetCatch(task *tp)
{
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    taskwk *tw = tp->twp;
    tw->pos.x += 7.0f;
    tw->ang.x = 0;
    tw->ang.y = -0x4000;
    tw->ang.z = 0;
    work->angle68 = 0;
    work->stateDC = 0;
}



void DriveCartStartApproach(task *tp)
{
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    taskwk *tw = tp->twp;
    tw->pos.z -= 10.0f;
    work->angle68 = 0;
    work->stateDC = 0;
    if ((cart_start_approach_frame_count++) > 120)
  {
        cart_start_approach_active = 0;
        work->mode30 = 0;
    }
}



/** Steers a CPU kart toward its next gate, adjusting speed for race position and occasionally changing lanes. */
void DriveCartAlongCourse(task *tp)
{
    f32 lapBonus;
    f32 randomFraction;
    s32 laneChange;
    NJS_VECTOR current;
    NJS_VECTOR target;
    NJS_VECTOR difference;
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    taskwk *twp = tp->twp;
    Angle desired;
    f32 targetSpeed;
    f32 characterSpeed;
    target.x = cart_track_storage_points[work->targets[0].gate][work->targets[0].corner].x;
    target.y = 0.0f;
    target.z = cart_track_storage_points[work->targets[0].gate][work->targets[0].corner].y;
    current.x = twp->pos.x;
    current.y = 0.0f;
    current.z = twp->pos.z;
    SubtractVectors(&target, &current, &difference);
    desired = (s32)(10430.38043493439 * atan2f(difference.z, difference.x));
    characterSpeed = 10.0f + (0.5f * ((f32)(5 - work->character78)));
    lapBonus = 0.2f * ((f32)(2 - work->lapC4));
    targetSpeed = cart_actor_float_value *
      ((f32)(work->placeC0 > 1) * cart_actor_float_value_3 +
                            (characterSpeed + lapBonus + (f32)work->placeC0 * cart_actor_float_value_2));
    if (DiffAngle(desired, work->angle274) < 0x16C)
  {
        work->value264 += cart_driver_work_cart_physics_gc.throttle;
        if (work->value264 > targetSpeed)
            work->value264 = targetSpeed;
    }
  else
  {
        work->value264 += cart_driver_work_cart_physics_gc.brake;
        if (work->value264 < 0.01f)
            work->value264 = 0.01f;
    }
    work->angle274 = AdjustAngle(work->angle274, desired, 0x444);
    twp->pos.x += work->value264 * njCos(work->angle274);
    twp->pos.z += work->value264 * njSin(work->angle274);
    twp->pos.y += work->velocity.y - cart_driver_work_cart_physics_gc.gravity;
    if ((work->targets[0].gate == work->sectionBC) || (njScalor2(&difference) < 400.0f))
  {
        work->targets[1].gate = work->targets[0].gate;
        work->targets[1].corner = work->targets[0].corner;
        ++work->targets[0].gate;
        if (work->targets[0].gate >= cart_track_gate_count)
            work->targets[0].gate = 0;
        randomFraction = 0.000030517578f * (f32)rand();
        laneChange = (s32)(5.0f * randomFraction);
        switch (laneChange)
    {
        case 0:
            ++work->targets[0].corner;
            break;

        case 1:
            --work->targets[0].corner;
            break;

    }

        if (work->targets[0].corner > 3)
            work->targets[0].corner = 3;
        else
      if (work->targets[0].corner < 0)
            work->targets[0].corner = 0;
    }
    if (work->grounded74)
        work->safePosition268 = twp->pos;
    twp->ang.y = (-0x4000) - work->angle274;
}



void DrawCartEffectSprites(task *tp)
{
    f32 spriteScale;
    NJS_SPRITE sprite;
    NJS_VECTOR offset;
    NJS_ANGLE3 angles;
    Angle pitch;
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    int i;
    NJS_POINT3 *point;

    sprite.tlist = &cart_racer_models_texture_list_01;
    sprite.tanim = &cart_cart_motion_sprite_texture_animation;
    sprite.ang = 0;
    spriteScale = 0.1f;
    sprite.sx = spriteScale;
    sprite.sy = spriteScale;

    njDisableFog();
    gjSetFog();
    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 10);
    constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);

    pitch = work->previous.ang.x;
    angles.x = pitch;
    angles.y = work->previous.ang.y + work->angle68 - 0x8000;
    angles.z = work->previous.ang.z;

    switch (work->configuration.asset)
  {
    case 1:
        for (i = 4, point = &cart_cart_motion_sprite_positions[4]; i <= 5; ++point, ++i)
      {
            sprite.p.x = work->previous.pos.x;
            sprite.p.y = work->previous.pos.y - 5.0f;
            sprite.p.z = work->previous.pos.z;
            offset = *point;
            RotateCartVector(&angles, &offset);
            AddVectors(&offset, &sprite.p, &sprite.p);
            if (!sa2GameState.TWO_PLAYER)
                gjDrawWorldBillboard(&sprite, 0, 0x30);
        }
        break;

    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
        if (work->input114 == 1)
            constant_material_set(1.0f, 1.0f, 0.0f, 0.0f);
        for (i = 0; i <= 3; ++i)
      {
            sprite.p.x = work->previous.pos.x;
            sprite.p.y = work->previous.pos.y - 5.0f;
            sprite.p.z = work->previous.pos.z;
            offset = cart_cart_motion_sprite_positions[i];
            RotateCartVector(&angles, &offset);
            AddVectors(&offset, &sprite.p, &sprite.p);
            if (!sa2GameState.TWO_PLAYER)
        {
                if (((u32)(i - 2)) <= 1U)
                    gjDrawWorldBillboard(&sprite, 0, 0x32);
                else
                    gjDrawWorldBillboard(&sprite, 0, 0x30);
            }
        }
        constant_material_set(0.0f, 0.0f, 0.0f, 0.0f);
        break;
    }

    __njColorBlendingMode(0, 8);
    __njColorBlendingMode(1, 6);
    njEnableFog();
    gjSetFog();
}



int ShouldDrawDistantCart(task *tp)
{
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    if (work->carFarObject != NULL)
  {
        NJS_VECTOR difference;
        SubtractVectors(&pCameraLocations[CurrentCameraNumber]->pos, &work->previous.pos, &difference);
        if (((difference.z * difference.z) + ((difference.x * difference.x) + (difference.y * difference.y))) > 40000.0f)
            return 1;
    }
    return 0;
}



void CheckCartCollisionSpin(task *tp)
{
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    float speedSquared = work->velocity.x * work->velocity.x;
    float speed;
    CartWorkGC *reference = &cart_driver_work_cart_work_gc;
    float referenceSquared;
    float referenceSpeed;
  u8 framePad[8]; // stack padding
    CartStageStateGC *stage;
    float referenceLimit;
    speedSquared += work->velocity.z * work->velocity.z;
    speed = sqrtf(speedSquared);
    referenceSquared = reference->velocity.x * reference->velocity.x;
    referenceSquared += reference->velocity.z * reference->velocity.z;
    referenceSpeed = sqrtf(referenceSquared);
    referenceLimit = referenceSpeed - 2.5f;
    if (speed < referenceLimit)
  {
        work->mode30 = 4;
        if (work->angle68 > 0)
            CartSteer(work)->angularVelocity = 0x71C;
        else
            CartSteer(work)->angularVelocity = -0x71C;
        SE_Call(15, 0, 0, 0);
        stage = &course_gate_runtime_block_state;
        switch (stage->course)
    {
        case 0:
            voice_play_priority_2(0x69D);
            break;

        case 1:
            voice_play_priority_2(0x529);
            break;

    }

  }
}



/** Restarts a failed story run or returns a fallen racer to an earlier track gate. */
void RecoverCartFromFall(task *tp)
{
    taskwk *twp = tp->twp;
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    s32 *stageMode;
    if (work->grounded74)
        work->safePosition268 = twp->pos;
    if (twp->pos.y < cart_course_background_height_float_value)
  {
        stageMode = &course_gate_runtime_block_state.course;
        switch (*stageMode)
    {
        case 0:

        case 1:
            if (sa2GameState.lives[0] < 1)
      {
                work->mode30 = 10;
                RequestStageSubprogramState(8);
                return;
            }
            RequestStageSubprogramState(4);
            break;

        default:
            work->state294 = 181;
            break;

    }

        if (work->configuration.mode == 0)
    {
            twp->pos.x = cart_track_storage_points[work->targets[1].gate - 5][work->targets[1].corner].x;
            twp->pos.y = 170.0f + work->safePosition268.y;
            twp->pos.z = cart_track_storage_points[work->targets[1].gate - 5][work->targets[1].corner].y;
            work->targets[0].gate = work->targets[1].gate - 4;
            work->targets[1].gate = work->targets[1].gate - 5;
            work->previous.pos = twp->pos;
            work->previous.pos.y += 10.0f;
            work->velocity.x = work->velocity.x / 100.0f;
            work->velocity.y = 0.0f;
            work->velocity.z = work->velocity.z / 100.0f;
            work->angle68 = 0;
            twp->mode = 0;
            AlignCartYawToVelocity(tp);
            work->angle68 = 0;
        }
    else
      if (work->state294 != 1)
    {
            if ((work->state294++) > 180)
      {
                work->sectionBC -= 5;
                if (work->sectionBC < 0)
        {
                    if (((*stageMode) == 0) || ((*stageMode) == 1))
                        work->sectionBC = 1;
                    else
          {
                        work->sectionBC += cart_track_gate_count;
                        work->lapC4--;
                        work->stateCC = 2;
                    }
                }
                {
                    twp->pos.x = cart_track_storage_points[work->sectionBC][1].x;
                    twp->pos.y = 150.0f + work->safePosition268.y;
                    twp->pos.z = cart_track_storage_points[work->sectionBC][1].y;
                }
                work->previous.pos = twp->pos;
                work->previous.pos.y += 10.0f;
                work->velocity.x = work->velocity.x / 100.0f;
                work->velocity.y = 0.0f;
                work->velocity.z = work->velocity.z / 100.0f;
                work->angle68 = 0;
                work->angleOffsetFC.x = 0;
                work->angleOffsetFC.y = 0;
                work->angleOffsetFC.z = 0;
                work->state294 = 0;
            }
      else
      {
                twp->pos = work->previous.pos;
                twp->ang = work->previous.ang;
            }
        }
    }
}



/** Arms a boost after twenty rings and spends it on a timed increase in throttle and cruise speed. */
void UpdateCartBoost(task *tp)
{
    taskwk *twp = tp->twp;
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    NJS_POINT3 position;
    NJS_VECTOR velocity;
    if (work->target70 >= 0)
  {
        if (work->stateD8 >= 20)
    {
            cart_player_boost_ready[work->target70] = 1;
            work->stateD8 = 0;
        }
    }
  else
        return;
    if (work->stateDC)
  {
        cart_driver_work_cart_physics_gc.throttle *= 1.5f;
        cart_driver_work_cart_physics_gc.cruiseSpeed *= 1.5f;
        --work->stateDC;
        position = twp->pos;
        position.y -= 8.0f;
        velocity = work->velocity;
        CreatePowderEffects(work->target70, 5, &position, &velocity);
        return;
    }
    if (cart_player_boost_ready[work->target70] && (playerPeripheralPorts[work->target70]->press & 0x200))
  {
        work->stateDC = 120;
        cart_player_boost_ready[work->target70] = 0;
        njUnitVector(&work->velocity);
        work->velocity.x *= 20.0f;
        work->velocity.y *= 20.0f;
        work->velocity.z *= 20.0f;
        PlayCartCharacterSound(tp, 1);
        SetPlayerRumblePulsed(work->target70, 4, 50, 120);
    }
}



void ClearCartMovementHistory(void)
{
    u8 *bytes1;
    u8 *bytes2;
    u8 *bytes3;
    u32 remaining;
    bytes1 = (u8 *)cart_driver_work_positions;
    remaining = sizeof(cart_driver_work_positions);
    while (remaining--)
        *(bytes1++) = 0;

    bytes2 = (u8 *)cart_driver_work_angle3_values;
    remaining = sizeof(cart_driver_work_angle3_values);
    while (remaining--)
        *(bytes2++) = 0;

    cart_motion_history_write_indices[1] = (cart_motion_history_write_indices[0] = 0);
    bytes3 = (u8 *)cart_player_steering_samples;
    remaining = sizeof(cart_player_steering_samples);
    while (remaining--)
        *(bytes3++) = 0;

    cart_steering_history_write_indices[1] = (cart_steering_history_write_indices[0] = 0);
}



void RecordCartMotionSample(int player, const NJS_POINT3 *position, const NJS_ANGLE3 *angles)
{
    cart_driver_work_positions[player][cart_motion_history_write_indices[player]] = *position;
    cart_driver_work_angle3_values[player][cart_motion_history_write_indices[player]] = *angles;
    ++cart_motion_history_write_indices[player];
    if (cart_motion_history_write_indices[player] >= 60)
        cart_motion_history_write_indices[player] = 0;
}



void GetCartVelocitySample(int player, int age, NJS_POINT3 *out)
{
    long index = cart_motion_history_write_indices[player] - age;
    if (index < 0)
        index += 60;
    *out = cart_driver_work_positions[player][index];
}



void GetCartAngleSample(int player, int age, Angle3 *out)
{
    long index = cart_motion_history_write_indices[player] - age;
    if (index < 0)
        index += 60;
    *out = cart_driver_work_angle3_values[player][index];
}



void RecordCartSteeringSample(int player)
{
    int value = CartInputHistoryPdsPeripheralValues[CartInputHistorySignedWordStorage_03][player].x1;
    cart_player_steering_samples[player][cart_steering_history_write_indices[player]] = value;
    ++cart_steering_history_write_indices[player];
    if (cart_steering_history_write_indices[player] >= 60)
        cart_steering_history_write_indices[player] = 0;
}



int GetCartSteeringSample(int player, int delay)
{
    long position = cart_steering_history_write_indices[player] - delay;
    if (position < 0)
        position += 60;
    return cart_player_steering_samples[player][position];
}



int SumCartSteeringSamples(int player, int count)
{
    int total = 0;
    int i;
    for (i = 0; i < count; ++i)
        total += GetCartSteeringSample(player, i);

    return total;
}



void InverseRotateCartVector(const NJS_ANGLE3 *angles, const NJS_VECTOR *input, NJS_VECTOR *output)
{
    njPushMatrixEx();
    njUnitMatrix(0);
    njRotateZ(0, angles->z);
    njRotateX(0, angles->x);
    njRotateY(0, angles->y);
    njInvertMatrix(0);
    njCalcVector(0, input, output);
    njPopMatrixEx();
}



void SetCartMotionDirection(task *tp, const NJS_VECTOR *direction)
{
    CartWorkGC *cart = (CartWorkGC *)tp->mwp;
    struct
  {
        f32 length;
        Angle heading;
    } polar;
    if (cart->configuration.mode == 0)
  {
        if (((0.0f == direction->x) && (0.0f == direction->y)) && (0.0f == direction->z))
    {
            polar.length = 0.0f;
            cart->value264 = polar.length;
        }
    else
    {
            polar.length = njScalor(direction);
            cart->value264 = polar.length;
        }
        polar.heading = (s32)(10430.38043493439 * atan2f(direction->z, direction->x));
        cart->angle274 = AdjustAngle(cart->angle274, polar.heading, 0x4000);
    }
  else
  {
        cart->mode30 = 0;
        cart->angle68 = 0;
        cart->velocity = *direction;
        AlignCartYawToVelocity(tp);
    }
}



void StartCartInvincibility(task *tp)
{
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    work->state108 = 1;
    work->countdown288 = 1260;
    Jingle_Play(cart_cart_motion_sprite_invncibl_adx_name);
    CreateCartMutekiEffect(work->character78);
}



void ApplyCartImpact(task *tp, const NJS_POINT3 *point)
{
    taskwk *work = tp->twp;
    CartWorkGC *cart = (CartWorkGC *)tp->mwp;
    NJS_VECTOR difference;
    SE_Call(18, 0, 0, 0);
    SubtractVectors(&work->pos, point, &difference);
    cart->impulse.x = difference.x * cart_actor_float_value_5;
    cart->impulse.z = difference.z * cart_actor_float_value_5;
    cart->velocity.x *= 0.8f;
    cart->velocity.y *= 0.8f;
    cart->velocity.z *= 0.8f;
    SetPlayerRumble(cart->character78, 5, 30, 0);
    if ((sa2GameState.missionIndex == 2) && (cart->configuration.asset < 2))
  {
        if (sa2GameState.lives[0] < 1)
            RequestStageSubprogramState(8);
        else
            RequestStageSubprogramState(4);
    }
}



void UpdateCartEngineSounds(task *tp)
{
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    NJS_VECTOR horizontal;
    f32 speed;
    if (!work->configuration.mode)
        return;
    horizontal.x = work->velocity.x;
    horizontal.y = 0.0f;
    horizontal.z = work->velocity.z;
    if ((0.0f == horizontal.x) && (0.0f == horizontal.z))
        speed = 0.0f;
    else
        speed = njScalor(&horizontal);
    switch (work->mode30)
  {
    case 0:
        if (work->inTunnel != CheckCartTunnelSound(tp))
    {
            work->inTunnel = !work->inTunnel;
            SE_Stop_ID(CartAudioOwner(tp, GetCartEngineCue(tp, 0)));
            SE_Stop_ID(CartAudioOwner(tp, CART_WIND_SOUND));
        }
    else
      if (work->input110)
    {
            s32 offset = GetCartEngineCue(tp, 0);
            SE_CallV2_Timer(GetCartEngineCue(tp, 0), CartAudioOwner(tp, offset), 1, -20, 1, &tp->twp->pos);
            SE_Stop_ID(CartAudioOwner(tp, CART_WIND_SOUND));
        }
    else
      if (work->input114)
    {
            if (speed > 3.0f)
      {
                s32 offset = GetCartEngineCue(tp, 1);
                SE_CallV2_Timer(GetCartEngineCue(tp, 1), CartAudioOwner(tp, offset), 1, -20, 1, &tp->twp->pos);
            }
      else
                SE_Stop_ID(CartAudioOwner(tp, GetCartEngineCue(tp, 1)));
            SE_Stop_ID(CartAudioOwner(tp, GetCartEngineCue(tp, 0)));
        }
    else
    {
            SE_Stop_ID(CartAudioOwner(tp, GetCartEngineCue(tp, 1)));
            SE_Stop_ID(CartAudioOwner(tp, GetCartEngineCue(tp, 0)));
        }
        SE_SetVoicePitch(CartAudioOwner(tp, GetCartEngineCue(tp, 0)), -1, (s16)(((s16)((s32)speed)) << 8));
        break;

    case 1:

    case 2:

    case 3:
        if (work->inTunnel != CheckCartTunnelSound(tp))
    {
            work->inTunnel = !work->inTunnel;
            SE_Stop_ID(CartAudioOwner(tp, GetCartEngineCue(tp, 0)));
            SE_Stop_ID(CartAudioOwner(tp, GetCartEngineCue(tp, 1)));
        }
    else
      if (work->input110)
    {
            s32 offset = GetCartEngineCue(tp, 0);
            SE_CallV2_Timer(GetCartEngineCue(tp, 0), CartAudioOwner(tp, offset), 1, -20, 1, &tp->twp->pos);
            SE_Stop_ID(CartAudioOwner(tp, GetCartEngineCue(tp, 1)));
        }
    else
      if (work->input114)
    {
            if (speed > 3.0f)
      {
                s32 offset = GetCartEngineCue(tp, 1);
                SE_CallV2_Timer(GetCartEngineCue(tp, 1), CartAudioOwner(tp, offset), 1, -20, 1, &tp->twp->pos);
            }
      else
                SE_Stop_ID(CartAudioOwner(tp, GetCartEngineCue(tp, 1)));
            SE_Stop_ID(CartAudioOwner(tp, GetCartEngineCue(tp, 0)));
        }
    else
    {
            SE_Stop_ID(CartAudioOwner(tp, GetCartEngineCue(tp, 1)));
            SE_Stop_ID(CartAudioOwner(tp, GetCartEngineCue(tp, 0)));
        }
        SE_SetVoicePitch(CartAudioOwner(tp, GetCartEngineCue(tp, 0)), -1, (s16)(((s16)((s32)speed)) << 8));
        SE_CallV2_Timer(16, CartAudioOwner(tp, CART_WIND_SOUND), 1, -20, 1, &tp->twp->pos);
        break;

    case 8:

    case 9:
    {
        s32 offset = GetCartEngineCue(tp, 0);
        SE_CallLoopAtPoint(GetCartEngineCue(tp, 0), CartAudioOwner(tp, offset), 1, -20, &tp->twp->pos);
        break;
    }

  }

}



int PlayCartCharacterSound(task *tp, int column)
{
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    if (work->configuration.mode && (work->configuration.asset < 8))
  {
        if (cart_cart_character_settings_cart_speech_pair_values_01[work->configuration.asset].cue[column] >= 0)
    {
            CheckCartTunnelSound(tp);
            SE_Call(cart_cart_character_settings_cart_speech_pair_values_01[work->configuration.asset].cue[column], 0, 0, 0);
        }
        return 1;
    }
    return 0;
}



int PlayCartVoiceCue(task *tp, int which)
{
    CartWorkGC *work = (CartWorkGC *)tp->mwp;
    int cue = -1;
    switch (which)
  {
    case 0:
        cue = cart_cart_character_settings_cart_cue_asset_values_01[work->configuration.asset].cues[0];
        break;

    case 1:
        cue = cart_cart_character_settings_cart_cue_asset_values_01[work->configuration.asset].cues[1];
        break;

    case 2:
        cue = cart_cart_character_settings_cart_cue_asset_values_01[work->configuration.asset].cues[2];
        break;

  }

    if (cue >= 0)
  {
        voice_play_priority_2(cue);
        return 1;
    }
    return 0;
}



void SetCartCourseTuning(void)
{
    switch (course_gate_runtime_block_state.course)
  {
    case 2:
        cart_actor_float_value = 0.98f;
        break;

    case 3:
        cart_actor_float_value = 0.93f;
        break;

    case 4:
        cart_actor_float_value = 0.9f;
        cart_actor_float_value_3 = 0.2f;
        break;

    case 5:
    {
        const CartConfiguration *parameters = GetCartCourseConfiguration();
        cart_cart_character_settings_cart_physics_gc_values_01[CART_CAR_DOWNLOAD] = CartTuning(parameters)->common;
        if (sa2GameState.playerStatus.menuControl.downloadedKartNormalRules == 1)
      {
            cart_actor_float_value = CartTuning(parameters)->special[0];
            cart_actor_float_value_2 = CartTuning(parameters)->special[1];
            cart_actor_float_value_3 = CartTuning(parameters)->special[2];
        }
      else
      {
            cart_actor_float_value = CartTuning(parameters)->normal[0];
            cart_actor_float_value_2 = CartTuning(parameters)->normal[1];
            cart_actor_float_value_3 = CartTuning(parameters)->normal[2];
        }
        break;
    }

  }

}

#include <include/STAGE/kart/cart_actor.h>

size_assert(NJS_ANGLE3, 12);
size_assert(NJS_POINT3, 12);
size_assert(NJS_TEXANIM, 20);

NJS_ANGLE3 cart_cart_motion_sprite_rotations_01 = {0, 0, 0};
NJS_ANGLE3 cart_cart_motion_sprite_rotations_02 = {0, 0, 0};
NJS_ANGLE3 cart_cart_motion_sprite_rotations_03 = {0, 0, 0};

s32 cart_actor_word_values[5] = {
ASSET_lbl_81_data_3BE4
};

NJS_ANGLE3 cart_cart_motion_sprite_rotations_04 = {0, 0, 0};
f32 cart_actor_float_value_4 =
ASSET_lbl_81_data_3C04
;

NJS_POINT3 cart_cart_motion_sprite_positions[6] = {
ASSET_cart_cart_motion_sprite_positions
};

NJS_TEXANIM cart_cart_motion_sprite_texture_animation = {
ASSET_cart_cart_motion_sprite_texture_animation
};
char cart_cart_motion_sprite_invncibl_adx_name[13] = {
ASSET_cart_cart_motion_sprite_invncibl_adx_name
};
f32 cart_actor_float_value_5 =
ASSET_lbl_81_data_3C74
;

#include <STAGE/kart/cart_race_records_gc.h>
#include <OBJECT/CartD/cart_asset_types_gc.h>

#include <STAGE/kart/cart_driver_api_gc.h>
CartAssetHeaderGC *GetDownloadedCartAssetHeader(void);
int LoadCartAssetRequest(CartAssetRequestGC *);
// Load model and texture buffers into the download slot and mark it occupied on success.
s32 LoadDownloadedCartModel(void)
{
    CartAssetRequestGC request;
    NJS_CNK_OBJECT **model = &course_gate_runtime_block_state.assets[CART_CAR_DOWNLOAD].carObj;
    request.model = (void **)model;
    request.textures = &course_gate_runtime_block_state.assets[CART_CAR_DOWNLOAD].carTls;
    request.header = GetDownloadedCartAssetHeader();
    request.modelBuffer = &course_gate_runtime_block_state.assets[CART_CAR_DOWNLOAD].mdlAddress;
    request.textureBuffer = &course_gate_runtime_block_state.assets[CART_CAR_DOWNLOAD].tlsAddress;
    course_gate_runtime_block_state.assets[CART_CAR_DOWNLOAD].carFarObj = NULL;
    if (LoadCartAssetRequest(&request) == 0) {
        return 0;
    }
    course_gate_runtime_block_state.assets[CART_CAR_DOWNLOAD].modelNumber = CART_CAR_DOWNLOAD;
    return 1;
}

#include <STAGE/kart/cart_race_records_gc.h>
#include <samt/shinobi/sg_maloc.h>

s32 njReleaseTextureList(NJS_TEXLIST *list);
// Release the downloaded model, textures and buffers and mark the slot empty.
void FreeDownloadedCartModel(s32 slot)
{
    (void)slot;

    if (course_gate_runtime_block_state.assets[CART_CAR_DOWNLOAD].modelNumber != -1) {
        if (course_gate_runtime_block_state.assets[CART_CAR_DOWNLOAD].mdlAddress) {
            syFree(course_gate_runtime_block_state.assets[CART_CAR_DOWNLOAD].mdlAddress);
            course_gate_runtime_block_state.assets[CART_CAR_DOWNLOAD].carObj = NULL;
            course_gate_runtime_block_state.assets[CART_CAR_DOWNLOAD].mdlAddress = NULL;
        }
        if (course_gate_runtime_block_state.assets[CART_CAR_DOWNLOAD].carTls) {
            njReleaseTextureList(course_gate_runtime_block_state.assets[CART_CAR_DOWNLOAD].carTls);
            course_gate_runtime_block_state.assets[CART_CAR_DOWNLOAD].carTls = NULL;
        }
        if (course_gate_runtime_block_state.assets[CART_CAR_DOWNLOAD].tlsAddress) {
            syFree(course_gate_runtime_block_state.assets[CART_CAR_DOWNLOAD].tlsAddress);
            course_gate_runtime_block_state.assets[CART_CAR_DOWNLOAD].tlsAddress = NULL;
        }
        course_gate_runtime_block_state.assets[CART_CAR_DOWNLOAD].modelNumber = -1;
    }
}

void ReleaseDownloadedCartSlot(void)
{
    FreeDownloadedCartModel(CART_CAR_DOWNLOAD);
}

#include "assets/CartD/kart_models.inc"

#include <STAGE/kart/cart_race_records_gc.h>
#include <MAIN/game_state.h>
#include <MAIN/texture_list_load_api.h>

s32 CartKartModelsSignedWordStorage;
extern NJS_TEXLIST cart_racer_models_texture_list_02;
extern NJS_TEXLIST cart_racer_models_texture_list_03;
extern NJS_TEXLIST cart_racer_models_texture_list_01;
extern NJS_TEXLIST cart_chunk_model_bank_texture_list;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_30;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_37;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_16;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_23;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_09;
extern NJS_CNK_OBJECT cart_chunk_model_bank_object_02;
extern NJS_CNK_OBJECT cart_racer_models_object_111;
extern NJS_CNK_OBJECT cart_racer_models_object_118;
extern NJS_CNK_OBJECT cart_racer_models_object_125;
extern NJS_CNK_OBJECT cart_racer_models_object_77;
extern NJS_CNK_OBJECT cart_racer_models_object_49;
extern NJS_CNK_OBJECT cart_racer_models_object_14;
extern NJS_CNK_OBJECT cart_racer_models_object_28;
extern NJS_CNK_OBJECT cart_racer_models_object_84;
extern NJS_CNK_OBJECT cart_racer_models_object_56;
extern NJS_CNK_OBJECT cart_racer_models_object_07;
extern NJS_CNK_OBJECT cart_racer_models_object_21;
extern NJS_CNK_OBJECT cart_racer_models_object_70;
extern NJS_CNK_OBJECT cart_racer_models_object_42;
extern NJS_CNK_OBJECT cart_racer_models_object_63;
extern NJS_CNK_OBJECT cart_racer_models_object_35;
NJS_CNK_OBJECT *CartKartModelsObjectPointers[6] = {
    &cart_chunk_model_bank_object_30, &cart_chunk_model_bank_object_37, &cart_chunk_model_bank_object_16,
    &cart_chunk_model_bank_object_23, &cart_chunk_model_bank_object_09, &cart_chunk_model_bank_object_02,
};
CAR_MODEL_INFO CartKartModelsCarModelInfoValues[CART_CAR_MAX] = {
#include "assets/CartD/CartKartModelsCarModelInfoValues.inc"
    { CartKartModelsCarModelInfoValues_fields_0(&cart_racer_models_object_111, NULL, &cart_racer_models_texture_list_02, NULL, NULL) },
    { CartKartModelsCarModelInfoValues_fields_1(&cart_racer_models_object_118, &cart_racer_models_object_125, &cart_racer_models_texture_list_03, NULL, NULL) },
    { CartKartModelsCarModelInfoValues_fields_2(&cart_racer_models_object_77, &cart_racer_models_object_49, &cart_racer_models_texture_list_01, NULL, NULL) },
    { CartKartModelsCarModelInfoValues_fields_3(&cart_racer_models_object_14, &cart_racer_models_object_28, &cart_racer_models_texture_list_01, NULL, NULL) },
    { CartKartModelsCarModelInfoValues_fields_4(&cart_racer_models_object_84, &cart_racer_models_object_56, &cart_racer_models_texture_list_01, NULL, NULL) },
    { CartKartModelsCarModelInfoValues_fields_5(&cart_racer_models_object_07, &cart_racer_models_object_21, &cart_racer_models_texture_list_01, NULL, NULL) },
    { CartKartModelsCarModelInfoValues_fields_6(&cart_racer_models_object_70, &cart_racer_models_object_42, &cart_racer_models_texture_list_01, NULL, NULL) },
    { CartKartModelsCarModelInfoValues_fields_7(&cart_racer_models_object_63, &cart_racer_models_object_35, &cart_racer_models_texture_list_01, NULL, NULL) },
    { CartKartModelsCarModelInfoValues_fields_8(0, 0, 0, 0, 0) },
};
char cart_tails_big_name[] = {
ASSET_cart_tails_big_name
};
char cart_rouge_big_name[] = {
ASSET_cart_rouge_big_name
};
char cart_cart_data_name[] = {
ASSET_cart_cart_data_name
};
char cart_kart_ex_model_name[] = {
ASSET_cart_kart_ex_model_name
};
s32 njReleaseTextureList(NJS_TEXLIST *);
void SetCartAlternateCharacterTuning(int);
// Install the built-in kart models and mark the download slots empty.
void InitCartModelSlots(void)
{
    int i;
    for (i = 0; i < CART_CAR_MAX; i++) {
        if (i < CART_CAR_DOWNLOAD) {
            course_gate_runtime_block_state.assets[i] = CartKartModelsCarModelInfoValues[i];
        } else {
            course_gate_runtime_block_state.assets[i].modelNumber = -1;
        }
    }
}
// Load the course textures and bind alternate kart models for the selected characters.
void LoadCartRaceModelTextures(void)
{
    int player;
    CartKartModelsSignedWordStorage = 1;
    switch (course_gate_runtime_block_state.course) {
    case 0:
        LoadNamedTextureList(cart_tails_big_name, &cart_racer_models_texture_list_02);
        break;
    case 1:
        LoadNamedTextureList(cart_rouge_big_name, &cart_racer_models_texture_list_03);
        break;
    default:
        LoadNamedTextureList(cart_cart_data_name, &cart_racer_models_texture_list_01);
        LoadNamedTextureList(cart_kart_ex_model_name, &cart_chunk_model_bank_texture_list);
        for (player = 0; player < 1 + (sa2GameState.TWO_PLAYER > 0); ++player) {

            switch (sa2GameState.stageTransitionBytes[16 + player]) {
            case 0x80:
                course_gate_runtime_block_state.assets[CART_CAR_SONIC].carTls = &cart_chunk_model_bank_texture_list;
                course_gate_runtime_block_state.assets[CART_CAR_SONIC].carObj = CartKartModelsObjectPointers[0];
                course_gate_runtime_block_state.assets[CART_CAR_SONIC].carFarObj = CartKartModelsObjectPointers[0];
                course_gate_runtime_block_state.assets[CART_CAR_SONIC].effectFlag = 0;
                SetCartAlternateCharacterTuning(CART_CAR_SONIC);
                break;
            case 0x82:
            case 0x86:
                course_gate_runtime_block_state.assets[CART_CAR_TAILS].carTls = &cart_chunk_model_bank_texture_list;
                course_gate_runtime_block_state.assets[CART_CAR_TAILS].carObj = CartKartModelsObjectPointers[1];
                course_gate_runtime_block_state.assets[CART_CAR_TAILS].carFarObj = CartKartModelsObjectPointers[1];
                course_gate_runtime_block_state.assets[CART_CAR_TAILS].effectFlag = 0;
                SetCartAlternateCharacterTuning(CART_CAR_TAILS);
                break;
            case 0x84:
                course_gate_runtime_block_state.assets[CART_CAR_KNUCKLES].carTls = &cart_chunk_model_bank_texture_list;
                course_gate_runtime_block_state.assets[CART_CAR_KNUCKLES].carObj = CartKartModelsObjectPointers[2];
                course_gate_runtime_block_state.assets[CART_CAR_KNUCKLES].carFarObj = CartKartModelsObjectPointers[2];
                course_gate_runtime_block_state.assets[CART_CAR_KNUCKLES].effectFlag = 0;
                SetCartAlternateCharacterTuning(CART_CAR_KNUCKLES);
                break;
            case 0x81:
                course_gate_runtime_block_state.assets[CART_CAR_SHADOW].carTls = &cart_chunk_model_bank_texture_list;
                course_gate_runtime_block_state.assets[CART_CAR_SHADOW].carObj = CartKartModelsObjectPointers[3];
                course_gate_runtime_block_state.assets[CART_CAR_SHADOW].carFarObj = CartKartModelsObjectPointers[3];
                course_gate_runtime_block_state.assets[CART_CAR_SHADOW].effectFlag = 0;
                SetCartAlternateCharacterTuning(CART_CAR_SHADOW);
                break;
            case 0x83:
            case 0x87:
                course_gate_runtime_block_state.assets[CART_CAR_EGGMAN].carTls = &cart_chunk_model_bank_texture_list;
                course_gate_runtime_block_state.assets[CART_CAR_EGGMAN].carObj = CartKartModelsObjectPointers[4];
                course_gate_runtime_block_state.assets[CART_CAR_EGGMAN].carFarObj = CartKartModelsObjectPointers[4];
                course_gate_runtime_block_state.assets[CART_CAR_EGGMAN].effectFlag = 0;
                SetCartAlternateCharacterTuning(CART_CAR_EGGMAN);
                break;
            case 0x85:
                course_gate_runtime_block_state.assets[CART_CAR_ROUGE].carTls = &cart_chunk_model_bank_texture_list;
                course_gate_runtime_block_state.assets[CART_CAR_ROUGE].carObj = CartKartModelsObjectPointers[5];
                course_gate_runtime_block_state.assets[CART_CAR_ROUGE].carFarObj = CartKartModelsObjectPointers[5];
                course_gate_runtime_block_state.assets[CART_CAR_ROUGE].effectFlag = 0;
                SetCartAlternateCharacterTuning(CART_CAR_ROUGE);
                break;
            }
        }
        break;
    }
}
// Release the texture lists loaded for the current course.
void FreeCartRaceModelTextures(void)
{
    if (CartKartModelsSignedWordStorage) {
        switch (course_gate_runtime_block_state.course) {
        case 0:
            njReleaseTextureList(&cart_racer_models_texture_list_02);
            break;
        case 1:
            njReleaseTextureList(&cart_racer_models_texture_list_03);
            break;
        default:
            njReleaseTextureList(&cart_racer_models_texture_list_01);
            njReleaseTextureList(&cart_chunk_model_bank_texture_list);
            break;
        }
    }
    CartKartModelsSignedWordStorage = 0;
}
