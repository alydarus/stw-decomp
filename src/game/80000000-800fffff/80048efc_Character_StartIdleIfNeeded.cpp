/* 80048efc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_StartIdleIfNeeded */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned int u32;
typedef float f32;
extern "C" {
void Activities_StartFrameWait(ActivityData *, int);
void Activities_StartFrameWaitStyle1(ActivityData *, int);
void Activities_StartCelebrate(ActivityData *, int, int);
void Activities_StartCower(ActivityData *, int);
void Activities_StartCrouch(ActivityData *, int);
void Activities_StartCombatReady(ActivityData *);
void Activities_StartDefenceReady(ActivityData *);
void Activities_StartHide(ActivityData *, f32);
}
/* starts the wanted activity unless one of that kind is already running */
extern "C" void Character_StartIdleIfNeeded(Character *c, u32 wanted) {
    switch (wanted) {
    case 0:
        if (c->activity.data.id != 0) Activities_StartFrameWait(&c->activity.data, -1);
        break;
    case 1:
        if (c->activity.data.id != 27) Activities_StartCombatReady(&c->activity.data);
        break;
    case 2:
        if (c->activity.data.id != 27) Activities_StartDefenceReady(&c->activity.data);
        break;
    case 3:
        if (c->activity.data.id != 11) Activities_StartCower(&c->activity.data, -1);
        break;
    case 4:
        if (c->activity.data.id != 11) Activities_StartCrouch(&c->activity.data, -1);
        break;
    case 5:
        if (c->activity.data.id != 52) Activities_StartHide(&c->activity.data, 1.0f);
        break;
    case 6:
        if (c->activity.data.id != 13) Activities_StartCelebrate(&c->activity.data, 0, 0);
        break;
    case 7:
        if (c->activity.data.id != 1) Activities_StartFrameWaitStyle1(&c->activity.data, -1);
        break;
    case 8:
        if (c->activity.data.id != 0) Activities_StartFrameWait(&c->activity.data, -1);
        break;
    case 11:
        if (c->activity.data.id != 0) Activities_StartFrameWait(&c->activity.data, -1);
        break;
    default:
        Activities_StartFrameWait(&c->activity.data, -1);
        break;
    }
}
